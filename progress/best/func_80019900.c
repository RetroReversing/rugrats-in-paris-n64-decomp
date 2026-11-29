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

void func_8001860C(void *, void *, void *); /* matched callee */
void func_80018640(void *, void *, void *); /* matched callee */
void func_80018674(void *, void *, void *); /* matched callee */
f32 func_8002405C(void *, void *); /* matched callee */
s32 func_8001719C(M2C_UNK *, s32);                  /* extern */
s32 func_80017C20(M2C_UNK **);                      /* extern */

void func_80019900(void *arg0, void *arg1) {
    s32 sp34;
    s32 sp40;
    s32 sp44;
    s32 sp48;
    s32 sp4C;
    s32 sp50;
    M2C_UNK *sp10;
    u32 sp14;
    s32 sp18;
    f32 sp1C;
    f32 sp20;
    f32 sp24;
    s32 sp28;
    s32 sp2C;
    s32 sp30;
    s32 sp3C;
    f32 sp54[3];
    M2C_UNK sp70;
    M2C_UNK spD0;
    s32 spEC;
    M2C_UNK *spF4;
    M2C_UNK *spFC;
    s32 *sp104;
    void *sp11C;
    M2C_UNK *temp_a2;
    M2C_UNK *var_s3;
    s32 temp_a3;
    s32 temp_s4;
    s32 var_s1;
    s32 var_s7;
    u32 var_s0;
    void *temp_fp;
    void *temp_s5;

    sp10 = &sp70;
    sp14 = M2C_FIELD(arg0, u32 *, 0x194);
    sp1C = M2C_FIELD(arg0, f32 *, 0x68) - M2C_FIELD(arg0, f32 *, 0x80);
    sp20 = M2C_FIELD(arg0, f32 *, 0x6C) - M2C_FIELD(arg0, f32 *, 0x84);
    spF4 = &spD0;
    spEC = 0;
    spFC = &sp70;
    sp104 = &sp3C;
    sp24 = M2C_FIELD(arg0, f32 *, 0x70) - M2C_FIELD(arg0, f32 *, 0x88);
    sp11C = arg0;
    sp30 = M2C_FIELD(arg1, s32 *, 0x20) | 0x140;
    M2C_FIELD(arg1, s32 *, 0x24) = 0;
    M2C_FIELD(arg1, s32 *, 0x28) = 0;
loop_1:
    temp_fp = M2C_FIELD(sp11C, M2C_UNK **, 0x1D8);
    if (temp_fp != NULL) {
        if (func_8001719C(arg0 + 0x1C0, temp_fp + 0x14) & 0xFF) {
            var_s7 = 0;
            if ((s32) M2C_FIELD(temp_fp, u16 *, 0x2E) > 0) {
                do {
                    temp_s5 = *(s32 *)((var_s7 * 4) + M2C_FIELD(temp_fp, s32 *, 0x38));
                    temp_s4 = M2C_FIELD(temp_s5, s32 *, 4);
                    func_80018674(arg0 + 0x1C0, temp_s5 + 0x14, spF4);
                    if (func_8001719C(spF4, temp_s4 + 0x14) & 0xFF) {
                        var_s0 = 0;
                        if (M2C_FIELD(arg0, u32 *, 0x194) != 0) {
                            var_s3 = spFC;
                            var_s1 = 0;
                            do {
                                temp_a2 = var_s3;
                                var_s3 += 0xC;
                                func_8001860C(M2C_FIELD(arg0, s32 *, 0x198) + var_s1, temp_s5 + 0x14, temp_a2);
                                var_s0 += 1;
                                var_s1 += 0xC;
                            } while (var_s0 < (u32) M2C_FIELD(arg0, u32 *, 0x194));
                        }
                        sp18 = temp_s4;
                        sp28 = 0;
                        sp2C = 0;
loop_9:
                        if (func_80017C20(&sp10) & 0xFF) {
                            func_80018640(sp104, temp_s5 + 0x14, sp104);
                            if (M2C_FIELD(arg1, s32 *, 0x28) == 0) {
                                M2C_FIELD(arg1, s32 *, 0x28) = 1;
                                M2C_FIELD(arg1, s32 *, 0x18) = sp28;
                                M2C_FIELD(arg1, s32 *, 0x24) = sp34;
                                M2C_FIELD(arg1, s32 *, 0x2C) = sp3C;
                                M2C_FIELD(arg1, s32 *, 0x30) = sp40;
                                M2C_FIELD(arg1, s32 *, 0x34) = sp44;
                                M2C_FIELD(arg1, s32 *, 0x38) = sp48;
                                M2C_FIELD(arg1, s32 *, 0x3C) = sp4C;
                                M2C_FIELD(arg1, s32 *, 0x40) = sp50;
                                M2C_FIELD(arg1, f32 *, 0x44) = sp54[0];
                                M2C_FIELD(arg1, f32 *, 0x48) = sp54[1];
                                M2C_FIELD(arg1, f32 *, 0x4C) = sp54[2];
                                M2C_FIELD(arg1, f32 *, 0x50) = sp54[0];
                                M2C_FIELD(arg1, f32 *, 0x54) = sp54[1];
                                M2C_FIELD(arg1, f32 *, 0x58) = sp54[2];
                            } else if (func_8002405C(sp54, arg1 + 0x44) < 0.9f) {
                                M2C_FIELD(arg1, s32 *, 0x28) = (s32) (M2C_FIELD(arg1, s32 *, 0x28) + 1);
                                M2C_FIELD(arg1, f32 *, 0x50) = (f32) (M2C_FIELD(arg1, f32 *, 0x50) + sp54[0]);
                                M2C_FIELD(arg1, f32 *, 0x54) = (f32) (M2C_FIELD(arg1, f32 *, 0x54) + sp54[1]);
                                M2C_FIELD(arg1, f32 *, 0x58) = (f32) (M2C_FIELD(arg1, f32 *, 0x58) + sp54[2]);
                            }
                            goto loop_9;
                        }
                    }
                    var_s7 += 1;
                } while (var_s7 < (s32) M2C_FIELD(temp_fp, u16 *, 0x2E));
            }
        }
        sp11C += 4;
        temp_a3 = spEC + 1;
        spEC = temp_a3;
        if (temp_a3 < 4) {
            goto loop_1;
        }
    }
}
