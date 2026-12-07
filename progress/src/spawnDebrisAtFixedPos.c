#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 allocZeroedChunk(void); /* matched callee */
void * newModelInstance(s32 *, s32, s32, s32); /* matched callee */
s32 linkEntryRecord(void *, s32, s32); /* matched callee */
s32 getChainLinkValue(); /* matched callee */
s32 processSpawnRequests(s32, s32, s32);   /* extern */
s32 copyOrBuildMtx(s32, s32, void *);        /* extern */
s32 getModelSkeleton(s32 *);                           /* extern */
extern s32 gDebrisOwner;
extern s32 steerAroundObstacles;

extern u8 gSpawnRequestList[];
typedef struct {
    char pad0[0x4];
    void *spawnObj;
    s32 spawnId;
    char padC[0x5C];
    f32 posX;
    f32 posY;
    f32 posZ;
} SpawnRecord;

/* Loads spawn list 0xBB8, creates a spawn record whose object is placed at a fixed position, and links it into the debris owner list. */
void spawnDebrisAtFixedPos(void) {
    s32 *dataEntry;

    processSpawnRequests(0xBB8, 0x13, 0x13);
    {
        s8 *state = (s8 *) &steerAroundObstacles;
        (*(s32 ***)((s8 *)state + 0xDC)) = (s32 **) (getChainLinkValue(gSpawnRequestList, 0xBB8) + 4);
        (*(s32 *)((s8 *)state + 0xE4)) = allocZeroedChunk();
        dataEntry = *(*(s32 ***)((s8 *)state + 0xDC));
        (((SpawnRecord *) *(s32 *)((s8 *)state + 0xE4))->spawnObj) = newModelInstance(dataEntry, 0, 0, 1);
        (((SpawnRecord *) *(s32 *)((s8 *)state + 0xE4))->spawnId) = getModelSkeleton(dataEntry);
        linkEntryRecord(&gDebrisOwner, 0, (*(s32 *)((s8 *)(((SpawnRecord *) *(s32 *)((s8 *)state + 0xE4))->spawnObj) + 0xC)));
        (((SpawnRecord *) *(s32 *)((s8 *)state + 0xE4))->posX) = 619.52f;
        (((SpawnRecord *) *(s32 *)((s8 *)state + 0xE4))->posY) = 87.808f;
        (((SpawnRecord *) *(s32 *)((s8 *)state + 0xE4))->posZ) = -400.128f;
        copyOrBuildMtx(0, (*(s32 *)((s8 *)state + 0xE4)) + 0x68, (((SpawnRecord *) *(s32 *)((s8 *)state + 0xE4))->spawnObj) + 0x14);
    }
}
