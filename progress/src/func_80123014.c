s32 isFlagBit0Set(void *);
void *findTaskByMaskedId(s32, s32, void **);
s32 getDebrisHandle(s32, s32);

s32 func_80123014(void *arg0) {
    void *node;
    u32 mode;
    void *unk;
    void *unk24;

    if (*(u32 *)((s8 *)arg0 + 0x10) < 2U) {
        return 1;
    }
    node = findTaskByMaskedId(*(s32 *)((s8 *)arg0 + 0x18), -1, NULL);
    if (node == NULL) {
        return 0;
    }
    mode = *(u32 *)((s8 *)arg0 + 0x10);
    if (mode == 2) {
        unk = *(void **)((s8 *)(*(void **)((s8 *)(*(void **)((s8 *)node + 4)) + 0x24)) + (*(s32 *)((s8 *)arg0 + 0x1C) * 4));
        if (unk == NULL) {
            return 0;
        }
        if ((isFlagBit0Set((void *)getDebrisHandle(*(s32 *)((s8 *)(*(void **)((s8 *)unk + 4)) + 0xC), 0)) & 0xFF) != 0) {
            return 0;
        }
    } else if (mode == 3) {
        unk24 = (void *)((*(s32 *)((s8 *)arg0 + 0x1C) * 4) + *(s32 *)((s8 *)(*(void **)((s8 *)node + 4)) + 0x24));
        unk = *(void **)((s8 *)unk24 + 0x14);
        if (unk == NULL) {
            return 0;
        }
        unk = *(void **)((s8 *)unk24 + 0x3C);
        if (unk == NULL) {
            return 0;
        }
        if ((*(u16 *)((s8 *)unk + 0x124) & 0x20) != 0) {
            return 0;
        }
    }
    return 1;
}
