#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* adapted from similar verified C in initDataBankBuffers in TWINE (matched), with its names changed by decompdecomp */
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
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 func_80040598();
s32 initAudioStreamState();
s32 osInvalDCache();
s32 osCreateMesgQueue();
s32 osSendMesg();
extern s8 D_800607D0;
extern char D_80066EE0[];
extern char D_800680E0[];
extern s32 D_80069330;
extern s32 D_8006933C;
extern s32 D_80069344;
extern s32 D_8006934C;
extern char D_80069350[];
extern char D_80069368[];
extern s32 (*D_80085600)(s32, s32);
extern u8 D_800BCCA0;
extern s32 *D_8011BE70;
extern s32 updateDataBankVoices;

/* Resets both data bank buffers, creates their message queue and enables data banks. */ void func_80033BF0(s32 mode) {
    char *bank;
    char *slot;
    s32 bufSize;
    s32 buf;
    s32 i;
    s32 j;
    s32 bankOffset;

    i = 0;
    bank = D_80066EE0;
    bankOffset = 0;
    D_8006934C = mode;
    D_8006933C = 0;
    do {
        initAudioStreamState(bank, 0, 0, 0, 0);
        if (D_800BCCA0 != 0) {
            M2C_FIELD(bank, u8 *, 0x11DE) = (u8) (M2C_FIELD(bank, u8 *, 0x11DE) * 2);
        }
        *(D_800680E0 + bankOffset) = 0;
        bank += 0x1228;/*__repair_loop_weight*/do {
        i += 1;} while (0);
        bankOffset += 0x1228;
    } while (i < 2);/*__repair_call_balance*/if(i){
    osCreateMesgQueue(D_80069350, D_80069368, 1);}else{
    osCreateMesgQueue(D_80069350, D_80069368, 1);}
    osSendMesg(D_80069350, 0, 0);
    if (D_8006934C & 1) {
        bufSize = func_80040598(0x10E0);
        j = 0;
        slot = &D_80069344;
        do {
            buf = D_80085600(bufSize, 0);
            j += 1;
            *(s32 *)slot = buf;
            osInvalDCache(buf, bufSize);
            slot += 4;
        } while (j < 2);
    }
    D_8011BE70 = &updateDataBankVoices;
    D_800607D0 = 1;
    D_80069330 = 0;
}

