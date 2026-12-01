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

void func_80007758(s32, s32, s32 *); /* matched callee */
void func_8000E370(s32 *, s32); /* matched callee */
void func_80021CB4(s32); /* matched callee */
void func_80021D18(s32); /* matched callee */
s32 func_80120644(M2C_UNK);                         /* extern */
extern M2C_UNK D_80059A24;
extern s32 D_80059A70;
extern s32 func_8000B194;
extern M2C_UNK func_80121F5C;

void func_80136A6C(void) {
    s32 var_s0;

    var_s0 = func_80120644(2);
    if (var_s0 == -1) {
        var_s0 = func_80120644(3);
        if (var_s0 == -1) {
            var_s0 = func_80120644(0);
            if (var_s0 == -1) {
                var_s0 = func_80120644(1);
                if (var_s0 == -1) {
                    var_s0 = 2;
                    func_80021D18(0x8000);
                    func_80021CB4(0x1FE);
                    func_80021CB4(0x1FD);
                    func_80007758((s32) &D_80059A24, 0x8000, &func_8000B194);
                    func_8000E370(&D_80059A70, 0x1FE);
                }
            }
        }
    }
    M2C_FIELD(&func_80121F5C, s32 *, 0x1F0) = var_s0;
}
