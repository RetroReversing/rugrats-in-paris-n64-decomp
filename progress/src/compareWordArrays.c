s32 compareMemory();

/* Returns 1 if the first wordCount 32-bit words at a and b are equal, else 0. */
s32 compareWordArrays(void *a, void *b, s32 wordCount) {
    return compareMemory(a, b, wordCount * 4) == 0;
}
