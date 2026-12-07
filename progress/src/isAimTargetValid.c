void *findTaskByMaskedId(s32, s32, void **);

/* Returns 0 when an aim target is gone: its task has ended, or it is a list-held actor that is empty or flagged 0x20. Otherwise returns 1. */ s32 isAimTargetValid(void *targetState) {
    void *taskNode;
    void *taskList;
    void *target;

    if (*(u32 *)((s8 *)targetState + 0x10) < 2U) {
        return 1;
    }
    taskNode = findTaskByMaskedId(*(s32 *)((s8 *)targetState + 0x18), -1, NULL);
    if (taskNode == NULL) {
        return 0;
    }
    if (*(u32 *)((s8 *)targetState + 0x10) == 3) {
        taskList = *(void **)((s8 *)(*(void **)((s8 *)taskNode + 4)) + 0x24);
        if (*(s32 *)((s8 *)taskList + 4) == 0) {
            return 0;
        }
        target = *(void **)((s8 *)taskList + 8);
        if (target == NULL) {
            return 0;
        }
        if ((*(u16 *)((s8 *)target + 0x124) & 0x20) != 0) {
            return 0;
        }
    }
    return 1;
}
