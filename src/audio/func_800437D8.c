#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* identical to func_80242990 in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002CAE0 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80096970 in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800968E8 (matched), with its names changed by decompdecomp */
extern u8 gGlobalSlotMap[];
extern u8 gBankSlotMap[][16];
/* Returns one byte of the slot lookup map: the per-bank map when bankId is not 255, otherwise the global map. */ u8 func_800437D8(u8 slot, u8 bankId) {
    u8 value;
    if (bankId == 0xFF) {
        value = gGlobalSlotMap[slot];
    } else {
        value = gBankSlotMap[bankId][slot];
    }
    return value;
}

