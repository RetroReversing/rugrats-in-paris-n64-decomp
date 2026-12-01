/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_8001DD24(s32, s16); /* matched callee */
void func_800278F8(s32); /* matched callee */
void func_8002798C(void); /* matched callee */
void func_801127CC(void) {
    s16 var_s1;
    s32 var_s0;

    var_s1 = 0x7F;
    var_s0 = 0;
    do {
        func_8001DD24(0x7F, var_s1);
        func_800278F8(0x1E);
        var_s0 += 1;
        var_s1 -= 9;
    } while ((u32) (var_s0 & 0xFFFF) < 0xCU);
    func_8002798C();
}
