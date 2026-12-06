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

u32 randomIndex(s32); /* matched callee */
s32 randomRange(s32, s32); /* matched callee */
s32 randomSymmetric(s32); /* matched callee */
void * spawnEffectObject(s32, s32, f32, f32, f32, s32); /* matched callee */
extern M2C_UNK D_801235B0;
extern M2C_UNK func_801217A0_raw_slot_00;

void func_8010DD48(void *arg0, s32 arg1) {
    s32 sp18[16];
    s32 temp_s0;
    s32 temp_s7;
    s32 temp_v0;
    s32 var_s1;
    s32 var_s5;
    s32 var_v0;
    s32 var_v1;
    void *temp_v0_2;

    var_s5 = 0;
    temp_s7 = *((M2C_UNK *)((s8 *)&D_801235B0 + ((arg1 & 0xFFFF) * 4))) + 1;
loop_1:
    temp_s0 = var_s5 & 0xFFFF;
    if (temp_s0 < randomRange(2, 4)) {
        do {
            var_s1 = 0;
            temp_v0 = temp_s7 + randomIndex(4);
            (&sp18[0])[temp_s0] = temp_v0;
            if (temp_s0 != 0) {
                var_v1 = 0;
                if (temp_s0 != 0) {
                    var_v0 = 0 & 0xFFFF;
loop_6:
                    if ((&sp18[0])[var_v0] != temp_v0) {
                        var_v1 += 1;
                        var_v0 = var_v1 & 0xFFFF;
                        if ((u32) (var_v1 & 0xFFFF) < (u32) temp_s0) {
                            goto loop_6;
                        }
                    } else {
                        var_s1 = 1;
                    }
                }
            }
        } while (var_s1 & 0xFF);
        temp_v0_2 = spawnEffectObject(0x100, (&sp18[0])[var_s5 & 0xFFFF], 0.0f, 0.0f, 0.0f, 0);
        if (temp_v0_2 != NULL) {
            M2C_FIELD(temp_v0_2, M2C_UNK **, 0x90) = &func_801217A0_raw_slot_00;
            M2C_FIELD(temp_v0_2, f32 *, 0xA4) = (f32) M2C_FIELD(arg0, f32 *, 0x68);
            M2C_FIELD(temp_v0_2, f32 *, 0xA8) = (f32) M2C_FIELD(arg0, f32 *, 0x6C);
            M2C_FIELD(temp_v0_2, f32 *, 0xE4) = 11.0f;
            M2C_FIELD(temp_v0_2, f32 *, 0xE0) = 11.0f;
            M2C_FIELD(temp_v0_2, f32 *, 0xAC) = (f32) M2C_FIELD(arg0, f32 *, 0x70);
            M2C_FIELD(temp_v0_2, f32 *, 0xF4) = (f32) randomSymmetric(5);
            M2C_FIELD(temp_v0_2, f32 *, 0xF8) = (f32) randomRange(0x80, 0x100);
            M2C_FIELD(temp_v0_2, f32 *, 0xFC) = (f32) randomSymmetric(5);
            M2C_FIELD(temp_v0_2, f32 *, 0xEC) = (f32) randomSymmetric(0);
            M2C_FIELD(temp_v0_2, f32 *, 0x100) = (f32) randomSymmetric(1);
            M2C_FIELD(temp_v0_2, f32 *, 0x104) = -17.92f;
            M2C_FIELD(temp_v0_2, f32 *, 0x108) = (f32) randomSymmetric(1);
            M2C_FIELD(temp_v0_2, f32 *, 0xF0) = 0.0f;
        }
        var_s5 += 1;
        goto loop_1;
    }
}
