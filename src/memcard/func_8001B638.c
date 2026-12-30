#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
s32 computeSaveChecksum(s32 *);
u8 isMotorPakReady(void);
u8 isGbPakReady(void);
s32 checkMemCardStatus(s32);
void resetSaveDataBlock(s32 *);
u32 findMemCardFile(void *, s32, s32, void *, void *, s32 *);
u32 readMemCardFile(void *, s32, s32 *, s32);
extern s32 osTvType;
extern s32 gMemCardGameTitle;
extern s32 gMemCardFileExtName;
extern s32 gMemCardPfs;
extern u8 gMemCardReady;

/* Loads the save file from the memory card into saveData, creating the file's read state in steps; returns 0 on success or a nonzero error code. */ s32 func_8001B638(s32 *saveData) {
    s32 fileHandle;
    s32 gameCode;
    s32 step = 0;
    s32 result;

    gameCode = 0x4E524B45;
    if (osTvType == 0) {
        gameCode = 0x4E524B50;
    }
    if (gMemCardReady == 0) {
        result = checkMemCardStatus(0);
        if (result != 0) {
            return result;
        }
    }
    while (1) {
        switch (step) {
        case 0:
            result = findMemCardFile(&gMemCardPfs, 0x3738, gameCode, &gMemCardGameTitle, &gMemCardFileExtName, &fileHandle);
            switch (result) {
            case 0:
                step = 1;
                break;
            case 2:
                if (isMotorPakReady()) {
                    return 0xA;
                }
                if (isGbPakReady()) {
                    return 0xB;
                }
                return 7;
            case 5:
                resetSaveDataBlock(saveData);
                return 8;
            case 3:
            case 4:
                return 3;
            default:
                return 1;
            }
            break;
        case 1:
            result = readMemCardFile(&gMemCardPfs, fileHandle, saveData, 0x200);
            switch (result) {
            case 0:
                if (computeSaveChecksum(saveData) != saveData[2]) {
                    return 6;
                }
                return 0;
            case 2:
                if (isMotorPakReady()) {
                    return 0xA;
                }
                if (isGbPakReady()) {
                    return 0xB;
                }
                return 7;
            case 3:
            case 4:
                return 3;
            case 5:
                resetSaveDataBlock(saveData);
                return 8;
            case 6:
                return 6;
            default:
                return 1;
            }
            break;
        }
    }
}

