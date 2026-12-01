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

void * func_8001FDBC(s32, s32, f32, f32, f32, s32); /* matched callee */
void func_8002050C(s32); /* matched callee */
s32 func_80020540(s32); /* matched callee */
s32 func_80020578(s32, s32); /* matched callee */
M2C_UNK func_80121990();                               /* extern */
M2C_UNK func_80121A08(s32);                            /* extern */
extern M2C_UNK func_8012178C;
extern M2C_UNK func_80123484;

void func_8010DD48(void *arg0, s32 arg1) {
    s32 unset_v0;
    s32 sp18[16];
    s32 temp_s0;
    s32 temp_s7;
    s32 temp_v0;
    s32 var_v0;
    s32 var_v1;
    void *temp_v0_2;

    temp_s7 = *((M2C_UNK *)((s8 *)&func_80123484 + 0x12C + ((arg1 & 0xFFFF) * 4))) + 1;
    temp_s0 = 0 & 0xFFFF;
    if (temp_s0 < func_80020578(2, 4)) {
loop_2:
        func_8002050C(4);
        temp_v0 = temp_s7 + unset_v0;
        (&sp18[0])[temp_s0] = temp_v0;
        if (temp_s0 != 0) {
            var_v1 = 0;
            if (temp_s0 != 0) {
                var_v0 = 0 & 0xFFFF;
loop_5:
                if ((&sp18[0])[var_v0] != temp_v0) {
                    var_v1 += 1;
                    var_v0 = var_v1 & 0xFFFF;
                    if ((u32) (var_v1 & 0xFFFF) >= (u32) temp_s0) {
                        goto block_11;
                    }
                    goto loop_5;
                }
                func_80121A08(temp_v0);
                return;
            }
        }
block_11:
        if (!(0 & 0xFF)) {
            temp_v0_2 = func_8001FDBC(0x100, (&sp18[0])[0 & 0xFFFF], 0.0f, 0.0f, 0.0f, 0);
            if (temp_v0_2 != NULL) {
                M2C_FIELD(temp_v0_2, M2C_UNK **, 0x90) = (void *) ((M2C_UNK *)((s8 *)&func_8012178C + 0x14));
                M2C_FIELD(temp_v0_2, f32 *, 0xA4) = (f32) M2C_FIELD(arg0, f32 *, 0x68);
                M2C_FIELD(temp_v0_2, f32 *, 0xA8) = (f32) M2C_FIELD(arg0, f32 *, 0x6C);
                M2C_FIELD(temp_v0_2, f32 *, 0xE4) = 11.0f;
                M2C_FIELD(temp_v0_2, f32 *, 0xE0) = 11.0f;
                M2C_FIELD(temp_v0_2, f32 *, 0xAC) = (f32) M2C_FIELD(arg0, f32 *, 0x70);
                M2C_FIELD(temp_v0_2, f32 *, 0xF4) = (f32) func_80020540(5);
                M2C_FIELD(temp_v0_2, f32 *, 0xF8) = (f32) func_80020578(0x80, 0x100);
                M2C_FIELD(temp_v0_2, f32 *, 0xFC) = (f32) func_80020540(5);
                M2C_FIELD(temp_v0_2, f32 *, 0xEC) = (f32) func_80020540(0);
                M2C_FIELD(temp_v0_2, f32 *, 0x100) = (f32) func_80020540(1);
                M2C_FIELD(temp_v0_2, f32 *, 0x104) = -17.92f;
                M2C_FIELD(temp_v0_2, f32 *, 0x108) = (f32) func_80020540(1);
                M2C_FIELD(temp_v0_2, f32 *, 0xF0) = 0.0f;
            }
            func_80121990();
            return;
        }
        goto loop_2;
    }
}
