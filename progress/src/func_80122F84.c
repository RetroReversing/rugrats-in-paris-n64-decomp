void *findTaskByMaskedId(s32, s32, void **);

s32 func_80122F84(void *arg0) {
    void *node;
    void *unk24;
    void *unk8;

    if (*(u32 *)((s8 *)arg0 + 0x10) < 2U) {
        return 1;
    }
    node = findTaskByMaskedId(*(s32 *)((s8 *)arg0 + 0x18), -1, NULL);
    if (node == NULL) {
        return 0;
    }
    if (*(u32 *)((s8 *)arg0 + 0x10) == 3) {
        unk24 = *(void **)((s8 *)(*(void **)((s8 *)node + 4)) + 0x24);
        if (*(s32 *)((s8 *)unk24 + 4) == 0) {
            return 0;
        }
        unk8 = *(void **)((s8 *)unk24 + 8);
        if (unk8 == NULL) {
            return 0;
        }
        if ((*(u16 *)((s8 *)unk8 + 0x124) & 0x20) != 0) {
            return 0;
        }
    }
    return 1;
}
