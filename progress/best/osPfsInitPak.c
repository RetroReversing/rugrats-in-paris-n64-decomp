/* Partial candidate from function #863288427184 in project #201; rechecked locally. */
/* adapted from similar verified C in osPfsInitPak in ARMYMEN SARGE 2 (matched), with its names changed by decompdecomp */
/* identical to osPfsInitPak in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to osPfsInitPak in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
typedef struct OSMesgQueue_s {
    void    *mtqueue;
    void    *fullqueue;
    s32      validCount;
    s32      first;
    s32      msgCount;
    void   **msg;
} OSMesgQueue;

typedef struct {
    s32          status;
    OSMesgQueue *queue;
    int          channel;
    u8           id[32];
    u8           label[32];
    int          version;
    int          dir_size;
    int          inode_table;
    int          minode_table;
    int          dir_table;
    int          inode_start_page;
    u8           banks;
    u8           activebank;
} OSPfs;

typedef struct {
    u32 repaired;
    u32 random;
    u64 serial_mid;
    u64 serial_low;
    u16 deviceid;
    u8  banks;
    u8  version;
    u16 checksum;
    u16 inverted_checksum;
} __OSPackId;

extern void  func_8004CDE4(void);
extern void  func_8004CE50(void);
extern s32   __osPfsGetStatus(OSMesgQueue *queue, int channel);
extern void  bcopy(const void *, void *, int);
extern s32   __osPfsCheckRamArea(OSPfs *pfs, u8 bank);
extern s32   __osContRamRead(OSMesgQueue *mq, int channel, u16 address, u8 *buffer);
extern s32   __osIdCheckSum(u16 *ptr, u16 *csum, u16 *icsum);
extern s32   __osCheckPackId(OSPfs *pfs, __OSPackId *temp);
extern s32   __osRepairPackId(OSPfs *pfs, __OSPackId *badid, __OSPackId *newid);
extern s32   osPfsChecker(OSPfs *pfs);

/* Initialises the controller pak on a channel: reads the pak ID block (page 1),
 * checks its checksums and repairs the ID when they are bad, fills in the pfs
 * layout (banks, inode and directory tables), then reads the label (page 7). */
s32 osPfsInitPak(OSMesgQueue* queue, OSPfs* pfs, int channel) {

    s32 ret = 0;
    u16 sum;
    u16 isum;
    u8 temp[32 ];
    __OSPackId* id;
    __OSPackId newid;

    func_8004CDE4();

    ret = __osPfsGetStatus(queue, channel);

    func_8004CE50();

    if (ret != 0) {
        return ret;
    }

    pfs->queue = queue;
    pfs->channel = channel;
    pfs->status = 0;

    ret =  __osPfsCheckRamArea(( pfs ), (  0 ))  ; if (ret != 0) return ret ;
    ret =  __osContRamRead(pfs->queue, pfs->channel, 1 , temp) ; if (ret != 0) return ret ;

    __osIdCheckSum((u16*)temp, &sum, &isum);
    id = (__OSPackId*)temp;

    if ((id->checksum != sum) || (id->inverted_checksum != isum)) {
        ret = __osCheckPackId(pfs, id);

        if (ret != 0) {

            pfs->status |= 0x4 ;

            return ret;
        }


    }

    if (!(id->deviceid & 1)) {
        ret = __osRepairPackId(pfs, id, &newid);

        if (ret != 0) {

            if (ret == 10 ) {
                pfs->status |= 0x4 ;
            }

            return ret;
        }

        id = &newid;

        if (!(id->deviceid & 1)) {
            return 11 ;
        }
    }


    bcopy(id, pfs->id, 32 );


    pfs->version = id->version;
    pfs->banks = id->banks;
    pfs->inode_start_page = 1 + 2  + (2 * pfs->banks);
    pfs->dir_size = 2  * 8 ;
    pfs->inode_table = 1 * 8 ;
    pfs->minode_table = (1 + pfs->banks) * 8 ;
    pfs->dir_table = pfs->minode_table + (pfs->banks * 8 );

    ret =  __osContRamRead(pfs->queue, pfs->channel, 7 , pfs->label) ; if (ret != 0) return ret ;

    ret = osPfsChecker(pfs);
    pfs->status |= 0x1 ;

    return ret;
}
