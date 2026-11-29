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

void func_8000D2D4(void *); /* matched callee */
void func_80021BEC(void *, s16); /* matched callee */
void * func_80021F10(s32, s32, f32, f32, s32); /* matched callee */
extern M2C_UNK D_8005A228;
extern M2C_UNK D_8005D1AC;
typedef struct { u16 f0; u8 pad[34]; } Slot_800C014C;
extern Slot_800C014C D_800C014C[];
extern M2C_UNK D_800C0740;
extern void *D_80117818;
extern u16 D_80117888;
extern M2C_UNK D_8011BE90;
extern u8 D_8011F818;

void func_80014288(void) {
    s32 sp18[16];
    f32 temp_fv0;
    s16 temp_v0;
    s16 temp_v0_2;
    s16 temp_v0_3;
    s16 temp_v0_5;
    s16 temp_v0_7;
    s16 temp_v1;
    s16 var_a0;
    s16 var_a2;
    s16 var_s3;
    s16 var_s3_2;
    s16 var_s3_3;
    s16 var_s3_4;
    s16 var_s3_5;
    s16 var_s3_6;
    s16 var_t2;
    s16 var_v0_5;
    s16 var_v0_7;
    s32 temp_v0_4;
    s32 temp_v0_6;
    s32 temp_v1_2;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v0_6;
    u16 temp_v0_9;
    void *temp_a1;
    void *temp_v0_8;

    var_t2 = 0;
    if (!(M2C_FIELD(D_80117818, s32 *, 8) & 4)) {
        var_s3 = 0;
        var_v0 = 0 << 0x10;
        do {
            M2C_FIELD(((var_v0 >> 0xF) + &sp18[0]), s16 *, 8) = 0;
            temp_v0 = var_s3 + 1;
            var_s3 = temp_v0;
            var_v0 = var_s3 << 0x10;
        } while (temp_v0 < 4);
        var_s3_2 = 0;
        do {
            var_a2 = 0;
            if ((s32) D_8011F818 > 0) {
                var_v0_2 = 0 << 0x10;
                do {
                    temp_v0_4 = var_v0_2 >> 0xF;
                    temp_a1 = temp_v0_4 + &sp18[0];
                    temp_v0_3 = var_a2 + 1;
                    var_a2 = temp_v0_3;
                    M2C_FIELD(temp_a1, u16 *, 8) = (u16) (M2C_FIELD(temp_a1, u16 *, 8) + *(s32 *)(temp_v0_4 + (((s32) (var_s3_2 << 0x10) >> 0xD) + &D_800C0740)));
                    var_v0_2 = var_a2 << 0x10;
                } while (temp_v0_3 < (s32) D_8011F818);
            }
            temp_v0_2 = var_s3_2 + 1;
            var_s3_2 = temp_v0_2;
        } while (temp_v0_2 < 4);
        var_s3_3 = 0;
        if (D_8011F818 != 0) {
            var_v0_3 = 0 << 0x10;
            do {
                temp_v1 = M2C_FIELD(((var_v0_3 >> 0xF) + &sp18[0]), s16 *, 8);
                if (var_t2 < temp_v1) {
                    var_t2 = temp_v1;
                }
                temp_v0_5 = var_s3_3 + 1;
                var_s3_3 = temp_v0_5;
                var_v0_3 = var_s3_3 << 0x10;
            } while (temp_v0_5 < (s32) D_8011F818);
        }
        var_a0 = 0;
        var_s3_4 = 0;
        if (D_8011F818 != 0) {
            var_v0_4 = 0 << 0x10;
            do {
                temp_v1_2 = var_v0_4 >> 0xF;
                var_v0_5 = var_s3_4 + 1;
                if (M2C_FIELD((temp_v1_2 + &sp18[0]), s16 *, 8) == var_t2) {
                    temp_v0_6 = var_a0 << 0x10;
                    var_a0 += 1;
                    *(s32 *)((temp_v0_6 >> 0xF) + &sp18[0]) = *(s32 *)(temp_v1_2 + &D_8011BE90);
                    var_v0_5 = var_s3_4 + 1;
                }
                var_s3_4 = var_v0_5;
                var_v0_4 = var_s3_4 << 0x10;
            } while (var_v0_5 < (s32) D_8011F818);
        }
        var_s3_5 = 0;
        if (var_a0 > 0) {
            do {
                temp_v0_8 = func_80021F10((var_s3_5 - 0x1FE) & 0xFFFF, *(((&sp18[0])[var_s3_5] * 4) + &D_8005A228), 0.0f, 0.0f, 0);
                func_80021BEC(temp_v0_8, 0x190);
                temp_fv0 = (f32) (var_s3_5 * 0x2D);
                temp_v0_7 = var_s3_5 + 1;
                var_s3_5 = temp_v0_7;
                M2C_FIELD(temp_v0_8, f32 *, 0x11C) = 140.0f;
                M2C_FIELD(temp_v0_8, f32 *, 0x118) = (f32) ((f32) (0xA0 - ((s32) ((var_a0 - 1) * 0x2D) / 2)) + temp_fv0);
            } while (temp_v0_7 < var_a0);
        }
        D_80117888 = 0;
    }
    temp_v0_9 = D_80117888 + 1;
    D_80117888 = temp_v0_9;
    if ((s16) temp_v0_9 >= 0x79) {
        if ((s16) temp_v0_9 == 0x258) {
            func_8000D2D4(&D_8005D1AC);
            return;
        }
        var_s3_6 = 0;
        if (D_8011F818 != 0) {
            var_v0_6 = 0 << 0x10;
            do {
                var_v0_7 = var_s3_6 + 1;
                if (D_800C014C[var_v0_6 >> 0x10].f0 & 0x400) {
                    func_8000D2D4(&D_8005D1AC);
                    var_v0_7 = var_s3_6 + 1;
                }
                var_s3_6 = var_v0_7;
                var_v0_6 = var_s3_6 << 0x10;
            } while (var_v0_7 < (s32) D_8011F818);
        }
    }
}
