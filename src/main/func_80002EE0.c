#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

M2C_UNK pushResourceHandler(M2C_UNK, M2C_UNK *);          /* extern */
extern M2C_UNK handleDecimalResourceEntry;
extern M2C_UNK queueTextureRequestEntry;
extern M2C_UNK loadSubTableEntry;
extern M2C_UNK loadResourceObject;
extern M2C_UNK loadResourceSet;
extern M2C_UNK relocateResourceBlock;
extern M2C_UNK resolveResourceBlockTables;
extern M2C_UNK loadResourceTable;
extern M2C_UNK acquireHeaderResources;
extern M2C_UNK acquireSecondaryResources;

/* Registers the handler for each resource entry type (0x20-0x120) in gResourceHandlers. Called once at startup from gameMain. */ s32 func_80002EE0(void) {
    pushResourceHandler(0x20, &loadResourceObject);
    pushResourceHandler(0x21, &loadResourceObject);
    pushResourceHandler(0x22, &loadResourceSet);
    pushResourceHandler(0x26, &handleDecimalResourceEntry);
    pushResourceHandler(0x60, &relocateResourceBlock);
    pushResourceHandler(0x61, &resolveResourceBlockTables);
    pushResourceHandler(0x62, &loadResourceTable);
    pushResourceHandler(0x80, &acquireHeaderResources);
    pushResourceHandler(0x81, &acquireSecondaryResources);
    pushResourceHandler(0x100, &loadSubTableEntry);
    pushResourceHandler(0x120, &queueTextureRequestEntry);
    return 1;
}

