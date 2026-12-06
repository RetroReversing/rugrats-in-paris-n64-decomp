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

void * getTableItem();
s32 initTrackSet();
extern s32 func_8012218C_raw_slot_04;

void func_8012123C_raw_slot_02(void *arg0, f32 unused_parameter, f32 arg1) {
    f32 temp_fv1;
    f32 var_fv0;
    s16 temp_v1;
    s32 temp_fv1_2;
    s32 var_a0;
    s32 var_a2;
    u16 *temp_a3;
    u16 *temp_s0;
    u16 *var_v0;
    u16 *var_v1;
    u16 var_v0_2;
    void *temp_a1;

    temp_s0 = getTableItem(M2C_FIELD(&func_8012218C_raw_slot_04, s32 **, 0xEC), 0x160004U);
    temp_fv1 = (f32) (*temp_s0 - 1);
    temp_a3 = getTableItem(M2C_FIELD(&func_8012218C_raw_slot_04, s32 **, 0xEC), 0x160005U);
    if (arg1 < 0.0f) {
      f32 var_fv0_1;
        var_fv0_1 = temp_fv1 * -arg1;
      temp_fv1_2 = (s32) var_fv0_1;
    } else {
      f32 var_fv0_2;
        var_fv0_2 = temp_fv1 * arg1;
      temp_fv1_2 = (s32) var_fv0_2;
    }
    
    temp_a1 = M2C_FIELD(M2C_FIELD(arg0, s32 **, 4), s32 **, 0x10);
    var_a0 = M2C_FIELD(temp_a1, s32 *, 0xC);
    var_v1 = temp_s0;
    if (arg1 < 0.0f) {
        var_v0 = temp_a3;
        goto block_9;
    }
    var_v1 = temp_a3;
    if (!(arg1 > 0.0f)) {
        if (((var_a0 == (s32) temp_s0) | (var_a0 == (s32) temp_a3)) != 0) {
            goto block_19;
        }
    } else {
        var_v0 = temp_s0;
block_9:
        if (var_a0 == 0) {
            var_a2 = 0;
            var_a0 = (s32) var_v1;
            goto block_21;
        }
        if (var_a0 == var_v1) {
            temp_v1 = M2C_FIELD(temp_a1, s16 *, 6);
            if (temp_v1 < temp_fv1_2) {
            var_a2 = M2C_FIELD(temp_a1, s16 *, 6);
            var_a2 = var_a2 + 1;
            var_v0_2 = M2C_FIELD(temp_a1, u16 *, 0) & 0xFFF6;
            goto block_20;
        }
            else {
                if (temp_fv1_2 >= temp_v1) {
                    M2C_FIELD(temp_a1, u16 *, 0) |= 1;
                    return;
                }
                goto block_19;
            }}
        var_a0 = (s32) var_v0;
        if (var_a0 == var_v0) {
block_19:
            var_a2 = M2C_FIELD(temp_a1, s16 *, 6);
            var_a2 = var_a2 - 1;
            var_v0_2 = (M2C_FIELD(temp_a1, u16 *, 0) & 0xFFFE) | 8;
block_20:
            M2C_FIELD(temp_a1, u16 *, 0) = var_v0_2;
block_21:
            initTrackSet(var_a0, temp_a1, var_a2);
        }
    }
}
