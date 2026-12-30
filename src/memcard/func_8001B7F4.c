#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
u8 isMotorPakReady(void);
u8 isGbPakReady(void);
s32 checkMemCardStatus(s32);
u32 findMemCardFile(void *, s32, s32, void *, void *, s32 *);
u32 writeMemCardFile(void *, s32, s32, s32);
extern s32 osTvType;
extern s32 gMemCardGameTitle;
extern s32 gMemCardFileExtName;
extern s32 gMemCardPfs;
extern u8 gMemCardReady;

/* Saves game data to the memory card: finds or creates the save file for this region's game code, then writes 0x200 bytes; returns 0 on success or an error code */ s32 func_8001B7F4(s32 saveData) {
    s32 fileNo;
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
            result = findMemCardFile(&gMemCardPfs, 0x3738, gameCode, &gMemCardGameTitle, &gMemCardFileExtName, &fileNo);
            switch (result) {
            case 0:
                step = 2;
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
                return 8;
            case 3:
            case 4:
                return 3;
            default:
                return 1;
            }
            break;
        case 2:
            result = writeMemCardFile(&gMemCardPfs, fileNo, saveData, 0x200);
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

