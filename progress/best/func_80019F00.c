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

float func_8004B770(float); /* matched callee */
float func_8004C250(float); /* matched callee */
M2C_UNK func_80022B40(M2C_UNK *, s32 *, f32 *);     /* extern */
M2C_UNK readRom(void *, M2C_UNK *);                 /* extern */
extern f32 D_800C0110;

void func_80019F00(void *arg0) {
    M2C_UNK sp10;
    s32 sp40[3];
    s32 sp50[3];
    f32 sp60[3];
    M2C_UNK *var_a3;
    f32 var_fv0;
    f32 var_fv0_2;
    f32 var_fv0_3;
    f32 var_fv0_4;
    f32 var_fv0_5;
    s32 *var_s2;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v1;
    s32 var_s3;
    void *var_a2;
    void *var_s1;

    var_s3 = 0;
    var_s2 = arg0 + 0xB8;
    var_s1 = arg0 + 0xBC;
    do {
        temp_v0 = M2C_FIELD(var_s1, s32 *, 0);
        switch (temp_v0) {
        case 1:
            if (*var_s2 & 1) {
                var_fv0 = M2C_FIELD(arg0, f32 *, 0xAC) + M2C_FIELD(var_s1, f32 *, 4);
            } else {
                var_fv0 = M2C_FIELD(arg0, f32 *, 0xAC) + (M2C_FIELD(var_s1, f32 *, 4) * D_800C0110);
            }
            M2C_FIELD(arg0, f32 *, 0xAC) = var_fv0;
            break;
        case 2:
            if (*var_s2 & 1) {
                var_fv0_2 = M2C_FIELD(arg0, f32 *, 0xB0) + M2C_FIELD(var_s1, f32 *, 4);
            } else {
                var_fv0_2 = M2C_FIELD(arg0, f32 *, 0xB0) + (M2C_FIELD(var_s1, f32 *, 4) * D_800C0110);
            }
            M2C_FIELD(arg0, f32 *, 0xB0) = var_fv0_2;
            break;
        case 3:
            if (*var_s2 & 1) {
                var_fv0_3 = M2C_FIELD(arg0, f32 *, 0xB4) + M2C_FIELD(var_s1, f32 *, 4);
            } else {
                var_fv0_3 = M2C_FIELD(arg0, f32 *, 0xB4) + (M2C_FIELD(var_s1, f32 *, 4) * D_800C0110);
            }
            M2C_FIELD(arg0, f32 *, 0xB4) = var_fv0_3;
            break;
        case 4:
            temp_v1 = *var_s2;
            temp_v0_2 = temp_v1 & 0x10000;
            if (temp_v1 & 1) {
                if (temp_v0_2 != 0) {
                    M2C_FIELD(arg0, f32 *, 0xA0) = (f32) (M2C_FIELD(arg0, f32 *, 0xA0) + (M2C_FIELD(var_s1, f32 *, 4) * func_8004C250(M2C_FIELD(arg0, f32 *, 0x78))));
                    var_fv0_4 = M2C_FIELD(arg0, f32 *, 0xA8) + (M2C_FIELD(var_s1, f32 *, 4) * func_8004B770(M2C_FIELD(arg0, f32 *, 0x78)));
                } else {
                    M2C_FIELD(arg0, f32 *, 0xA0) = (f32) (M2C_FIELD(arg0, f32 *, 0xA0) + (M2C_FIELD(var_s1, f32 *, 4) * func_8004C250(M2C_FIELD(var_s1, f32 *, 0xC))));
                    var_fv0_4 = M2C_FIELD(arg0, f32 *, 0xA8) + (M2C_FIELD(var_s1, f32 *, 4) * func_8004B770(M2C_FIELD(var_s1, f32 *, 0xC)));
                }
            } else if (temp_v0_2 != 0) {
                M2C_FIELD(arg0, f32 *, 0xA0) = (f32) (M2C_FIELD(arg0, f32 *, 0xA0) + (M2C_FIELD(var_s1, f32 *, 4) * func_8004C250(M2C_FIELD(arg0, f32 *, 0x78)) * D_800C0110));
                var_fv0_4 = M2C_FIELD(arg0, f32 *, 0xA8) + (M2C_FIELD(var_s1, f32 *, 4) * func_8004B770(M2C_FIELD(arg0, f32 *, 0x78)) * D_800C0110);
            } else {
                M2C_FIELD(arg0, f32 *, 0xA0) = (f32) (M2C_FIELD(arg0, f32 *, 0xA0) + (M2C_FIELD(var_s1, f32 *, 4) * func_8004C250(M2C_FIELD(var_s1, f32 *, 0xC)) * D_800C0110));
                var_fv0_4 = M2C_FIELD(arg0, f32 *, 0xA8) + (M2C_FIELD(var_s1, f32 *, 4) * func_8004B770(M2C_FIELD(var_s1, f32 *, 0xC)) * D_800C0110);
            }
block_31:
            M2C_FIELD(arg0, f32 *, 0xA8) = var_fv0_4;
            break;
        case 5:
            sp50[0] = 0;
            sp50[1] = 0;
            if (*var_s2 & 1) {
                sp50[2] = M2C_FIELD(var_s1, f32 *, 4);
            } else {
                sp50[2] = M2C_FIELD(var_s1, f32 *, 4) * D_800C0110;
            }
            var_a3 = &sp10;
            if (*var_s2 & 0x100000) {
                temp_v0_3 = M2C_FIELD(arg0, s32 *, 4);
                var_a2 = temp_v0_3 + 0x14;
                do {
                    M2C_FIELD(var_a3, s32 *, 0) = (s32) M2C_FIELD(var_a2, s32 *, 0);
                    M2C_FIELD(var_a3, s32 *, 4) = (s32) M2C_FIELD(var_a2, s32 *, 4);
                    M2C_FIELD(var_a3, s32 *, 8) = (s32) M2C_FIELD(var_a2, s32 *, 8);
                    M2C_FIELD(var_a3, s32 *, 0xC) = (s32) M2C_FIELD(var_a2, s32 *, 0xC);
                    var_a2 += 0x10;
                    var_a3 += 0x10;
                } while (var_a2 != (temp_v0_3 + 0x54));
                sp40[0] = 0;
                sp40[1] = 0;
                sp40[2] = 0;
            } else {
                readRom(var_s2 + 0xC, &sp10);
            }
            func_80022B40(&sp10, sp50, sp60);
            M2C_FIELD(arg0, f32 *, 0xA0) = (f32) (M2C_FIELD(arg0, f32 *, 0xA0) + sp60[0]);
            M2C_FIELD(arg0, f32 *, 0xA4) = (f32) (M2C_FIELD(arg0, f32 *, 0xA4) + sp60[1]);
            var_fv0_4 = M2C_FIELD(arg0, f32 *, 0xA8) + sp60[2];
            goto block_31;
        case 6:
            if (*var_s2 & 1) {
                var_fv0_5 = M2C_FIELD(arg0, f32 *, 0xA4) + M2C_FIELD(var_s1, f32 *, 4);
            } else {
                var_fv0_5 = M2C_FIELD(arg0, f32 *, 0xA4) + (M2C_FIELD(var_s1, f32 *, 4) * D_800C0110);
            }
            M2C_FIELD(arg0, f32 *, 0xA4) = var_fv0_5;
            break;
        }
        M2C_FIELD(var_s1, s32 *, 0) = 0;
        var_s3 += 1;
        var_s1 += 0x18;
        var_s2 += 0x18;
    } while (var_s3 < 8);
}
