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
s32 func_800178AC(M2C_UNK *, M2C_UNK, s32 *, M2C_UNK, s32 *, f32 *, M2C_UNK *, s32, s32); /* extern */

struct __rows_spBC_c { struct { f32 m0; f32 m4; f32 m8; } e[1]; };
void func_80018C1C(void *arg0, s32 *arg1, void *arg2, s32 arg3, s32 arg4) {
    char sp28[0x18];
    char sp40[0x30];
    f32 sp70[3];
    f32 sp80[3];
    s32 sp90;
    M2C_UNK sp94;
    s32 *sp9C;
    void *spA4;
    s32 spAC;
    s32 spB4;
    M2C_UNK *spBC;
    M2C_UNK *var_s0;
    s32 *temp_s4;
    s32 temp_t0;
    s32 var_s1;
    s32 var_s2;
    s32 var_s5;
    void *temp_s3;
    void *temp_s6;
    void *var_fp;

    sp9C = arg1;
    spA4 = arg2;
    spAC = arg3;
    spB4 = 0;
    spBC = sp40;
    var_fp = arg0;
    sp90 = 0;
    for (;;) {
        temp_s6 = M2C_FIELD(var_fp, M2C_UNK **, 0x1D8);
        if (temp_s6 != NULL) {
            int temp;
            var_s5 = 0;
loop_10:
            temp = (var_s5 < (s32) M2C_FIELD(temp_s6, u16 *, 0x2E)) & (sp90 == 0);
            if (!temp) {
                var_fp += 4;
                temp_t0 = spB4 + 1;
                spB4 = temp_t0;
                temp_t0 = spB4;
                if ((temp_t0 < 4) & (sp90 == 0)) {
                continue;
            }
                else {
                    goto block_12;
                }}
            do { do { temp_s3 = *(s32 *)((var_s5 * 4) + M2C_FIELD(temp_s6, s32 *, 0x38)); } while (0); } while (0);
            temp_s4 = M2C_FIELD(temp_s3, s32 **, 4);
            if (*temp_s4 & 0x100) {
                do { func_80018674(arg0 + 0x1C0, temp_s3 + 0x14, sp28); } while (0);
                if (func_8001719C(sp28, (s8 *) temp_s4 + 0x14) & 0xFF) {
                    var_s2 = 0;
                    for (; var_s2 < 4; var_s2++) {
                        func_8001860C(M2C_FIELD(arg0, s32 *, 0x198) + ((0) + var_s2 * 12), temp_s3 + 0x14, sp80);
                        (((struct __rows_spBC_c *)spBC)->e[var_s2].m0) = sp80[0];
                        (((struct __rows_spBC_c *)spBC)->e[var_s2].m4) = sp80[1];
                        (((struct __rows_spBC_c *)spBC)->e[var_s2].m8) = sp80[2];
                    }
                    do { if ((func_800178AC(sp40, 4, temp_s4, 0x110, &sp90, sp70, &sp94, spAC, arg4) & 0xFF) == 1) {
                        *sp9C = sp90;
                        M2C_FIELD(spA4, f32 *, 0) = sp70[0];
                        M2C_FIELD(spA4, f32 *, 4) = sp70[1];
                        M2C_FIELD(spA4, f32 *, 8) = sp70[2];
                        func_80018640(spA4, temp_s3 + 0x14, spA4);
                        return;
                    } } while (0);
                    goto block_9;
                }
            }
block_9:
            var_s5 += 1;
            goto loop_10;
        }
        break;
    }
block_12:
    *sp9C = sp90;
}
