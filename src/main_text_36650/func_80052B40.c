#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
typedef struct OSMesgQueue_s OSMesgQueue;

typedef struct {
    int         status;
    OSMesgQueue *queue;
    int         channel;
    u8          id[32];
    u8          label[32];
    int         version;
    int         dir_size;
    int         inode_table;
    int         minode_table;
    int         dir_table;
    int         inode_start_page;
    u8          banks;
    u8          activebank;
} OSPfs;

typedef struct {
    u16 fixed1;
    u16 start_address;
    u8  nintendo_chr[0x30];
    u8  game_title[16];
    u16 company_code;
    u8  body_code;
    u8  cart_type;
    u8  rom_size;
    u8  ram_size;
    u8  country_code;
    u8  fixed2;
    u8  version;
    u8  isum;
    u16 sum;
} OSGbpakId;

typedef union {
    struct {
        u8 bank;
        u8 page;
    } inode_t;
    u16 ipage;
} __OSInodeUnit;

typedef struct {
    u32 game_code;
    u16 company_code;
    __OSInodeUnit start_page;
    u8 status;
    s8 reserved;
    u16 data_sum;
    u8 ext_name[4];
    u8 game_name[16];
} __OSDir;

typedef struct {
    __OSInodeUnit inode_page[128];
} __OSInode;

typedef struct {
    __OSInode inode;
    u8 bank;
    u8 map[(8 * 32)];
} __OSInodeCache;

extern s32 corrupted_init(OSPfs *pfs, __OSInodeCache *cache);
extern s32 pfsCountInodePageCopies(OSPfs *pfs, __OSInodeUnit fpage, __OSInodeCache *cache);
extern s32 __osCheckId(OSPfs *pfs);
extern s32 __osGetId(OSPfs *pfs);
extern s32 __osContRamRead(OSMesgQueue *mq, int channel, u16 address, u8 *buffer);
extern s32 __osContRamWrite(OSMesgQueue *mq, int channel, u16 address, u8 *buffer, int force);
extern s32 __osPfsRWInode(OSPfs *pfs, __OSInode *inode, u8 flag, u8 bank);
extern s32 __osPfsSelectBank(OSPfs *pfs, u8 bank);
extern void bzero(void *, int);

/* Checks and repairs the controller pak file system: validates each directory entry's inode chain, wipes broken entries, and rewrites the inode tables. */
s32 func_80052B40(OSPfs* pfs) {
    int dirIdx;
    s32 ret;
    __OSInodeUnit page;
    __OSInode newInode;
    __OSInode oldInode;
    __OSDir dirEntry;
    __OSInodeUnit nextPage[16];
    __OSInodeCache inodeCache;
    int fixedCount = 0;
    u8 bank;
    u8 prevBank = 254;
    s32 diff;
    s32 expected;
    int keepCount;

    ret = __osCheckId(pfs);
    if (ret == 2) {
        ret = __osGetId(pfs);
    }
    if (ret != 0) {
        return ret;
    }

    ret = corrupted_init(pfs, &inodeCache);
    if (ret != 0) return ret;

    for (dirIdx = 0; dirIdx < pfs->dir_size; dirIdx++) {
        ret = __osContRamRead(pfs->queue, pfs->channel, pfs->dir_table + dirIdx, (u8*)&dirEntry);
        if (ret != 0) return ret;

        if (dirEntry.company_code != 0 || dirEntry.game_code != 0) {
            if (dirEntry.company_code == 0 || dirEntry.game_code == 0) {
                diff = -1;
            } else {
                page = dirEntry.start_page;
                expected = diff = 0;
                bank = 255;

                while (page.ipage >= pfs->inode_start_page
                       && page.inode_t.bank < pfs->banks
                       && page.inode_t.page >= 0x01
                       && page.inode_t.page < 0x80) {
                    if (bank != page.inode_t.bank) {
                        bank = page.inode_t.bank;

                        if (prevBank != bank) {
                            ret = __osPfsRWInode(pfs, &oldInode, 0, bank);
                            prevBank = bank;
                        }

                        if (ret != 0 && ret != 3) {
                            return ret;
                        }
                    }

                    if ((diff = pfsCountInodePageCopies(pfs, page, &inodeCache) - expected) != 0) {
                        break;
                    }

                    expected = 1;
                    page = oldInode.inode_page[page.inode_t.page];
                }
            }

            if (diff != 0 || page.ipage != 1) {
                /* chain is broken: wipe the directory entry and write it back */
                bzero(&dirEntry, sizeof(__OSDir));

                if (pfs->activebank != 0) {
                    ret = __osPfsSelectBank(pfs, 0);
                    if (ret != 0) return ret;
                }
                ret = __osContRamWrite(pfs->queue, pfs->channel, pfs->dir_table + dirIdx, (u8*)&dirEntry, 0);
                if (ret != 0) return ret;
                fixedCount++;
            }
        }
    }

    for (dirIdx = 0; dirIdx < pfs->dir_size; dirIdx++) {
        ret = __osContRamRead(pfs->queue, pfs->channel, pfs->dir_table + dirIdx, (u8*)&dirEntry);
        if (ret != 0) return ret;

        if (dirEntry.company_code != 0 && dirEntry.game_code != 0 &&
            dirEntry.start_page.ipage >= (u16)pfs->inode_start_page) {
            nextPage[dirIdx].ipage = dirEntry.start_page.ipage;
        } else {
            nextPage[dirIdx].ipage = 0;
        }
    }

    for (bank = 0; bank < pfs->banks; bank++) {
        ret = __osPfsRWInode(pfs, &oldInode, 0, bank);
        if (ret != 0 && ret != 3) {
            return ret;
        }

        keepCount = (bank > 0) ? 1 : pfs->inode_start_page;

        for (dirIdx = 0; dirIdx < keepCount; dirIdx++) {
            newInode.inode_page[dirIdx].ipage = oldInode.inode_page[dirIdx].ipage;
        }
        for (; dirIdx < 128; dirIdx++) {
            newInode.inode_page[dirIdx].ipage = 3;
        }

        for (dirIdx = 0; dirIdx < pfs->dir_size; dirIdx++) {
            while (nextPage[dirIdx].inode_t.bank == bank &&
                   nextPage[dirIdx].ipage >= (u16)pfs->inode_start_page) {
                u8 pageNo = nextPage[dirIdx].inode_t.page;
                nextPage[dirIdx] = newInode.inode_page[pageNo] = oldInode.inode_page[pageNo];
            }
        }
        ret = __osPfsRWInode(pfs, &newInode, 1, bank);
        if (ret != 0) return ret;
    }

    if (fixedCount) {
        pfs->status |= 0x2;
    } else {
        pfs->status &= ~0x2;
    }

    return 0;
}
