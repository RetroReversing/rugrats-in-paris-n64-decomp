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
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 func_8001719C();
void func_8001860C();
void func_80018640();
void func_80018674();
s32 func_800178AC();

void func_80018E20(void *arg0, s32 *arg1, void *arg2, void *arg3, void *arg4) {
    s32 spEC;
    s32 spF0;
    s32 spDC;
    s32 spE0;
    s32 sp11C;
    s32 sp120;
    s32 sp28[66];
    s32 spD8;
    f32 spE8;
    s32 spF8;
    f32 spFC;
    
    s32 sp108;
    f32 sp10C;
    s32 sp110;
    s32 sp118;
    s32 sp128;
    s32 sp12C;
    s32 sp130;
    s32 sp138;
    s32 sp13C;
    s32 *sp144;
    void *sp14C;
    void *sp154;
    s32 sp15C;
    s32 *sp164;
    s32 *sp16C;
    void *sp184;
    char *var_s0;
    s32 *temp_s6;
    s32 var_fp;
    s32 var_s2;
    s32 var_s4;
    u32 var_s1;
    void *temp_s3;
    void *temp_s7;

    var_fp = 0;
    sp144 = arg1;
    sp14C = arg2;
    sp154 = arg3;
    sp15C = 0;
    sp16C = &spF8;
    sp184 = arg0;
    sp164 = &sp28[14];
    sp138 = 0;
    sp10C = 0.0f;
    for (;;) {
        temp_s7 = (*(s32 **)((s8 *)sp184 + 0x1D8));
            if (temp_s7 != NULL) {
                var_s4 = 0;
                if (var_s4 < (s32) (*(u16 *)((s8 *)temp_s7 + 0x2E))) {
                    do {
                        temp_s3 = *(s32 *)((var_s4 * 4) + (*(s32 *)((s8 *)temp_s7 + 0x38)));
                        temp_s6 = (*(s32 **)((s8 *)temp_s3 + 4));
                        if (*temp_s6 & 0x100) {
                            do { do { func_80018674(arg0 + 0x1C0, temp_s3 + 0x14, sp28); } while (0); } while (0);
                            if (func_8001719C(sp28, temp_s6 + 0x5) & 0xFF) {
                                var_s1 = 0;
                                if ((*(u32 *)((s8 *)arg0 + 0x1A0)) != 0) {
                                    var_s0 = sp164;
                                    var_s2 = 0;
                                    __repair_rows: {
                                        do { func_8001860C((*(s32 *)((s8 *)arg0 + 0x1A4)) + var_s2, temp_s3 + 0x14, &spE8); } while (0);
                                        (*(f32 *)((s8 *)var_s0 + 0)) = spE8;
                                        (*(f32 *)((s8 *)var_s0 + 4)) = spEC;
                                        var_s1 += 1;
                                        (*(f32 *)((s8 *)var_s0 + 8)) = spF0;
                                        var_s2 += 0xC;
                                        var_s0 += 0xC;
                                    }
        if (var_s1 < (u32) (*(u32 *)((s8 *)arg0 + 0x1A0))) goto __repair_rows;
                                }
                                if ((func_800178AC(&sp28[14], (*(u32 *)((s8 *)arg0 + 0x1A0)), temp_s6, 0x210, &sp138, &spD8, &sp13C, &sp28[6], &sp118) & 0xFF) && ((spF8 = spD8, spFC = spDC, spDC = spE0, func_80018640(sp16C, temp_s3 + 0x14, sp16C), (var_fp == 0)) || (sp10C < spFC))) {
                                    sp108 = spF8;
                                    sp10C = spFC;
                                    sp110 = spDC;
                                    sp28[10] = sp28[6];
                                    sp28[11] = sp28[7];
                                    sp28[12] = sp28[8];
                                    sp128 = sp118;
                                    sp12C = sp11C;
                                    sp130 = sp120;
                                    var_fp = sp138;
                                }
                            }
                        }
                        var_s4 += 1;
                    } while (var_s4 < (s32) (*(u16 *)((s8 *)temp_s7 + 0x2E)));
                }
                sp184 += 4;
                var_s4 = sp15C + 1;
                sp15C = var_s4;
                if (var_s4 < 4) {
                    continue;
                }
            }
        break;
    }
    *sp144 = var_fp;
    (*(s32 *)((s8 *)sp154 + 0)) = sp28[10];
    (*(s32 *)((s8 *)sp154 + 4)) = sp28[11];
    (*(s32 *)((s8 *)sp154 + 8)) = sp28[12];
    (*(s32 *)((s8 *)sp14C + 0)) = sp108;
    (*(f32 *)((s8 *)sp14C + 4)) = sp10C;
    (*(s32 *)((s8 *)sp14C + 8)) = sp110;
    (*(s32 *)((s8 *)arg4 + 0)) = sp128;
    (*(s32 *)((s8 *)arg4 + 4)) = sp12C;
    (*(s32 *)((s8 *)arg4 + 8)) = sp130;
}
