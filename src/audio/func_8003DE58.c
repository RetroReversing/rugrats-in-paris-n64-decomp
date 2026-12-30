#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* identical to func_8023DC88 in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800296D8 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80090F68 in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 stopSoundEntity();
extern char gSequencePlayers[];

/* Stops the sound entity of each of the 8 sequence players. */ void func_8003DE58(void) {
    s32 player;
    s32 playerOffset;
    u32 playerIndex;

    playerIndex = 0;
    playerOffset = 0;
    do {
        player = *(s32 *)(gSequencePlayers + playerOffset);
        playerOffset += 0xFF8;
        playerIndex += 1;
        stopSoundEntity(player);
    } while (playerIndex < 8U);
}

