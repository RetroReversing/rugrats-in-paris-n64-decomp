/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 func_80125678;

u16 func_80110C84(s32 arg0, s32 arg1, s32 arg2) {
    return *(s32 *)(((arg1 & 0xFFFF) * 2) + (((arg2 & 0xFFFF) * 0x36) + (&func_80125678 + 0x3F0)));
}
