#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
s32 spawnBouncePickupEffect(s32, u16);
extern s32 gPickupRespawnGroups[];
extern u8 gPickupTimers[];
extern s8 gSfxVariant;

/* Finds the pickup respawn group for the current SFX variant and spawns a bounce effect for each of its pickups whose timer has run out. */
void func_8000A0BC(void) {
    s32 *group = gPickupRespawnGroups;
    s32 groupId;
    s32 timerBase;
    s32 count;
    s32 *spawnTable;
    u16 i;

    do {
        groupId = *group++;
        timerBase = *group++;
        count = *group++;
        spawnTable = (s32 *)*group++;
        if (gSfxVariant == groupId) {
            for (i = 0; i < count; i++) {
                if (gPickupTimers[timerBase + i] == 0) {
                    spawnBouncePickupEffect((s32)spawnTable + i * 0xC, (u16)(timerBase + i));
                }
            }
            return;
        }
    } while (*group != -1);
}
