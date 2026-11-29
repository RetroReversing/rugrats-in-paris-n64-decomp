/* Partial candidate from function #412316861558 in project #96; rechecked locally. */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK func_8004CDE4();                            /* extern */
M2C_UNK func_8004CE50();                            /* extern */
extern s8 D_800C0C70;
extern s8 D_80119690;

s32 osContSetCh(s8 arg0) {
    func_8004CDE4();
    if ((u32) (arg0 & 0xFF) >= 5U) {
        D_800C0C70 = 4;
    } else {
        D_800C0C70 = arg0;
    }
    D_80119690 = 0xFE;
    func_8004CE50();
    return 0;
}
