/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void func_80021BEC(void *, s16); /* matched callee */
void * func_80021F10(s32, s32, f32, f32, s32); /* matched callee */
void func_8011C1E0(void) {
    func_80021BEC(func_80021F10(0xA000, 0x34, 247.0f, 196.0f, 0), 0x190);
}
