#include "decompdecomp_sync_b59054884619d3e95e3b.h"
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

s32 runSceneGroupEntry();
s32 setSoundChannelMode();
extern char gLoopSoundTable[];
extern u16 gLoopSoundGroupId;
extern s32 gLoopSoundPlayerId;
extern u8 gLoopSoundChannel;

/* If no loop sound is playing, starts the sound described by table entry entryIndex and records its id in gLoopSoundPlayerId. */ void func_8001DB94(s32 entryIndex) {
    s32 soundId;
    void *entry;

    if (gLoopSoundPlayerId == -1) {
        entry = (entryIndex * 0xC) + gLoopSoundTable;
        soundId = runSceneGroupEntry((s32) gLoopSoundGroupId, (s32) M2C_FIELD(entry, u16 *, 6), M2C_FIELD(entry, s32 *, 8), 0);
        gLoopSoundPlayerId = soundId;
        setSoundChannelMode(gLoopSoundChannel, 0, soundId, 0);
    }
}

