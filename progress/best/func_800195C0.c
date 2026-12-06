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

void offsetPointFromOrigin();
void offsetPointToWorld();
void transformBoxToLocal();
s32 aabbOverlaps();
s32 func_80017C20();
f32 vec3DistanceBetween();
extern u32 gSectorCount;
extern s32 gSectors;

void func_800195C0(void *arg0, void *arg1) {
    s32 *sp10;
    s32 sp14[10];
    s32 sp3C;
    s32 sp40;
    s32 sp44;
    s32 sp48;
    
    s32 sp50;
    s32 sp54;
    s32 sp58;
    s32 sp5C;
    char sp70[0x8];
    f32 sp78;
    f32 sp84[2];
    f32 sp94;
    f32 spA4;
    f32 spB0;
    char spB8[0x48];
    s32 sp100;
    s32 sp11C;
    u32 sp124;
    s32 *sp12C;
    s32 *sp134;
    s32 *sp13C;
    s32 *sp144;
    char *var_s0;
    char *var_s1;
    char *var_v1;
    f32 temp_fv0;
    f32 var_fs0;
    s32 temp_s4_2;
    s32 var_s2;
s32 __repair_phase_var_s2;
    
    
    u32 temp_a3;
    void *temp_s3;
    void *var_fp;

    var_s2 = 0;
    var_v1 = sp70;
    var_fs0 = 0.0f;
    temp_s4_2 = (u32) ((*(s32 **)((s8 *)(*(s32 **)((s8 *)arg0 + 4)) + 4)));
    loop_0: {
        (*(f32 *)((s8 *)var_v1 + 0)) = (f32) (*(f32 *)((s8 *)arg0 + 0x68));
        (*(f32 *)((s8 *)var_v1 + 4)) = (f32) (*(f32 *)((s8 *)arg0 + 0x6C));
        var_s2 += 1;
        (*(f32 *)((s8 *)var_v1 + 8)) = (f32) (*(f32 *)((s8 *)arg0 + 0x70));
        var_v1 += 0xC;
    } if (var_s2 < 6) { goto loop_0; }
    sp78 += (*(f32 *)((s8 *)((void *) temp_s4_2) + 0x28));
    sp84[0] += (*(f32 *)((s8 *)((void *) temp_s4_2) + 0x1C));
    { void *__fence_temp_s4; do { __fence_temp_s4 = ((void *) temp_s4_2); } while (0); sp84[1] += (*(f32 *)((s8 *)__fence_temp_s4 + 0x20)); }
    sp94 += (*(f32 *)((s8 *)((void *) temp_s4_2) + 0x14));
    spA4 += (*(f32 *)((s8 *)((void *) temp_s4_2) + 0x24));
    sp10 = spB8;
    sp14[1] = 6;
    spB0 += (*(f32 *)((s8 *)((void *) temp_s4_2) + 0x18));
    sp14[3] = (*(f32 *)((s8 *)arg0 + 0x68)) - (*(f32 *)((s8 *)arg0 + 0x80));
    sp14[4] = (*(f32 *)((s8 *)arg0 + 0x6C)) - (*(f32 *)((s8 *)arg0 + 0x84));
    sp14[5] = (*(f32 *)((s8 *)arg0 + 0x70)) - (*(f32 *)((s8 *)arg0 + 0x88));
    sp14[8] = (*(s32 *)((s8 *)arg1 + 0x20)) | 0xA00;
    (*(s32 *)((s8 *)arg1 + 0x24)) = 0;
    sp124 = 0;
    sp11C = gSectors;
    if (gSectorCount != 0) {
        sp134 = sp70;
        sp12C = &sp100;
        sp144 = &sp3C;
        sp13C = spB8;
        var_fp = sp11C + 0x2E;
        do {
            if (aabbOverlaps(arg0 + 0x1C0, sp11C + 0x14) & 0xFF) {
                __repair_phase_var_s2 = 0;
                if (__repair_phase_var_s2 < (s32) (*(u16 *)((s8 *)var_fp + 0))) {
                    do {
                        temp_s3 = *(s32 *)((__repair_phase_var_s2 * 4) + (*(s32 *)((s8 *)var_fp + 0xA)));
                        temp_s4_2 = (*(s32 *)((s8 *)temp_s3 + 4));
                        transformBoxToLocal(arg0 + 0x1C0, temp_s3 + 0x14, sp12C);
                        if (aabbOverlaps(sp12C, temp_s4_2 + 0x14) & 0xFF) {
                            var_s2 = 0;
                            var_s1 = sp13C;
                            var_s0 = sp134;
                            __repair_rows: {
                                offsetPointFromOrigin(var_s0, temp_s3 + 0x14, var_s1);
                                var_s1 += 0xC;
                                var_s2 += 1;
                                var_s0 += 0xC;
                            }
if (var_s2 < 6) goto __repair_rows;
                            sp14[2] = temp_s4_2;
                            sp14[6] = 0;
                            sp14[7] = 0;
loop_10:
                            if (func_80017C20(&sp10) & 0xFF) {
                                offsetPointToWorld(sp144, temp_s3 + 0x14, sp144);
                                temp_fv0 = vec3DistanceBetween(arg0 + 0x68, sp144);
                                if (((*(s32 *)((s8 *)arg1 + 0x24)) == 0) | (temp_fv0 < var_fs0)) {
                                    (*(s32 *)((s8 *)arg1 + 8)) = sp14[2];
                                    (*(s32 *)((s8 *)arg1 + 0x18)) = sp14[6];
                                    do { (*(s32 *)((s8 *)arg1 + 0x24)) = sp14[9];
                                    (*(s32 *)((s8 *)arg1 + 0x30)) = sp40;
                                    (*(s32 *)((s8 *)arg1 + 0x2C)) = sp3C;
                                    (*(s32 *)((s8 *)arg1 + 0x34)) = sp44;
                                    (*(s32 *)((s8 *)arg1 + 0x3C)) = sp44;
                                    (*(s32 *)((s8 *)arg1 + 0x38)) = sp48;
                                    (*(s32 *)((s8 *)arg1 + 0x40)) = sp50;
                                    (*(s32 *)((s8 *)arg1 + 0x48)) = sp58;
                                    (*(s32 *)((s8 *)arg1 + 0x44)) = sp54;
                                    (*(s32 *)((s8 *)arg1 + 0x4C)) = sp5C; } while (0);
                                    var_fs0 = temp_fv0;
                                }
                                goto loop_10;
                            }
                        }
                        __repair_phase_var_s2 += 1;
                    } while (__repair_phase_var_s2 < (s32) (*(u16 *)((s8 *)var_fp + 0)));
                }
            }
            temp_a3 = sp124 + 1;
            sp124 = temp_a3;
            temp_a3 = sp124;
            sp11C += 0x40;
            var_fp += 0x40;
        } while (temp_a3 < (u32) gSectorCount);
    }
}
