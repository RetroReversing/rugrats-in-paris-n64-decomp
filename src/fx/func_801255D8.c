#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct { s32 x, y, z; } Vec3_1255D8;
void *createEffectTask(s32 *, void *, s32, s32, s32, s32, s32);
extern u16 gEffectIdCounter;
extern s32 runPuffGroupTask;
extern s32 D_80125E70;

/* Spawns an effect task with a unique id. Its data block gets effectType at offset 0 and pos at offset 8. */
void func_801255D8(s32 effectType, Vec3_1255D8 *pos) {
    u8 *taskData;
    s32 id = gEffectIdCounter | 0x40000;
    taskData = *(u8 **)((u8 *)createEffectTask(&runPuffGroupTask, &D_80125E70, id, 0xC8, 0xFFC, 0x8C, 0) + 0x24);
    gEffectIdCounter += 1;
    *(s32 *)taskData = effectType;
    *(Vec3_1255D8 *)(taskData + 8) = *pos;
}
