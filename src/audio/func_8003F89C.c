#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* identical to acquireResourceList in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002B11C in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800929AC in TWINE (local match library) (matched), with its names changed by decompdecomp */
s32 resolveRomAddr(); s32 keyTableRegister(); s32 acquireResourceEntry();
/* Registers keyList under the ROM address romAddr, then acquires each resource id in the 0xFFFF-terminated idList from it. */ void func_8003F89C(u16 *idList, s32 romAddr, s32 keyList) { u16 id; if (keyTableRegister(keyList, resolveRomAddr(romAddr)) & 0xFF) { id = *idList; if ((id & 0xFFFF) != 0xFFFF) { do { idList++; acquireResourceEntry(id, keyList); id = *idList; } while (id != 0xFFFF); } } }
