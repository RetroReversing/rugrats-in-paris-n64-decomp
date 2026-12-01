/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void func_800075C8();
void func_80007680();
void func_80021D18();
extern char D_800585F0[];
extern s32 D_8011F7DC;
extern s32 func_8000B194;
extern s32 func_8000B1F4;

void func_80126FA8(void *arg0) {
    D_8011F7DC |= 0x100;
    func_80007680((s32) &D_800585F0, 0x301, &func_8000B1F4);
    func_800075C8(arg0, 0x14, 0U, 0);
    func_80021D18(0x300);
    func_80007680((s32) (D_800585F0 + 0x10), 0x301, &func_8000B1F4);
    func_800075C8(arg0, 0x14, 0U, 0);
    func_80021D18(0x300);
    func_80007680((s32) (D_800585F0 + 0x20), 0x301, &func_8000B194);
    func_800075C8(arg0, 0x14, 0U, 0);
    func_80021D18(0x300);
    D_8011F7DC &= ~0x100;
}
