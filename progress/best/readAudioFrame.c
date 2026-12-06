void decodeAudioSubframes(void *, s16 *, s16 *, s16 *, s16 *, s16 *, s16 *, s32);
s32 bzero();

#define WORD(p, t) (*(u32 *)((char *)(p) + (((t) >> 5) & 0x3FF) * 4 + 0x1A0))
#define RD(dst, n) \
    if (v1 > (n)) { \
        (dst) = v0 & ((1 << (n)) - 1); \
        v0 >>= (n); \
        v1 -= (n); \
    } else { \
        u32 nw; \
        t0 += 0x20; \
        (dst) = ((1 << v1) - 1) & v0; \
        nw = WORD(arg0, t0); \
        if (v1 != (n)) { \
            (dst) |= (nw & ((1 << ((n) - v1)) - 1)) << v1; \
        } \
        v0 = nw >> ((n) - v1); \
        v1 += 32 - (n); \
    }

s32 readAudioFrame(void *arg0, s32 arg1) {
    s16 sp60[8 * 13];
    s16 spC8[4], spD0[4], spD8[4], spE0[4];
    s16 spE8[8];
    s32 t0, v1, a2, a3;
    u32 v0;
    s16 *pa0, *pa2, *pa3, *pt1, *pt2;
    s32 t3;
    t0 = *(s32 *)((char *)arg0 + 0x11C8);
    a2 = t0 & 0x1F;
    a3 = 0x20 - a2;
    v1 = a3;
    v0 = WORD(arg0, t0) >> a2;
    if (*(s16 *)((char *)arg0 + 0x18A) == 0 && *(s16 *)((char *)arg0 + 0x18C) == 0) {
        RD(t3, 1);
        if (t3 != 0) {
            RD(*(s16 *)((char *)arg0 + 0x18C), 4);
            *(s16 *)((char *)arg0 + 0x18C) += 1;
        } else {
            RD(*(s16 *)((char *)arg0 + 0x18A), 7);
            *(s16 *)((char *)arg0 + 0x18A) += 1;
        }
    }
    if (*(s16 *)((char *)arg0 + 0x18C) != 0) {
        bzero(arg1, 0x140);
        *(s16 *)((char *)arg0 + 0x18C) -= 1;
    } else {
        pa2 = spE0; pa3 = spD0; pt1 = spD8; pt2 = spC8; pa0 = sp60;
        RD(spE8[0], 6);
        RD(spE8[1], 6);
        RD(spE8[2], 5);
        RD(spE8[3], 5);
        RD(spE8[4], 4);
        RD(spE8[5], 4);
        RD(spE8[6], 3);
        RD(spE8[7], 3);
        do {
            RD(*pa2, 7);
            pa2++;
            RD(*pa3, 2);
            pa3++;
            RD(*pt1, 2);
            pt1++;
            RD(*pt2, 6);
            RD(pa0[0], 3);
            RD(pa0[1], 3);
            RD(pa0[2], 3);
            RD(pa0[3], 3);
            RD(pa0[4], 3);
            RD(pa0[5], 3);
            RD(pa0[6], 3);
            RD(pa0[7], 3);
            RD(pa0[8], 3);
            RD(pa0[9], 3);
            RD(pa0[10], 3);
            RD(pa0[11], 3);
            RD(pa0[12], 3);
            pa0 += 13;
            pt2++;
        } while (pa0 != sp60 + 52);
        *(s16 *)((char *)arg0 + 0x18A) -= 1;
        decodeAudioSubframes(arg0, spE8, spE0, spD0, spD8, spC8, sp60, arg1);
    }
    *(s32 *)((char *)arg0 + 0x11C8) = ((t0 & ~0x1F) - v1) + 0x20;
    return 0;
}
