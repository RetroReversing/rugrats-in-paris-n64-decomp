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

void spawnObjSlotAlt(void *, f32, s32); /* matched callee */
void addOwnerSlotEntry(void *, f32, f32, s32); /* matched callee */
s32 getMenuItemWidth();                    /* extern */
extern u16 D_80127DD4;
extern u16 gCounterValue;
extern u16 D_80127DD8;

typedef struct { unsigned char pad_0[2]; short field_2; unsigned char pad_4[22]; unsigned short field_1A; unsigned char pad_1C[92]; float field_78; unsigned char pad_7C[36]; float field_A0; unsigned char pad_A4[4]; float field_A8; unsigned char pad_AC[204]; float field_178; float field_17C; } __repair_record_arg0;
void func_80112924(void *arg0, void *arg1, void *arg2) {
    s32 unset_v0;
    f32 temp_fv1;
    f32 var_fs0;
    f32 var_fs2;
    f32 var_fv1;
    s16 temp_v1_3;
    s16 temp_v1_6;
    s16 temp_v1_7;
    s32 temp_a1;
    s32 temp_v1_2;
    s32 var_a1_3;
    s32 var_v0;
    s32 var_v0_2;
    u16 *temp_v1;
    u16 *temp_v1_4;
    u16 *temp_v1_5;
    u16 temp_a0;
    u16 var_a1;
    u16 var_a1_2;

    var_fs0 = 0.0f;
    var_fs2 = 0.0f;
    if (!(getMenuItemWidth() & 0xFFFF)) {
        if (!(((__repair_record_arg0*)arg0)->field_1A & 1)) {
            temp_v1 = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), u16 **, 0x10);
            *temp_v1 &= 0xFFF7;
            var_a1 = M2C_FIELD(arg2, u16 *, 0x4A);
            setActorAnimation(arg0, var_a1, 0);
        }
    } else {
        if (!(((__repair_record_arg0*)arg0)->field_1A & 1)) {
            if ((M2C_FIELD(arg1, s32 *, 0) & 0x10000) && ((temp_fv1 = M2C_FIELD(arg1, f32 *, 0x14), (temp_fv1 != 0.0f)) || (M2C_FIELD(arg1, f32 *, 0x18) != 0.0f))) {
                var_fs2 = M2C_FIELD(arg1, f32 *, 0x18) * 768.0f;
                var_fs0 = -(temp_fv1 * 0.6981317f);
            } else {
                temp_v1_2 = M2C_FIELD(arg1, s32 *, 4);
                if (temp_v1_2 & 0x80) {
                    var_fs0 = -0.6981317f;
                    var_v0 = temp_v1_2 & 0x10;
                } else {
                    if (temp_v1_2 & 0x40) {
                        var_fs0 = 0.6981317f;
                    }
                    var_v0 = M2C_FIELD(arg1, s32 *, 4) & 0x10;
                }
                if (var_v0 != 0) {
                    var_fs2 = 768.0f;
                } else if (M2C_FIELD(arg1, s32 *, 4) & 0x20) {
                    var_fs2 = -768.0f;
                }
            }
            if ((M2C_FIELD(arg1, s32 *, 4) & 0x4002) && (M2C_FIELD(arg2, s32 *, 0x18) != 0)) {
                var_fs0 = 0.0f;
                ((__repair_record_arg0*)arg0)->field_A8 = 0.0f;
                ((__repair_record_arg0*)arg0)->field_A0 = 0.0f;
                ((__repair_record_arg0*)arg0)->field_178 = 4608.0f;
                setActorAnimation(arg0, M2C_FIELD(arg2, u16 *, 0x1A), 0);
                var_fv1 = ((__repair_record_arg0*)arg0)->field_78 + 1.5707963f;
                var_fs2 = 0.0f;
                addOwnerSlotEntry(arg0, 3584.0f, var_fv1, 1);
            } else if ((M2C_FIELD(arg1, s32 *, 4) & 0x8000) && (M2C_FIELD(arg2, s32 *, 0x1C) != 0)) {
                var_fs0 = 0.0f;
                ((__repair_record_arg0*)arg0)->field_A8 = 0.0f;
                ((__repair_record_arg0*)arg0)->field_A0 = 0.0f;
                ((__repair_record_arg0*)arg0)->field_178 = 4608.0f;
                setActorAnimation(arg0, M2C_FIELD(arg2, u16 *, 0x1E), 0);
                var_fv1 = ((__repair_record_arg0*)arg0)->field_78 - 1.5707963f;
                var_fs2 = 0.0f;
                addOwnerSlotEntry(arg0, 3584.0f, var_fv1, 1);
            } else if ((M2C_FIELD(arg1, s32 *, 0xC) & 0x400) && (gCounterValue != 0)) {
                playSfxFromBank(7, 1);
                var_fs0 = 0.0f;
                var_fs2 = 0.0f;
                setActorAnimation(arg0, M2C_FIELD(arg2, u16 *, 0x16), 0);
            } else if (M2C_FIELD(arg1, s32 *, 0xC) & 0x800) {
                playSfxFromBank(7, 1);
                temp_a1 = M2C_FIELD(arg2, s32 *, 0x20);
                var_fs0 = 0.0f;
                var_fs2 = 0.0f;
                if (D_80127DD8 != temp_a1) {
                    setActorAnimation(arg0, temp_a1 & 0xFFFF, 0);
                    var_v0_2 = M2C_FIELD(arg2, s32 *, 0x20);
                } else {
                    setActorAnimation(arg0, M2C_FIELD(arg2, u16 *, 0x26), 0);
                    var_v0_2 = M2C_FIELD(arg2, s32 *, 0x24);
                }
                D_80127DD8 = (u16) var_v0_2;
            }
        }
        if (var_fs2 != 0.0f) {
            if (!(((__repair_record_arg0*)arg0)->field_1A & 1)) {
                ((__repair_record_arg0*)arg0)->field_178 = 2304.0f;
                ((__repair_record_arg0*)arg0)->field_17C = 1.5707963f;
                addOwnerSlotEntry(arg0, var_fs2, 0.0f, 0x10001);
                temp_v1_3 = ((__repair_record_arg0*)arg0)->field_2;
                if ((temp_v1_3 != M2C_FIELD(arg2, s32 *, 4)) && (temp_v1_3 != M2C_FIELD(arg2, s32 *, 0xC))) {
                    if (var_fs2 < 0.0f) {
                        temp_v1_4 = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), u16 **, 0x10);
                        *temp_v1_4 |= 8;
                        var_a1_2 = M2C_FIELD(arg2, u16 *, 0xA);
                    } else {
                        temp_v1_5 = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), u16 **, 0x10);
                        *temp_v1_5 &= 0xFFF7;
                        var_a1_2 = M2C_FIELD(arg2, u16 *, 0xE);
                    }
                    setActorAnimation(arg0, var_a1_2, 0);
                }
            }
        } else {
            temp_v1_6 = ((__repair_record_arg0*)arg0)->field_2;
            if ((temp_v1_6 == M2C_FIELD(arg2, s32 *, 4)) || (temp_v1_6 == M2C_FIELD(arg2, s32 *, 0xC))) {
                var_a1_2 = M2C_FIELD(arg2, u16 *, 0x12);
                setActorAnimation(arg0, var_a1_2, 0);
            } else if (M2C_FIELD(arg2, s32 *, 0x28) != 0) {
                temp_a0 = D_80127DD4 + 1;
                D_80127DD4 = temp_a0;
                if ((((__repair_record_arg0*)arg0)->field_2 == M2C_FIELD(arg2, s32 *, 0)) && ((u32) (temp_a0 & 0xFFFF) >= 0x3DU) && (rollPercent(0xA) & 0xFF)) {
                    temp_v1_7 = ((__repair_record_arg0*)arg0)->field_2;
                    if ((temp_v1_7 != M2C_FIELD(arg2, s32 *, 0x28)) && (temp_v1_7 != M2C_FIELD(arg2, s32 *, 0x2C)) && (temp_v1_7 != M2C_FIELD(arg2, s32 *, 0x30)) && (temp_v1_7 != M2C_FIELD(arg2, s32 *, 0x34))) {
                        playSfxFromBank(7, 6);
                        randomIndex(3);
                        var_a1_2 = M2C_FIELD(((unset_v0 * 4) + arg2), u16 *, 0x2A);
                        setActorAnimation(arg0, var_a1_2, 0);
                    }
                }
            }
        }
        if ((var_fs0 != 0.0f) && !(((__repair_record_arg0*)arg0)->field_1A & 1)) {
            spawnObjSlotAlt(arg0, var_fs0, 1);
            if ((var_fs2 == 0.0f) && (((((__repair_record_arg0*)arg0)->field_17C = 0.8726646f, (var_fs0 > 0.0f)) && (var_a1_3 = M2C_FIELD(arg2, s32 *, 0x38), (((__repair_record_arg0*)arg0)->field_2 != var_a1_3))) || ((var_fs0 < 0.0f) && (var_a1_3 = M2C_FIELD(arg2, s32 *, 0x3C), (((__repair_record_arg0*)arg0)->field_2 != var_a1_3))))) {
                var_a1 = var_a1_3 & 0xFFFF;
                setActorAnimation(arg0, var_a1, 0);
            }
        }
    }
}
