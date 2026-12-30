#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
u8 isMotorPakReady(void);
u8 isGbPakReady(void);
s32 queryMemCardStatus(void);
s32 checkMemCardStatus(s32);
u32 memCardAllocateFile(void *, s32, s32, void *, void *, s32, s32 *);
u32 writeMemCardFile(void *, s32, s32, s32);
extern s32 osTvType;
extern s32 gMemCardGameTitle;
extern s32 gMemCardFileExtName;
extern s32 gMemCardPfs;
extern u8 gMemCardReady;

/* Saves game data to the memory card. Checks the card, then finds or creates the save file and writes it. Returns 0 on success, else a non-zero error code. */ s32 func_8001B984(s32 saveSize) {
    s32 fileHandle;
    s32 gameCode;
    s32 step = 1;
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
    result = queryMemCardStatus();
    if (result != 0) {
        return result;
    }
    while (1) {
        switch (step) {
        case 1:
            result = memCardAllocateFile(&gMemCardPfs, 0x3738, gameCode, &gMemCardGameTitle, &gMemCardFileExtName, 0x200, &fileHandle);
            switch (result) {
            case 0:
                step = 2;
                break;
            case 9:
                return 9;
            case 2:
                if (isMotorPakReady()) {
                    return 0xA;
                }
                if (isGbPakReady()) {
                    return 0xB;
                }
                return 7;
            case 7:
                return 5;
            case 8:
                return 4;
            case 3:
            case 4:
                return 3;
            default:
                return 1;
            }
            break;
        case 2:
            result = writeMemCardFile(&gMemCardPfs, fileHandle, saveSize, 0x200);
            switch (result) {
            case 0:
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
            case 1:
            default:
                return 1;
            }
            break;
        }
    }
}

