s32 isFlagBit0Set(void *);
void *findTaskByMaskedId(s32, s32, void **);
s32 getDebrisHandle(s32, s32);

/* Returns 0 when a chosen actor target has gone stale: its task is gone, or the target was picked up, hit or is out of play. */ s32 isActorTargetValid(void *targetState) {
    void *taskNode;
    u32 targetKind;
    void *target;
    void *targetSlot;

    if (*(u32 *)((s8 *)targetState + 0x10) < 2U) {
        return 1;
    }
    taskNode = findTaskByMaskedId(*(s32 *)((s8 *)targetState + 0x18), -1, NULL);
    if (taskNode == NULL) {
        return 0;
    }
    targetKind = *(u32 *)((s8 *)targetState + 0x10);
    if (targetKind == 2) {
        target = *(void **)((s8 *)(*(void **)((s8 *)(*(void **)((s8 *)taskNode + 4)) + 0x24)) + (*(s32 *)((s8 *)targetState + 0x1C) * 4));
        if (target == NULL) {
            return 0;
        }
        if ((isFlagBit0Set((void *)getDebrisHandle(*(s32 *)((s8 *)(*(void **)((s8 *)target + 4)) + 0xC), 0)) & 0xFF) != 0) {
            return 0;
        }
    } else if (targetKind == 3) {
        targetSlot = (void *)((*(s32 *)((s8 *)targetState + 0x1C) * 4) + *(s32 *)((s8 *)(*(void **)((s8 *)taskNode + 4)) + 0x24));
        target = *(void **)((s8 *)targetSlot + 0x14);
        if (target == NULL) {
            return 0;
        }
        target = *(void **)((s8 *)targetSlot + 0x3C);
        if (target == NULL) {
            return 0;
        }
        if ((*(u16 *)((s8 *)target + 0x124) & 0x20) != 0) {
            return 0;
        }
    }
    return 1;
}
