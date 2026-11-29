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
s32 func_800205BC(s32); /* matched callee */
void func_80026690(s32); /* matched callee */
extern M2C_UNK D_8005A464;
extern s32 D_8011F7D8;
extern M2C_UNK func_80009C9C;

void func_80009F14(void *arg0, s16 arg1) {
    s32 temp;
    
    void *temp_s0;
    void *temp_v0;
    void *temp_v0_2;

    if (D_8011F7D8 & 4) {
        temp_v0 = func_8001FDBC(0x1FF, 0x1F000028, 0.0f, 0.0f, 0.0f, 0);
        if (temp_v0 != NULL) {
            M2C_FIELD(temp_v0, f32 *, 0xA8) = (f32) (M2C_FIELD(arg0, f32 *, 4) + 153.6f);
            M2C_FIELD(temp_v0, f32 *, 0xA4) = (f32) M2C_FIELD(arg0, f32 *, 0);
            M2C_FIELD(temp_v0, f32 *, 0xAC) = (f32) M2C_FIELD(arg0, f32 *, 8);
            M2C_FIELD(temp_v0, f32 *, 0xE4) = 0.5f;
            M2C_FIELD(temp_v0, f32 *, 0xE0) = 0.5f;
            temp = func_8001FDBC(0x7800, 0x1F000009, (0.0f), 0.0f, 0.0f, 0x404);
            temp_v0_2 = temp;
            if (temp_v0_2 != NULL) {
do {
                M2C_FIELD(temp_v0_2, s8 *, 0x10D) = 0xF;
                M2C_FIELD(temp_v0_2, s8 *, 0x10E) = 0xF;
                M2C_FIELD(temp_v0_2, s8 *, 0x10F) = 0x1E;
                M2C_FIELD(temp_v0_2, s8 *, 0x10C) = 0x40;
                M2C_FIELD(temp_v0_2, f32 *, 0xA4) = (f32) M2C_FIELD(arg0, f32 *, 0);
                M2C_FIELD(temp_v0_2, f32 *, 0xA8) = (f32) M2C_FIELD(arg0, f32 *, 4);
                M2C_FIELD(temp_v0_2, f32 *, 0xAC) = (f32) M2C_FIELD(arg0, f32 *, 8);
} while (0);
}
            func_80026690(0x10);
            temp_s0 = temp;
            temp = temp_s0;
            M2C_FIELD(temp_v0, M2C_UNK **, 0x94) = temp_s0;
            M2C_FIELD(temp_s0, M2C_UNK **, 0xC) = temp_v0_2;
            M2C_FIELD(temp_s0, f32 *, 0) = (f32) M2C_FIELD(temp_v0, f32 *, 0xA8);
            M2C_FIELD(temp_s0, s16 *, 4) = arg1;
            M2C_FIELD(temp_s0, f32 *, 8) = 2.56f;
            if (func_800205BC(0x32) & 0xFF) {
                M2C_FIELD(temp_s0, f32 *, 8) = (f32) -M2C_FIELD(temp_s0, f32 *, 8);
            }
            M2C_FIELD(temp_v0, M2C_UNK **, 0x90) = &func_80009C9C;
            M2C_FIELD(temp_v0, s32 *, 0x120) = 0x1F000036;
            M2C_FIELD(temp_v0, M2C_UNK **, 0xA0) = &D_8005A464;
        }
    }
}
