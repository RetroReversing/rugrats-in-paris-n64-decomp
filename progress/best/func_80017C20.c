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

s32 intersectSegmentPlane(void *, void *, void *, void *, void *); /* matched callee */
s32 pointInPolygon(void *, void *, void *, void *); /* matched callee */
f32 vec3Length(void *, void *); /* matched callee */
void * getRecordByKind(s32 *); /* matched callee */
s32 func_80017C20(void *arg0) {
    f32 temp_load;
    s32 sp1C ; s32 unset_a1 ;
    s32 sp18 ; s32 sp20 ;
    s32 sp2C ; s32 sp28 ;
    s32 sp34 ; s32 sp30 ;
    s32 sp3C ; s32 sp38 ;
    void *sp44;
    void *sp4C;
    s32 sp54;
    void *sp5C;
    void *sp64;
    s32 sp6C ; s32 sp74 ;
    s32 sp7C;
    void *sp84;
    s32 *sp8C;
    f32 temp_fv0;
    f32 var_fs1;
    s32 *temp_a0;
    s32 *temp_v0;
    s32 *var_s5;
    s32 temp_v1 ; s32 temp_t0 ;
    s32 var_s2 ; s32 var_s0 ;
    s32 var_v0_2 ; s32 var_v0 ;
    u32 temp_fp;
    u32 var_a0;
    u32 var_s7;
    void *temp_t0_2;
    void *var_s1;
    void *var_s4;
    void *var_s6;

    temp_t0 = M2C_FIELD(arg0, s32 *, 4);
    var_fs1 = 0.0f;
    sp54 = temp_t0;
    if (temp_t0 < 2) {
        return 0;
    }
    temp_t0_2 = M2C_FIELD(arg0, M2C_UNK **, 8);
    sp64 = temp_t0_2;
    temp_a0 = M2C_FIELD(arg0, s32 **, 0x18);
    sp5C = M2C_FIELD(temp_t0_2, M2C_UNK **, 0x38);
    if (temp_a0 == NULL) {
        var_s5 = M2C_FIELD(sp64, s32 **, 0x3C);
        temp_t0_2 = M2C_FIELD(sp64, M2C_UNK **, 0x40);
        var_a0 = 0;
    } else {
        temp_v0 = getRecordByKind(temp_a0);
        var_a0 = M2C_FIELD(arg0, u32 *, 0x1C) + 1;
        M2C_FIELD(arg0, u32 *, 0x1C) = var_a0;
        var_s5 = temp_v0;
        var_s4 = M2C_FIELD(sp64, M2C_UNK **, 0x40) + (var_a0 * 0xC);
    }
    temp_fp = M2C_FIELD(arg0, u32 *, 0x20);
    var_s7 = var_a0;
    sp44 = M2C_FIELD(arg0, M2C_UNK **, 0);
    sp4C = arg0 + 0x2C;
    if (var_s7 < (u32) M2C_FIELD(sp64, u32 *, 0x30)) {
        sp7C = temp_fp & 0x100;
        sp6C = (temp_fp >> 6) & 1;
        sp74 = (temp_fp >> 4) & 1;
        var_s6 = var_s4 + 8;
        sp84 = (sp54 * 0xC) + sp44;
        sp8C = &sp18;
loop_7:
        temp_v1 = M2C_FIELD(var_s5, u16 *, 0) & 0x1F;
        var_s0 = 0;
        if (temp_fp & 0xF0) {
            var_s0 = (sp6C & (temp_v1 == 4)) << 6;
            if (sp74 & (temp_v1 == 1)) {
                var_s0 |= 0x10;
            }
            if (var_s0 != 0) {
                goto block_11;
            }
            goto block_34;
        }
block_11:
        if (!(temp_fp & 0x800) || !(((M2C_FIELD(var_s4, f32 *, 0) * M2C_FIELD(arg0, f32 *, 0xC)) + (M2C_FIELD(var_s6, f32 *, -4) * M2C_FIELD(arg0, f32 *, 0x10)) + (M2C_FIELD(var_s6, f32 *, 0) * M2C_FIELD(arg0, f32 *, 0x14))) > 0.0f)) {
            if (sp7C != 0) {
                sp34 = M2C_FIELD(sp84, s32 *, -0xC);
                sp38 = M2C_FIELD(sp84, s32 *, -8);
                sp3C = M2C_FIELD(sp84, s32 *, -4);
            }
            var_s2 = 0;
            if (sp54 > 0) {
                var_s1 = sp44;
                __repair_rows: {
                    if (sp7C == 0) {
                        var_s2 += 1;
                        sp28 = M2C_FIELD(var_s1, s32 *, 0);
                        sp2C = M2C_FIELD(var_s1, s32 *, 4);
                        sp30 = M2C_FIELD(var_s1, s32 *, 8);
                        sp34 = M2C_FIELD(var_s1, s32 *, 0xC);
                        sp38 = M2C_FIELD(var_s1, s32 *, 0x10);
                        sp3C = M2C_FIELD(var_s1, s32 *, 0x14);
                        var_s1 += 0xC;
                        var_v0_2 = intersectSegmentPlane(&sp28, var_s4, sp5C + (M2C_FIELD(var_s5, u16 *, 4) * 0xC), sp4C, sp8C);
                    } else {
                        sp28 = sp34;
                        sp2C = sp38;
                        sp30 = sp3C;
                        sp34 = M2C_FIELD(var_s1, s32 *, 0);
                        sp38 = M2C_FIELD(var_s1, s32 *, 4);
                        sp3C = M2C_FIELD(var_s1, s32 *, 8);
                        var_v0_2 = intersectSegmentPlane(&sp28, var_s4, sp5C + (M2C_FIELD(var_s5, u16 *, 4) * 0xC), sp4C, sp8C);
                    }
                    if ((var_v0_2 & 0xFF) && (pointInPolygon(var_s5, sp5C, sp4C, var_s4) & 0xFF)) {
                        temp_fv0 = vec3Length(sp8C, unset_a1);
                        if (!(temp_fv0 < var_fs1)) {
                            var_fs1 = temp_fv0;
                            if (M2C_FIELD(var_s4, f32 *, 0) != 0.0f) {
                                var_s0 |= 1;
                            }
                            if (M2C_FIELD(var_s6, f32 *, -4) != 0.0f) {
                                var_s0 |= 2;
                            }
                            if (M2C_FIELD(var_s6, f32 *, 0) != 0.0f) {
                                var_s0 |= 4;
                            }
                            M2C_FIELD(arg0, s32 *, 0x24) = var_s0;
                            M2C_FIELD(arg0, s32 **, 0x18) = var_s5;
                            temp_load = M2C_FIELD(var_s4, f32 *, 0);
                            M2C_FIELD(arg0, u32 *, 0x1C) = var_s7;
                            M2C_FIELD(arg0, f32 *, 0x44) = (f32) temp_load;
                            M2C_FIELD(arg0, s32 *, 0x48) = (s32) M2C_FIELD(var_s4, s32 *, 4);
                            M2C_FIELD(arg0, s32 *, 0x4C) = (s32) M2C_FIELD(var_s4, s32 *, 8);
                            M2C_FIELD(arg0, s32 *, 0x38) = sp18;
                            M2C_FIELD(arg0, s32 *, 0x3C) = sp1C;
                            M2C_FIELD(arg0, s32 *, 0x40) = sp20;
                        }
                    }
                    var_s2 += 1;
                    var_s1 += 0xC;
                }
if (var_s2 < sp54) goto __repair_rows;
            }
            var_v0 = 1;
            if (!(var_s0 & 7)) {
                goto block_34;
            }
        } else {
block_34:
            var_s7 += 1;
            var_s6 += 0xC;
            var_s4 += 0xC;
            var_s5 = getRecordByKind(var_s5);
            if (var_s7 >= (u32) M2C_FIELD(sp64, u32 *, 0x30)) {
                goto block_35;
            }
            goto loop_7;
        }
    } else {
block_35:
        var_v0 = 0;
        M2C_FIELD(arg0, s32 *, 0x24) = 0;
        M2C_FIELD(arg0, s32 **, 0x18) = NULL;
    }
    return var_v0;
}
