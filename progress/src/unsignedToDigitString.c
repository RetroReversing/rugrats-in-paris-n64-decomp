extern char *gActiveDigitChars;
extern u8 gNodeFreeListHead;

/* Writes number in the given radix backwards into the shared scratch buffer ending at gNodeFreeListHead, and returns a pointer to its first digit. */ /* Writes number in the given radix backwards into the shared scratch buffer ending at gNodeFreeListHead, and returns a pointer to its first digit. */ u8 *unsignedToDigitString(u64 number, s32 radix) {
    u8 *writePos = &gNodeFreeListHead;
    volatile u32 digit;
    do {
        digit = number % radix;
        *--writePos = gActiveDigitChars[digit];
        number /= radix;
    } while (number != 0);
    return writePos;
}
