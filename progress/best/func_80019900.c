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

void func_8001860C();
void func_80018640();
void func_80018674();
f32 func_8002405C();
s32 func_8001719C();
s32 func_80017C20();

typedef struct { f32 x, y, z; } F32x3;
void func_80019900(void *arg0, void *arg1) {
    s32 *sp10;
    u32 sp14[2];
    f32 sp1C[3];
    s32 sp28[4];
    s32 sp3C[6];
    f32 sp54[7];
    u8 sp70[0x60];
    u8 spD0[0x1C];
    s32 spEC;
    s32 *sp104;
    s32 *spF4;
    s32 *spFC;
    void *sp11C;
    s32 *temp_a2;
    char *var_s3;
    s32 temp_s4;
    s32 var_s1;
    s32 var_s7;
    u32 var_s0;
    void *temp_fp;
    void *temp_s5;

    sp10 = sp70;
    sp14[0] = (*(u32 *)((s8 *)arg0 + 0x194));
    sp1C[0] = (*(f32 *)((s8 *)arg0 + 0x68)) - (*(f32 *)((s8 *)arg0 + 0x80));
    sp1C[1] = (*(f32 *)((s8 *)arg0 + 0x6C)) - (*(f32 *)((s8 *)arg0 + 0x84));
    spEC = 0;
    spFC = sp70;
    spF4 = spD0;
    sp104 = sp3C;
    sp1C[2] = (*(f32 *)((s8 *)arg0 + 0x70)) - (*(f32 *)((s8 *)arg0 + 0x88));
    sp11C = arg0;
    var_s1 = (*(volatile s32 *)((s8 *)arg1 + 0x20)); sp28[2] = var_s1 | 0x140;
    (*(volatile s32 *)((s8 *)arg1 + 0x24)) = 0;
    (*(s32 *)((s8 *)arg1 + 0x28)) = 0;
    for (;;) {
        temp_fp = (*(s32 **)((s8 *)sp11C + 0x1D8));
        if (temp_fp != NULL) {
            if (func_8001719C(arg0 + 0x1C0, temp_fp + 0x14) & 0xFF) {
                if ((var_s7 = 0) < (s32) (*(u16 *)((s8 *)temp_fp + 0x2E))) {
                    do {
                        temp_s5 = *(s32 *)((var_s7 * 4) + (*(s32 *)((s8 *)temp_fp + 0x38)));
                        temp_s4 = (*(s32 *)((s8 *)temp_s5 + 4));
                        func_80018674(arg0 + 0x1C0, temp_s5 + 0x14, spF4);
                        if (func_8001719C(spF4, temp_s4 + 0x14) & 0xFF) {
                            sp28[0] = 0;
                            sp28[1] = 0;
                            var_s0 = 0;
                            if ((*(u32 *)((s8 *)arg0 + 0x194)) > var_s0) {
                                var_s3 = spFC;
                                var_s1 = 0;
                                do {
                                    temp_a2 = var_s3;
                                    var_s3 += 0xC;
                                    func_8001860C((*(s32 *)((s8 *)arg0 + 0x198)) + var_s1, temp_s5 + 0x14, temp_a2);
                                    var_s0 += 1;
                                    var_s1 += 0xC;
                                } while (var_s0 < (u32) (*(u32 *)((s8 *)arg0 + 0x194)));
                            }
                            sp14[1] = temp_s4;
                            while (func_80017C20(&sp10) & 0xFF) {
                                func_80018640(sp104, temp_s5 + 0x14, sp104);
                                if ((*(s32 *)((s8 *)arg1 + 0x28)) == 0) {
                                    (*(s32 *)((s8 *)arg1 + 0x28)) = 1;
                                    (*(s32 *)((s8 *)arg1 + 0x18)) = sp28[0];
                                    (*(s32 *)((s8 *)arg1 + 0x24)) = sp28[3];
                                    (*(s32 *)((s8 *)arg1 + 0x2C)) = sp3C[0];
                                    (*(s32 *)((s8 *)arg1 + 0x30)) = sp3C[1];
                                    (*(s32 *)((s8 *)arg1 + 0x34)) = sp3C[2];
                                    (*(s32 *)((s8 *)arg1 + 0x38)) = sp3C[3];
                                    (*(s32 *)((s8 *)arg1 + 0x3C)) = sp3C[4];
                                    (*(s32 *)((s8 *)arg1 + 0x40)) = sp3C[5];
                                    *(F32x3 *)((char *)(arg1) + 0x44) = *(F32x3 *)&sp54[0];
                                    *(F32x3 *)((char *)(arg1) + 0x50) = *(F32x3 *)&sp54[0];
                                } else if (func_8002405C(sp54, arg1 + 0x44) < 0.9f) {
                                    (*(s32 *)((s8 *)arg1 + 0x28)) = (s32) ((*(s32 *)((s8 *)arg1 + 0x28)) + 1);
                                    (*(f32 *)((s8 *)arg1 + 0x50)) = (f32) ((*(f32 *)((s8 *)arg1 + 0x50)) + sp54[0]);
                                    (*(f32 *)((s8 *)arg1 + 0x54)) = (f32) ((*(f32 *)((s8 *)arg1 + 0x54)) + sp54[1]);
                                    (*(f32 *)((s8 *)arg1 + 0x58)) = (f32) ((*(f32 *)((s8 *)arg1 + 0x58)) + sp54[2]);
                                }
                            }
                        }
                        var_s7 += 1;
                    } while (var_s7 < (s32) (*(u16 *)((s8 *)temp_fp + 0x2E)));
                }
            }
            sp11C += 4;
            var_s1 = spEC + 1;
            spEC = var_s1;
            if (var_s1 < 4) {
                continue;
            }
        }
        break;
    }
}
