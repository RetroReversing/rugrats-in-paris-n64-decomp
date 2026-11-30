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

void * func_8001FDBC(s32, s32, f32, f32, f32, s32); /* matched callee */
s32 func_80020540(s32); /* matched callee */
s32 func_80020578(s32, s32); /* matched callee */
void func_800278F8(s32); /* matched callee */
float func_8004B770(float); /* matched callee */
float func_8004C250(float); /* matched callee */
extern s32 D_8005A38C;
extern f64 D_80063BB0;
extern f64 D_80063BB8;
extern void *D_80117824;
extern s32 D_8011F7D8;
extern s32 func_80004AE0;

void func_80006020(void) {
    f32 temp_load_1;
    f32 temp_fs0;
    f32 temp_fs0_2;
    f32 temp_fs0_3;
    f32 temp_fs1;
    f32 temp_ft0;
    f32 temp_ft1;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f64 temp_fs4;
    f64 temp_fs5;
    f64 temp_fv0_4;
    s16 temp_v0_2;
    s32 var_s2;
    s32 var_s3;
    void *temp_s1;
    void *temp_v0;
    void *temp_v0_3;

    /*__repair_loop_weight*/do {do {do { var_s3 = 0; } while (0);} while (0);} while (0);
    if (D_8011F7D8 & 4) {
        temp_fs5 = D_80063BB0;
        temp_fs4 = D_80063BB8;
        do
        {
          temp_s1 = (*(s32 **)((s8 *)D_80117824 + 0x24));
        }
        while (0);
loop_2:
        var_s2 = 0;
        do { do {
            temp_v0 = func_8001FDBC(0x1FF, 0x1F00000C, 0.0f, 0.0f, 0.0f, 0x45);
            if (temp_v0 != NULL) {
                (*(s32 **)((s8 *)temp_v0 + 0xA0)) = &D_8005A38C;
                temp_fv0 = (f32) func_80020578(0x578, 0x708) / 100.0f;
                (*(f32 *)((s8 *)temp_v0 + 0xE4)) = temp_fv0;
                (*(f32 *)((s8 *)temp_v0 + 0xE0)) = temp_fv0;
                temp_fs0 = (f32) ((f64) func_80020540(0x55) * temp_fs5);
                temp_fs0_2 = func_8004C250((*(f32 *)((s8 *)temp_s1 + 0xC)) + temp_fs0);
                temp_fs1 = func_8004B770((*(f32 *)((s8 *)temp_s1 + 0xC)) + temp_fs0);
                temp_fv0_2 = (f32) ((f64) func_80020578(0x5A, 0x64) * temp_fs4) / 100.0f;
                (*(f32 *)((s8 *)temp_v0 + 0xA4)) = (f32) ((*(f32 *)((s8 *)temp_s1 + 0)) + (temp_fv0_2 * temp_fs0_2));
                (*(f32 *)((s8 *)temp_v0 + 0xA8)) = (f32) (*(f32 *)((s8 *)temp_s1 + 4));
                temp_load_1 = (*(f32 *)((s8 *)temp_s1 + 8));
                (*(f32 *)((s8 *)temp_v0 + 0xF4)) = 0.0f;
                (*(f32 *)((s8 *)temp_v0 + 0xAC)) = (f32) (temp_load_1 + (temp_fv0_2 * temp_fs1));
                temp_fv0_3 = (f32) ((f64) func_80020578(3, 5) * temp_fs4) / 100.0f;
                (*(f32 *)((s8 *)temp_v0 + 0xFC)) = 0.0f;
                (*(f32 *)((s8 *)temp_v0 + 0xF8)) = temp_fv0_3;
                temp_fv0_4 = (f64) func_80020540(0xA) * temp_fs5;
                (*(s32 *)((s8 *)temp_v0 + 0x10C)) = 0x80508050;
                (*(f32 *)((s8 *)temp_v0 + 0xEC)) = (f32) temp_fv0_4;
                temp_v0_2 = func_80020578(9, 0xE);
                (*(s16 *)((s8 *)temp_v0 + 0x12A)) = temp_v0_2;
                (*(s8 *)((s8 *)temp_v0 + 0x11C)) = (s8) -(0x80 / (s32) (temp_v0_2 & 0xFFFF));
            }
            var_s2 += 1;
        } while ((u32) (var_s2 & 0xFFFF) < 2U); } while (0);
        if (!(var_s3 & 3)) {
            temp_v0_3 = func_8001FDBC(0x1FF, 0x78, 0.0f, 0.0f, 0.0f, 0x445);
            if (temp_v0_3 != NULL) {
                (*(u16 *)((s8 *)temp_v0_3 + 0x12A)) = 0xAU;
                (*(f32 *)((s8 *)temp_v0_3 + 0xE4)) = 17.0f;
                (*(f32 *)((s8 *)temp_v0_3 + 0xE0)) = 17.0f;
                (*(s8 *)((s8 *)temp_v0_3 + 0x11C)) = (s8) -(0x40 / (s32) (*(u16 *)((s8 *)temp_v0_3 + 0x12A)));
                temp_ft1 = (*(f32 *)((s8 *)temp_s1 + 0xC));
                (*(s32 *)((s8 *)temp_v0_3 + 0x10C)) = 0x40508050;
                (*(f32 *)((s8 *)temp_v0_3 + 0xE8)) = (f32) temp_ft1;
                temp_fs0_2 = func_8004C250((*(f32 *)((s8 *)temp_s1 + 0xC)));
                temp_fs1 = func_8004B770(((f32)*(s32 *)((s8 *)temp_s1 + 0xC)));
                ((f32)*(s32 *)((s8 *)temp_v0_3 + 0xA4)) = (f32) ((*(f32 *)((s8 *)temp_s1 + 0)) + (temp_fs0_2 * 384.0f));
                (*(f32 *)((s8 *)temp_v0_3 + 0xA8)) = (f32) ((*(f32 *)((s8 *)temp_s1 + 4)) + 0.0f);
                (*(f32 *)((s8 *)temp_v0_3 + 0xF4)) = (f32) (temp_fs0_2 * 7.68f);
                temp_ft0 = temp_fs1 * 7.68f;
                (*(f32 *)((s8 *)temp_v0_3 + 0xFC)) = temp_ft0;
                (*(f32 *)((s8 *)temp_v0_3 + 0x100)) = (f32) (temp_fs0_2 * 5.12f); (*(f32 *)((s8 *)temp_v0_3 + 0x108)) = (f32) (temp_fs1 * 5.12f);
                (*(s32 **)((s8 *)temp_v0_3 + 0x90)) = &func_80004AE0;
                do { temp_ft1 = temp_fs1 * 384.0f;
                (*(f32 *)((s8 *)temp_v0_3 + 0xAC)) = (f32) ((*(f32 *)((s8 *)temp_s1 + 8)) + temp_ft1); } while (0);
            }
        }
        func_800278F8(1);
        var_s3 += 1;
        goto loop_2;
    }
}
