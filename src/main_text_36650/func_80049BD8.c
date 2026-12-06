#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* identical to func_80032E58 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_802358B8 in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to getLockedSlotValue in TWINE (local match library) (matched), with its names changed by decompdecomp */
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
extern char gWorkerSlotValues[];
/* Returns the 16-bit value stored for a worker slot (index taken mod 16) in gWorkerSlotValues. */ /* Returns the s16 entry of gWorkerSlotValues for the slot index (low 4 bits). */ s16 func_80049BD8(s32 slot) { return *(s16 *)(gWorkerSlotValues + ((slot & 0xF) * 2)); }
