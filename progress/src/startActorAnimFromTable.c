/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void setActorAnimation();
/* Looks up animTable[index] and, if it is nonzero, starts that animation on the actor (low 16 bits as the id, low 8 bits of force as the flag). */ void startActorAnimFromTable(void *actor, s32 index, s32 force, s32 animTable) {
    s32 animId;

    animId = *(s32 *)((index * 4) + animTable);
    if (animId != 0) {
        setActorAnimation(actor, animId & 0xFFFF, force & 0xFF);
    }
}
