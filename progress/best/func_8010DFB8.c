/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_800190D8(void *, void *, void *, u32 *, u32 *); /* matched callee */
extern void *D_8009E928;

s32 func_8010DFB8(void *arg0) {
    u8 sp18[0x10];
    u32 sp28;
    u32 sp2C;

    return func_800190D8(arg0, D_8009E928, sp18, &sp28, &sp2C) & 0xFF;
}
