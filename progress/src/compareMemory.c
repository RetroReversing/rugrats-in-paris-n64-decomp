s32 compareMemory(u8 *a, u8 *b, u32 n) {
    s32 diff;
    u32 rem;

    if (n == 0) {
        return 0;
    }

    if (((u32)a - (u32)b) & 3) {
        while (n-- != 0) {
            diff = *a++ - *b++;
            if (diff != 0) {
                return diff;
            }
        }
        return 0;
    }

    if ((u32)a & 1) {
        diff = *a++ - *b++;
        if (diff != 0) {
            return diff;
        }
        n -= 1;
    }

    if (n >= 2 && ((u32)a & 2)) {
        diff = *(u16 *)a - *(u16 *)b;
        b += 2;
        a += 2;
        if (diff != 0) {
            return diff;
        }
        n -= 2;
    }

    rem = n;
    n = rem >> 2;
    while (n-- != 0) {
        diff = *(u32 *)a - *(u32 *)b;
        b += 4;
        a += 4;
        if (diff != 0) {
            return diff;
        }
    }

    if (rem & 2) {
        diff = *(u16 *)a - *(u16 *)b;
        b += 2;
        a += 2;
        if (diff != 0) {
            return diff;
        }
    }

    if (rem & 1) {
        diff = *a - *b;
        if (diff != 0) {
            return diff;
        }
    }

    return 0;
}
