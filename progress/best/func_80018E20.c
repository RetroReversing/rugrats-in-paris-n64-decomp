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
s32 func_8001719C(M2C_UNK *, void *);               /* extern */
s32 func_800178AC(M2C_UNK *, u32, s32 *, M2C_UNK, s32 *, M2C_UNK32 *, M2C_UNK *, s32 *, s32 *); /* extern */

void func_80018E20(void *arg0, s32 *arg1, void *arg2, void *arg3, void *arg4) {
    s32 spEC;
    s32 spF0;
    s32 spDC;
    s32 spE0;
    s32 sp44;
    s32 sp48;
    s32 sp11C;
    s32 sp120;
    M2C_UNK sp28;
    s32 sp40;
    s32 sp50;
    s32 sp54;
    s32 sp58;
    M2C_UNK sp60;
    M2C_UNK32 spD8;
    f32 spE8;
    M2C_UNK32 spF8;
    f32 spFC;
    M2C_UNK32 sp100;
    M2C_UNK32 sp108;
    f32 sp10C;
    M2C_UNK32 sp110;
    s32 sp118;
    s32 sp128;
    s32 sp12C;
    s32 sp130;
    s32 sp138;
    M2C_UNK sp13C;
    s32 *sp144;
    void *sp14C;
    void *sp154;
    s32 sp15C;
    M2C_UNK *sp164;
    M2C_UNK32 *sp16C;
    void *sp184;
    M2C_UNK *var_s0;
    s32 *temp_s6;
    s32 temp_t0;
    s32 var_fp;
    s32 var_s2;
    s32 var_s4;
    u32 var_s1;
    void *temp_s3;
    void *temp_s7;

    var_fp = 0;
    sp164 = &sp60;
    sp144 = arg1;
    sp14C = arg2;
    sp154 = arg3;
    sp15C = 0;
    sp16C = &spF8;
    sp184 = arg0;
    sp138 = 0;
    sp10C = 0.0f;
loop_1:
    temp_s7 = M2C_FIELD(sp184, M2C_UNK **, 0x1D8);
    if (temp_s7 != NULL) {
        var_s4 = 0;
        if ((s32) M2C_FIELD(temp_s7, u16 *, 0x2E) > 0) {
            do {
                temp_s3 = *(s32 *)((var_s4 * 4) + M2C_FIELD(temp_s7, s32 *, 0x38));
                temp_s6 = M2C_FIELD(temp_s3, s32 **, 4);
                if (*temp_s6 & 0x100) {
                    func_80018674(arg0 + 0x1C0, temp_s3 + 0x14, &sp28);
                    if (func_8001719C(&sp28, temp_s6 + 0x14) & 0xFF) {
                        var_s1 = 0;
                        if (M2C_FIELD(arg0, u32 *, 0x1A0) != 0) {
                            var_s0 = sp164;
                            var_s2 = 0;
                            __repair_rows: {
                                func_8001860C(M2C_FIELD(arg0, s32 *, 0x1A4) + var_s2, temp_s3 + 0x14, &spE8);
                                M2C_FIELD(var_s0, f32 *, 0) = spE8;
                                M2C_FIELD(var_s0, f32 *, 4) = spEC;
                                var_s1 += 1;
                                M2C_FIELD(var_s0, f32 *, 8) = spF0;
                                var_s2 += 0xC;
                                var_s0 += 0xC;
                            }
if (var_s1 < (u32) M2C_FIELD(arg0, u32 *, 0x1A0)) goto __repair_rows;
                        }
                        if ((func_800178AC(&sp60, M2C_FIELD(arg0, u32 *, 0x1A0), temp_s6, 0x210, &sp138, &spD8, &sp13C, &sp40, &sp118) & 0xFF) && ((spF8 = spD8, spFC = spDC, sp100 = spE0, func_80018640(sp16C, temp_s3 + 0x14, sp16C), (var_fp == 0)) || (sp10C < spFC))) {
                            sp108 = spF8;
                            sp10C = spFC;
                            sp110 = sp100;
                            sp50 = sp40;
                            sp54 = sp44;
                            sp58 = sp48;
                            sp128 = sp118;
                            sp12C = sp11C;
                            sp130 = sp120;
                            var_fp = sp138;
                        }
                    }
                }
                var_s4 += 1;
            } while (var_s4 < (s32) M2C_FIELD(temp_s7, u16 *, 0x2E));
        }
        sp184 += 4;
        temp_t0 = sp15C + 1;
        sp15C = temp_t0;
        if (temp_t0 < 4) {
            goto loop_1;
        }
    }
    *sp144 = var_fp;
    M2C_FIELD(sp154, s32 *, 0) = sp50;
    M2C_FIELD(sp154, s32 *, 4) = sp54;
    M2C_FIELD(sp154, s32 *, 8) = sp58;
    M2C_FIELD(sp14C, M2C_UNK32 *, 0) = sp108;
    M2C_FIELD(sp14C, f32 *, 4) = sp10C;
    M2C_FIELD(sp14C, M2C_UNK32 *, 8) = sp110;
    M2C_FIELD(arg4, s32 *, 0) = sp128;
    M2C_FIELD(arg4, s32 *, 4) = sp12C;
    M2C_FIELD(arg4, s32 *, 8) = sp130;
}
