/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_8001DD24(s32, s16); /* matched callee */
void func_8001E0FC(s32, s16); /* matched callee */
void func_8001E1C8(s32); /* matched callee */
s32 func_80020578(s32, s32); /* matched callee */
void func_800278F8(s32); /* matched callee */
void func_8002798C(void); /* matched callee */
void func_80112738(void) {
    s32 temp_s1;
    s32 var_s0;

    var_s0 = func_80020578(0x19, 0x2A);
    temp_s1 = func_8001DD24(0x8C, (s16) var_s0);
    func_800278F8(func_80020578(0x14, 0x46));
    do {
        func_8001E0FC(temp_s1, (s16) var_s0);
        var_s0 -= 1;
        func_800278F8(1);
    } while (var_s0 != 0);
    func_8001E1C8(temp_s1);
    func_8002798C();
}
