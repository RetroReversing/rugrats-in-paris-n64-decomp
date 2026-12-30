#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
void updateMenuEffectBox(void *);
void *spawnEffectObject(s32, s32, f32, f32, f32, s32);
void *allocChunkData(s32);
extern s32 gMenuStateBlock;

typedef struct { s32 d[10]; } S28;

/* Spawns the menu effect object when gMenuStateBlock bit 2 is set, and stores a copy of the caller's 40-byte parameter block in it. */ void func_80004030(S28 *arg0) {
    void *effect;
    S28 *savedParams;
    u16 slot;

    if (gMenuStateBlock & 4) {
        effect = spawnEffectObject(0x5488, 0x1F000000, 0.0f, 0.0f, 0.0f, 0xC5);
        if (effect != NULL) {
            *(s8 *)((s8 *)effect + 0x11C) = -(s8)(0x80U / (u32)arg0->d[6]);
            for (slot = 0; slot < 4; slot++) {
                ((s32 *)((u32)effect + (slot << 2)))[0x43] = arg0->d[9] | 0x80000000;
            }
            *(void (**)(void *))((s8 *)effect + 0x90) = updateMenuEffectBox;
            savedParams = allocChunkData(0x28);
            *(void **)((s8 *)effect + 0x94) = savedParams;
            if (savedParams != NULL) {
                *savedParams = *arg0;
                updateMenuEffectBox(effect);
            }
        }
    }
}

