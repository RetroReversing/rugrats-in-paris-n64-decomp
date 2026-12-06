/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 isSlotFlagSet();                                /* extern */
s32 startFormattedText(s32, s32, s32, s32);              /* extern */
extern s32 D_800284C0;
extern u8 gStatusByte;

s32 func_800284C4(u32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 unksp10;
    u32 sp18[4];
    s32 var_v0;
    u32 temp;

    do {
    sp18[0] = arg0;
    sp18[1] = arg1;
    sp18[2] = arg2;
    sp18[3] = arg3;
    var_v0 = 0;
    } while (0);
    temp = (u32) (arg0 >> 7);
    if ((u8) gStatusByte < temp) {
        return var_v0;
    }
    var_v0 = isSlotFlagSet();
    if (var_v0 != 0) {
        D_800284C0 = (s32)__builtin_mips_live_return_address();
        var_v0 = startFormattedText(sp18[1], sp18[2], sp18[3], arg4);
    }
    return var_v0;
}
