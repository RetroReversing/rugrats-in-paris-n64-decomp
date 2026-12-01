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

void func_80000A3C(void *, s16, s32); /* matched callee */
s32 func_8001DDF0(s32, s32); /* matched callee */
void func_8002050C(s32); /* matched callee */
s32 func_800205BC(s32); /* matched callee */
s32 func_80120774(void *);                             /* extern */
s32 func_8012077C();                            /* extern */
extern void *D_8009E928;

s32 func_801108E8(void *arg0) {
    s16 temp_v1;

    M2C_FIELD(D_8009E928, u16 *, 0x1A) = (u16) (M2C_FIELD(D_8009E928, u16 *, 0x1A) | 8);
    temp_v1 = M2C_FIELD(arg0, s16 *, 2);
    if (temp_v1 != 0x2500) {
        if (temp_v1 < 0x2501) {
            if (temp_v1 != 0x2200) {
                if (temp_v1 != 0x2300) {
                    return func_8012077C(0);
                }
                func_80000A3C(D_8009E928, 0, 1);
                return 0;
            }
            return func_80120774(D_8009E928);
        }
        if (temp_v1 != 0x2600) {
            if (temp_v1 != 0x2700) {
                return func_8012077C();
            }
            return func_80120774(D_8009E928);
        }
        return func_80120774(D_8009E928);
    }
    return func_80120774(D_8009E928);
}
