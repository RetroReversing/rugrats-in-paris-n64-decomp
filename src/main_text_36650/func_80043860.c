#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
#if defined(PORT) || defined(PORT_WASM)
/* identical to func_80242990 in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002CAE0 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80096970 in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800968E8 (matched), with its names changed by decompdecomp */
extern u8 gGlobalSlotBindMap[];
extern u8 gBankSlotBindMap[][16];
/* Returns one byte of the slot bind map: the per-bank map when bankId is not 255, otherwise the global map. */ s32 func_80043860(s32 slot, s32 bankId) {
    u8 value;
    if (bankId == 0xFF) {
        value = gGlobalSlotBindMap[slot];
    } else {
        value = gBankSlotBindMap[bankId][slot];
    }
    return value;
}
#else
/* identical to func_80242990 in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002CAE0 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80096970 in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800968E8 (matched), with its names changed by decompdecomp */
extern u8 gGlobalSlotBindMap[];
extern u8 gBankSlotBindMap[][16];
/* Returns one byte of the slot bind map: the per-bank map when bankId is not 255, otherwise the global map. */ u8 func_80043860(u8 slot, u8 bankId) {
    u8 value;
    if (bankId == 0xFF) {
        value = gGlobalSlotBindMap[slot];
    } else {
        value = gBankSlotBindMap[bankId][slot];
    }
    return value;
}
#endif
