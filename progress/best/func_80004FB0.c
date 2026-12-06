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

float sinRad(float); /* matched callee */
float cosRad(float); /* matched callee */
s32 updateEffectObject();
void *spawnEffectObject();
s32 randomIndex();
s32 randomSymmetric();
s32 randomRange();
s32 rollPercent();
void *allocChunkData();
extern char D_8005A334[];
extern f64 D_80063B70;
extern f64 D_80063B78;
extern s32 gMenuStateBlock;

void func_80004FB0(void *arg0, f32 arg1, s32 arg2, s16 arg3) {
    f32 __repair_pin_0;
    f32 sp1C;
    f32 temp_fs0;
    f32 temp_fs0_2;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv0_4;
    f32 temp_fv0_5;
    f32 temp_fv0_6;
    f32 temp_fv0_7;
    f32 temp_fv0_8;
    f32 temp_fv0_9;
    f32 var_fs0;
    f32 var_fs1;
    f64 temp_fs2;
    f64 temp_fs3;
    s32 temp_s2;
    s32 var_a1;
    s32 var_s3;
    s32 var_v0;
    void *temp_v0;
    void *temp_v0_2;
    s32 temp;

    sp1C = arg1;
    temp = gMenuStateBlock & 4;
    if (temp) {
        var_s3 = 0;
        if (arg2 & 0xFFFF) {
            temp_s2 = arg3 & 0xFFFF;
            temp_fs3 = D_80063B70;
            temp_fs2 = D_80063B78;
            do {
                if (temp_s2 != 3) {
                  s32 var_a1_1;
                    if (temp_s2 < 4) {
                        if (temp_s2 != 2) {
                            goto block_12;
                        }
                        var_a1_1 = 0x1F00002C;
                    } else if (temp_s2 != 4) {
block_12:
                        var_a1_1 = 0x3E;
                    } else {
                        var_a1_1 = randomIndex(6) + 0x1F;
                    }
                  temp_v0 = spawnEffectObject(0x5488, var_a1_1, 0, 0);
                } else {
                  s32 var_a1_2;
                    var_a1_2 = 0x1F000017;
                  temp_v0 = spawnEffectObject(0x5488, var_a1_2, 0, 0);
                }
                
                if (temp_v0 != NULL) {
                    temp_v0_2 = allocChunkData(0xC);
                    M2C_FIELD(temp_v0, s32 **, 0x94) = temp_v0_2;
                    if (temp_s2 != 3) {
                        if (temp_s2 < 4) {
                            if (temp_s2 == 2) {
                                temp_fv0 = (f32) randomRange(0x190, 0x258) / (__repair_pin_0 = 100.0f);
                                M2C_FIELD(temp_v0, f32 *, 0xE4) = temp_fv0;
                                M2C_FIELD(temp_v0, f32 *, 0xE0) = temp_fv0;
                                var_fs0 = (f32) ((f64) randomSymmetric(0x50) * temp_fs3);
                                var_fs1 = (f32) ((f64) randomRange(5, 0x32) * temp_fs2) / (__repair_pin_0 = 100.0f);
                                temp_fv0_2 = (f32) ((f64) randomSymmetric(0x64) * temp_fs2) / (__repair_pin_0 = 100.0f);
                                M2C_FIELD(temp_v0, f32 *, 0x104) = -25.6f;
                                M2C_FIELD(temp_v0, f32 *, 0xF8) = temp_fv0_2;
                                M2C_FIELD(temp_v0, f32 *, 0xEC) = (f32) ((f64) randomSymmetric(0x14) * temp_fs3);
                                M2C_FIELD(temp_v0_2, s32 *, 8) = 0x4299999A;
                                M2C_FIELD(temp_v0, s32 **, 0xA0) = D_8005A334;
                            } else {
                                goto block_30;
                            }
                        } else if (temp_s2 == 4) {
                            temp_fv0_3 = (f32) randomRange(0xB4, 0xDC) / (__repair_pin_0 = 100.0f);
                            M2C_FIELD(temp_v0, f32 *, 0xE4) = temp_fv0_3;
                            M2C_FIELD(temp_v0, f32 *, 0xE0) = temp_fv0_3;
                            var_fs0 = (f32) ((f64) randomSymmetric(0x3C) * temp_fs3);
                            var_fs1 = (f32) ((f64) randomRange(3, 5) * temp_fs2) / (__repair_pin_0 = 100.0f);
                            temp_fv0_4 = (f32) ((f64) randomRange(0, 0x14) * temp_fs2) / (__repair_pin_0 = 100.0f);
                            M2C_FIELD(temp_v0, f32 *, 0x104) = -10.24f;
                            M2C_FIELD(temp_v0, f32 *, 0xF8) = temp_fv0_4;
                            M2C_FIELD(temp_v0, f32 *, 0xEC) = (f32) ((f64) randomSymmetric(0xA) * temp_fs3);
                            M2C_FIELD(temp_v0_2, s32 *, 8) = 0x41CCCCCD;
                        } else {
block_30:
                            temp_fv0_5 = (f32) randomRange(0x12C, 0x258) / (__repair_pin_0 = 100.0f);
                            M2C_FIELD(temp_v0, f32 *, 0xE4) = temp_fv0_5;
                            M2C_FIELD(temp_v0, f32 *, 0xE0) = temp_fv0_5;
                            var_fs0 = (f32) ((f64) randomSymmetric(0x50) * temp_fs3);
                            var_fs1 = (f32) ((f64) randomRange(5, 0x32) * temp_fs2) / (__repair_pin_0 = 100.0f);
                            temp_fv0_6 = (f32) ((f64) randomSymmetric(0x64) * temp_fs2) / (__repair_pin_0 = 100.0f);
                            M2C_FIELD(temp_v0, f32 *, 0x104) = -25.6f;
                            M2C_FIELD(temp_v0, f32 *, 0xF8) = temp_fv0_6;
                            M2C_FIELD(temp_v0, f32 *, 0xEC) = (f32) ((f64) randomSymmetric(0x14) * temp_fs3);
                            M2C_FIELD(temp_v0_2, s32 *, 8) = 0x4299999A;
                            M2C_FIELD(temp_v0, s8 *, 0x10C) = 0x40;
                        }
                        M2C_FIELD(temp_v0, f32 *, 0xA4) = (f32) M2C_FIELD(arg0, f32 *, 0);
                        M2C_FIELD(temp_v0, f32 *, 0xA8) = (f32) M2C_FIELD(arg0, f32 *, 4);
                        M2C_FIELD(temp_v0, f32 *, 0xAC) = (f32) M2C_FIELD(arg0, f32 *, 8);
                    } else {
                        if (!(rollPercent(0x3C) & 0xFF)) goto else_out_1;
                        var_v0 = 0x80505080;
                        else_back_1:
                        M2C_FIELD(temp_v0, s8 *, 0x10C) = var_v0;
                        M2C_FIELD(temp_v0, u8 *, 0x11C) = 0xFD;
                        temp_fv0_7 = (f32) randomRange(0x190, 0x1F4) / (__repair_pin_0 = 100.0f);
                        M2C_FIELD(temp_v0, f32 *, 0xE4) = temp_fv0_7;
                        M2C_FIELD(temp_v0, f32 *, 0xE0) = temp_fv0_7;
                        var_fs0 = (f32) ((f64) randomSymmetric(0x1E) * temp_fs3);
                        var_fs1 = (f32) ((f64) randomRange(5, 0x32) * temp_fs2) / (__repair_pin_0 = 100.0f);
                        temp_fv0_8 = (f32) ((f64) randomSymmetric(0x64) * temp_fs2) / (__repair_pin_0 = 100.0f);
                        M2C_FIELD(temp_v0, f32 *, 0x104) = -25.6f;
                        M2C_FIELD(temp_v0, f32 *, 0xF8) = temp_fv0_8;
                        M2C_FIELD(temp_v0, f32 *, 0xEC) = (f32) ((f64) randomSymmetric(0x14) * temp_fs3);
                        M2C_FIELD(temp_v0_2, s32 *, 8) = 0x4299999A;
                        if (0) {
                        else_out_1:
                            var_v0 = 0x80808080;
                            goto else_back_1;
                        }
                        M2C_FIELD(temp_v0, f32 *, 0xA4) = (f32) M2C_FIELD(arg0, f32 *, 0);
                        M2C_FIELD(temp_v0, f32 *, 0xA8) = (f32) M2C_FIELD(arg0, f32 *, 4);
                        M2C_FIELD(temp_v0, f32 *, 0xAC) = (f32) M2C_FIELD(arg0, f32 *, 8);
                    }
                    temp_fs0 = sp1C + var_fs0;
                    M2C_FIELD(temp_v0, f32 *, 0xD4) = (f32) M2C_FIELD(temp_v0, f32 *, 0xA4);
                    M2C_FIELD(temp_v0, f32 *, 0xD8) = (f32) M2C_FIELD(temp_v0, f32 *, 0xA8);
                    M2C_FIELD(temp_v0, f32 *, 0xDC) = (f32) M2C_FIELD(temp_v0, f32 *, 0xAC);
                    __repair_pin_0 = cosRad(temp_fs0);
                    temp_fv0_9 = var_fs1 * sinRad(temp_fs0);
                    M2C_FIELD(temp_v0, s32 (**)(void *), 0x90) = updateEffectObject;
                    M2C_FIELD(temp_v0, f32 *, 0xF4) = (f32) (var_fs1 * __repair_pin_0);
                    M2C_FIELD(temp_v0, f32 *, 0xFC) = temp_fv0_9;
                    M2C_FIELD(temp_v0_2, s16 *, 0) = 1;
                    M2C_FIELD(temp_v0_2, s16 *, 2) = 0;
                    M2C_FIELD(temp_v0_2, s16 *, 4) = arg3;
                    updateEffectObject(temp_v0);
                }
                var_s3 += 1;
            } while ((u32) (var_s3 & 0xFFFF) < (u32) (arg2 & 0xFFFF));
        }
    }
}
