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
s32 func_800178AC(M2C_UNK *, u32, s32 *, s32, s32 *, M2C_UNK32 *, M2C_UNK *, s32, s32); /* extern */

void func_80018990(void *arg0, s32 *arg1, void *arg2, s32 arg3, s32 arg4) {
    M2C_UNK sp28;
    M2C_UNK sp40;
    M2C_UNK32 spA0[3];
    M2C_UNK32 spB0[3];
    f32 spC0[3];
    s32 spD0;
    M2C_UNK spD4;
    s32 *spDC;
    void *spE4;
    s32 spEC;
    s32 spF4;
    M2C_UNK *spFC;
    void *sp10C;
    M2C_UNK *var_s0;
    s32 *temp_s6;
    s32 temp_t0;
    s32 var_fp;
    s32 var_s2;
    s32 var_s4;
    u32 var_s1;
    void *temp_s3;
    void *temp_s7;

    spDC = arg1;
    spE4 = arg2;
    spEC = arg3;
    spD0 = 0;
    var_fp = 0x140;
    if (*spDC & 0x800) {
        spA0[0] = M2C_FIELD(spE4, M2C_UNK32 *, 0);
        spA0[1] = M2C_FIELD(spE4, M2C_UNK32 *, 4);
        spA0[2] = M2C_FIELD(spE4, M2C_UNK32 *, 8);
        var_fp = 0x940;
    }
    spF4 = 0;
    if (spD0 == 0) {
        spFC = &sp40;
        sp10C = arg0;
loop_4:
        temp_s7 = M2C_FIELD(sp10C, M2C_UNK **, 0x1D8);
        if (temp_s7 != NULL) {
            var_s4 = 0;
            if (((s32) M2C_FIELD(temp_s7, u16 *, 0x2E) > 0) & (spD0 == 0)) {
loop_6:
                temp_s3 = *(s32 *)((var_s4 * 4) + M2C_FIELD(temp_s7, s32 *, 0x38));
                temp_s6 = M2C_FIELD(temp_s3, s32 **, 4);
                if (*temp_s6 & 0x200) {
                    func_80018674(arg0 + 0x1C0, temp_s3 + 0x14, &sp28);
                    if (func_8001719C(&sp28, temp_s6 + 0x14) & 0xFF) {
                        var_s1 = 0;
                        if (M2C_FIELD(arg0, u32 *, 0x194) != 0) {
                            var_s0 = spFC;
                            var_s2 = 0;
                            do {
                                func_8001860C(M2C_FIELD(arg0, s32 *, 0x198) + var_s2, temp_s3 + 0x14, spC0);
                                M2C_FIELD(var_s0, f32 *, 0) = spC0[0];
                                M2C_FIELD(var_s0, f32 *, 4) = spC0[1];
                                var_s1 += 1;
                                M2C_FIELD(var_s0, f32 *, 8) = spC0[2];
                                var_s2 += 0xC;
                                var_s0 += 0xC;
                            } while (var_s1 < (u32) M2C_FIELD(arg0, u32 *, 0x194));
                        }
                        if (var_fp & 0x800) {
                            spB0[0] = spA0[0];
                            spB0[1] = spA0[1];
                            spB0[2] = spA0[2];
                        }
                        if ((func_800178AC(&sp40, M2C_FIELD(arg0, u32 *, 0x194), temp_s6, var_fp, &spD0, spB0, &spD4, spEC, arg4) & 0xFF) == 1) {
                            *spDC = spD0;
                            M2C_FIELD(spE4, M2C_UNK32 *, 0) = spB0[0];
                            M2C_FIELD(spE4, M2C_UNK32 *, 4) = spB0[1];
                            M2C_FIELD(spE4, M2C_UNK32 *, 8) = spB0[2];
                            func_80018640(spE4, temp_s3 + 0x14, spE4);
                            return;
                        }
                        goto block_15;
                    }
                }
block_15:
                var_s4 += 1;
                if (!((var_s4 < (s32) M2C_FIELD(temp_s7, u16 *, 0x2E)) & (spD0 == 0))) {
                    goto block_17;
                }
                goto loop_6;
            }
block_17:
            sp10C += 4;
            temp_t0 = spF4 + 1;
            spF4 = temp_t0;
            if (!((temp_t0 < 4) & (spD0 == 0))) {
                goto block_18;
            }
            goto loop_4;
        }
        goto block_18;
    }
block_18:
    *spDC = spD0;
}
