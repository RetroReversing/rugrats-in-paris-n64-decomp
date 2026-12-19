#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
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

s32 isMotorPakReady(void); /* matched callee */
s32 isGbPakReady(void); /* matched callee */
u32 findMemCardFile(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK *, s32 *); /* extern */
s32 osPfsFileState(M2C_UNK *, s32, M2C_UNK *);      /* extern */
s32 osPfsFreeBlocks(M2C_UNK *, u32 *);              /* extern */
extern s32 osTvType;
extern M2C_UNK gMemCardGameTitle;
extern M2C_UNK gMemCardFileExtName;
extern M2C_UNK gMemCardPfs;

/* Reports the state of the memory card: 1 = no card, 2 = bad/unformatted card, 3 = not ready,
   4 = empty, 5 = low on free blocks, 7 = wrong card, 10 = unformatted, 0xA = busy, 0xB = bad state.
   Returns 4 when all file slots are in use but blocks remain, 0 when the status is unknown. */
s32 func_8001B3C8(void) {
    u8 fileStateBuf[0x20];
    s32 fileIndex;
    u32 freeBlocks;
    M2C_UNK gameId;
    s32 fileInUse;
    s32 nextIndex;
    s32 usedFileCount;
    s32 result;
    u32 lookupStatus;

    gameId = 0x4E524B45;
    if (osTvType == 0)
    {
        gameId = 0x4E524B50;
    }
    lookupStatus = findMemCardFile(&gMemCardPfs, 0x3738, gameId, &gMemCardGameTitle, &gMemCardFileExtName, &fileIndex);
    switch (lookupStatus)
    {
    case 1:
        return 1;
    case 2:
        return 7;
    case 3:
    case 4:
        return 3;
    case 10:
        return 2;
    case 11:
        if (isMotorPakReady() & 0xFF)
        {
            return 0xA;
        }
        return (-((isGbPakReady() & 0xFF) != 0) & 0xB) | 3;
    default:
        if (osPfsFreeBlocks(&gMemCardPfs, &freeBlocks) != 0)
        {
        case 0:
            return 0;
        }
        usedFileCount = 0;
        fileIndex = 0;
        do
        {
            fileInUse = osPfsFileState(&gMemCardPfs, fileIndex, fileStateBuf) == 0;
            nextIndex = fileIndex + 1;
            fileIndex = nextIndex;
            usedFileCount += fileInUse;
        } while (nextIndex < 0x10);
        if (usedFileCount == 0x10)
        {
          result = 4;
        }
        else
        {
            if (freeBlocks == 0)
            {
                return 4;
            }
            result = -(freeBlocks < 0x200U) & 5;
            return result;
        }
        return result;
    }
}
