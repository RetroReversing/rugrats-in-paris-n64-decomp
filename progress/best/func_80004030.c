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

M2C_UNK func_80003F3C(void *); /* extern */
void *func_8001FDBC(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, f32, s32); /* extern */
void *func_80026690(M2C_UNK);              /* extern */
extern s32 D_8011F7D8;

struct __rows_temp_v0_4 { char pad[0x10c]; struct { s32 m0; } e[1]; };
void func_80004030(const void *arg0) {
    s32 temp_a1;
    s32 var_v0;
    void *temp_t0;
    void *temp_v0;
    void *temp_v0_arm;
    void *temp_v0_2;
    void *var_a2;
    void *var_a3;

    if (D_8011F7D8 & 4) {
        temp_v0 = func_8001FDBC(0x5488, 0x1F000000, 0, 0, 0.0f, 0xC5);
        do {
        } while (0);
        if (temp_v0 != NULL) {
            temp_v0_arm = temp_v0;
            do { M2C_FIELD(temp_v0_arm, s8 *, 0x11C) = (s8) -(s8) (0x80U / (u32) M2C_FIELD(arg0, const u32 *, 0x18)); } while (0);
            {
                u16 __repair_i;
                for (__repair_i = 0; __repair_i < 4; __repair_i++) {
                    (((struct __rows_temp_v0_4 *)temp_v0_arm)->e[__repair_i].m0) = (s32) (M2C_FIELD(arg0, const s32 *, 0x24) | 0x80000000);
                }
            }
            M2C_FIELD(temp_v0_arm, M2C_UNK (**)(void *, s32, void *, void *), 0x90) = func_80003F3C;
            temp_v0_2 = func_80026690(0x28);
            M2C_FIELD(temp_v0_arm, M2C_UNK **, 0x94) = temp_v0_2;
            if (temp_v0_2 != NULL) {
                var_a3 = temp_v0_2;
                var_a2 = arg0;
                temp_t0 = var_a2 + 0x20;
                __repair_rows: {
                    M2C_FIELD(var_a3, s32 *, 0) = (s32) M2C_FIELD(var_a2, const s32 *, 0);
                    M2C_FIELD(var_a3, s32 *, 4) = (s32) M2C_FIELD(var_a2, const s32 *, 4);
                    M2C_FIELD(var_a3, s32 *, 8) = (s32) M2C_FIELD(var_a2, const s32 *, 8);
                    temp_a1 = M2C_FIELD(var_a2, const s32 *, 0xC);
                    M2C_FIELD(var_a3, s32 *, 0xC) = temp_a1;
                    /*__repair_update_run*/do { var_a2 += 0x10;
                    var_a3 += 0x10; } while (0);
                }
if (var_a2 != temp_t0) goto __repair_rows;
                M2C_FIELD(var_a3, s32 *, 0) = (s32) M2C_FIELD(var_a2, const s32 *, 0);
                M2C_FIELD(var_a3, s32 *, 4) = (s32) M2C_FIELD(var_a2, const s32 *, 4);
                do { func_80003F3C(temp_v0_arm); } while (0);
            }
        }
    }
}
