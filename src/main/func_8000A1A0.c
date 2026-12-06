#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
void waitFrames(s32);
void spawnEffectBurst(s32, void *);
void spawnBouncePickupEffect(void *, u16);
void setSfxVolumeByDistance(s32, void *, s32, f32);
extern s32 gPickupRespawnGroups;
typedef struct {
    u8 slots[0x120];
    s8 level;
} S1F819;
extern S1F819 gPickupTimers;

/* Thread loop: every frame, counts down each pickup's respawn timer; when one expires on the current level, spawns its bounce effect and sound. Waits 225 frames between passes. */ void func_8000A1A0(void) {
    while (1) {
        s32 *cursor = &gPickupRespawnGroups;
        do {
            s32 level = *cursor++;
            s32 base = *cursor++;
            s32 count = *cursor++;
            s8 *positions = (s8 *)*cursor++;
            u16 i;
            for (i = 0; i < count; i++) {
                u8 *slot = &gPickupTimers.slots[base + i];
                if (*slot != 0) {
                    if (--(*slot) == 0 && gPickupTimers.level == level) {
                        s8 *pos = positions + i * 0xC;
                        spawnBouncePickupEffect(pos, (u16)(i + base));
                        setSfxVolumeByDistance(0x1C, pos, 0, 6400.0f);
                        spawnEffectBurst(6, pos);
                    }
                }
            }
        } while (*cursor != -1);
        waitFrames(0xE1);
    }
}

