/* Reads one word from the command cursor, ORs it into the object's flags at 0x1A, and advances the cursor. */ s32 applyFlagCommand(void *obj, s32 **cursor) {
    s32 *entry = *cursor;
    s32 flags = *entry;
    *cursor = entry + 1;
    *(u16 *)((s8 *)obj + 0x1A) |= flags;
    return 0;
}
