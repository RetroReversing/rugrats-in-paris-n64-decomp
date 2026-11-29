/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_80055818();
s32 func_80055914();

void func_80055B50(s32 arg0, s32 arg1, s32 arg2) {
    if (arg2 == 0) {
        func_80055914();
        return;
    }
    func_80055818();
}
