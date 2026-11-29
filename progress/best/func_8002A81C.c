/* Partial candidate from function #1284195221514 in project #299; rechecked locally. */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 osRecvMesg(void *, void *, s32); /* matched callee */
M2C_UNK func_8002A900();                            /* extern */
M2C_UNK func_8002ABF0();                            /* extern */
M2C_UNK func_8002ADA0();                            /* extern */
M2C_UNK func_8002AEBC();                            /* extern */
M2C_UNK func_8002B118();                            /* extern */
extern M2C_UNK D_8011BEC8;

void func_8002A81C(void) {
    s32 sp10;

loop_1:
    osRecvMesg(&D_8011BEC8, &sp10, 1);
    switch (sp10) {
    case 1:
        func_8002A900();
        goto loop_1;
    case 2:
        func_8002ABF0();
        goto loop_1;
    case 3:
        func_8002ADA0();
        goto loop_1;
    case 4:
        func_8002AEBC();
        goto loop_1;
    case 0: break; }
    func_8002B118();
    goto loop_1;
}
