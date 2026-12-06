#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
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
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 randomRange();
void waitFrames();
s32 spawnSfxEmitter();
extern u16 gSfxEmitterTable;
extern s8 gSfxVariant;

/* Endless sound-effect emitter task: looks up the table entry for gSfxVariant, gives each emitter a random countdown, then every frame ticks the countdowns and fires an emitter when its timer runs out. */ void func_8000AD60(void) {
    u16 *__base_D_8005A688;
    u16 emitterTimers[72];
    u16 *sp_base;
    s32 emitterItems;
    s32 var_a0_2;
    s32 idx;
    u16 *timer;
    char *entry;
    s32 emitterCount ;
    s32 emitInterval ;
    s32 timerLeft ;
    void *item;
    s32 temp;

    __base_D_8005A688 = &gSfxEmitterTable;
    entry = __base_D_8005A688; do { } while (0);
    if ((*__base_D_8005A688) != gSfxVariant) {
        do {
            entry += 0xC;
        } while (*(u16 *)entry != gSfxVariant);
    }
    emitterCount = (u16) M2C_FIELD(entry, u16 *, 2);
    emitInterval = M2C_FIELD(entry, u16 *, 4);
    emitterItems = M2C_FIELD(entry, s32 *, 8);
    /*__repair_loop_weight*/do { idx = 0; } while (0);
    if ((emitterCount & 0xFFFF) != 0) {
        do {
            (&emitterTimers[0])[idx & 0xFFFF] = randomRange(0xF, 0x28);
            idx += 1;
        } while ((u32) (idx & 0xFFFF) < (emitterCount & 0xFFFF));
    }
temp = (u32)emitterCount > 0U;
    sp_base = emitterTimers;
loop_6:
    idx = 0;
    do { if (temp != 0) {
        do {
            timer = (u16 *)(((idx & 0xFFFF) * 2) + (s32)sp_base);
            timerLeft = *timer - 1;
            *timer = timerLeft;
            if (!(timerLeft & 0xFFFF)) {
                item = emitterItems + ((idx & 0xFFFF) * 0x10);
                spawnSfxEmitter(item, M2C_FIELD(item, s32 *, 0xC), emitInterval & 0xFFFF);
                *timer = randomRange(0xF, 0x28);
            }
            idx += 1;
            
        } while ((u32) (idx & 0xFFFF) < (u32) (emitterCount & 0xFFFF));
    } } while (0);
    waitFrames(2);
    goto loop_6;
}

