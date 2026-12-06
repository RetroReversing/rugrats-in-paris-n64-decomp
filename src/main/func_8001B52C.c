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

s32 isMotorPakReady(void); /* matched callee */
s32 isGbPakReady(void); /* matched callee */
s32 queryMemCardStatus();                                /* extern */
u32 initMemCardPak(M2C_UNK *);                       /* extern */
extern M2C_UNK gMemCardPfs;
extern s8 gMemCardReady;

/* Maps the libultra PFS lookup result to a memory card status code; when the card is usable it marks gMemCardReady and, if queryDetails is set, returns the full queryMemCardStatus. */ s32 func_8001B52C(s32 queryDetails) {
    s32 status;
    u32 pfsStatus;

    gMemCardReady = 0;
    pfsStatus = initMemCardPak(&gMemCardPfs);
    switch (pfsStatus) {
    case 0:
        gMemCardReady = 1;
        status = 0;
        if (queryDetails & 0xFF) {
            return queryMemCardStatus();
        }
        return status;
    case 10:
        return 2;
    case 4:
        return 3;
    case 11:
        if (isMotorPakReady() & 0xFF) {
            return 0xA;
        }
        return (-((isGbPakReady() & 0xFF) != 0) & 0xB) | 3;
    case 1: default:
        status = 1;
        /* Duplicate return node #10. Try simplifying control flow for better match */
        return status;
    }
}

