#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
extern char D_80085598[];
extern f64 D_80061C58[];
extern f64 D_80061CA0[];
s32 roundDigitString(s8 *arg0, s32 arg1, s32 arg2);
f64 libmModf(f64 arg0, f64 *arg2);

typedef union {
    f64 d;
    u32 w[2];
} DBits;

char *func_80053ECC(f64 value, s32 ndigit, s32 *decpt, s32 *sign) {
    DBits bits;
    volatile f64 x;
    f64 ip;
    f64 ten;
    s32 exp10;
    s32 bit;
    s32 n;
    s32 i;
    char *p;

    exp10 = 0;
    bit = 0x100;
    *sign = 0;
    n = ndigit;
    if (ndigit >= 20) {
        ndigit = 20;
        n = 19;
    }
    bits.d = value;
    switch (bits.w[0] & 0x7FF00000) {
    case 0:
        p = D_80085598;
        for (i = 0; i < ndigit; i++) {
            *p++ = '0';
        }
        *decpt = 1;
        return D_80085598;
    case 0x7FF00000:
        *decpt = 0x7FFFFFFF;
        if ((bits.w[0] & 0xFFFFF) || bits.w[1]) {
            __builtin_memcpy(D_80085598, "NAN", 4);
            *sign = 0;
            return D_80085598;
        }
        __builtin_memcpy(D_80085598, "INF", 4);
        return D_80085598;
    }
    if (value < 0.0) {
        value = -value;
        *sign = 1;
    }
    if (value >= 1.0) {
        for (i = 8; i >= 0; i--) {
            if (value >= D_80061C58[i]) {
                value *= D_80061CA0[i];
                exp10 += bit;
            }
            bit >>= 1;
        }
    } else {
        for (i = 8; i >= 0; i--) {
            if (value < D_80061CA0[i]) {
                value *= D_80061C58[i];
                exp10 -= bit;
            }
            bit >>= 1;
        }
        value *= 10.0;
        exp10--;
    }
    x = value;
again:
    if (x >= 10.0) {
        x *= 0.1;
        exp10++;
        goto again;
    }
    if (x < 1.0) {
        x *= 10.0;
        exp10--;
        goto again;
    }
    p = D_80085598;
    ten = 10.0;
    do {
        x = libmModf(x, &ip) * ten;
        *p++ = (s32)ip + '0';
    } while (--n >= 0);
    if (ndigit >= 20) {
        *decpt = exp10 + 1;
    } else {
        *decpt = roundDigitString(D_80085598, exp10, ndigit) + 1;
    }
    return D_80085598;
}

