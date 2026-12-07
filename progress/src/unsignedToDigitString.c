extern char *gDigitChars;
extern u8 gFreeListHead;

/* Writes number in the given radix backwards into the shared scratch buffer ending at gFreeListHead, and returns a pointer to its first digit. */ /* Writes number in the given radix backwards into the shared scratch buffer ending at gFreeListHead, and returns a pointer to its first digit. */ u8 *unsignedToDigitString(u64 number, s32 radix) {
    u8 *writePos = &gFreeListHead;
    volatile u32 digit;
    do {
        digit = number % radix;
        *--writePos = gDigitChars[digit];
        number /= radix;
    } while (number != 0);
    return writePos;
}
