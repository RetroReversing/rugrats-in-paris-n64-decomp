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

void func_80021BEC(void *, s16); /* matched callee */
void * func_80021F10(s32, s32, f32, f32, s32); /* matched callee */
s32 func_80021C0C(void *);                      /* extern */
s32 func_800278F8(s32);                     /* extern */
s32 func_8002798C();                            /* extern */
extern void *D_80117824;

void func_8001591C(void) {
    volatile u64 scratch;
    f32 temp_fs1;
    s32 temp_s2;
    s32 temp_s3;
    s32 var_s0;
    void *temp_s0;
    void *temp_v0;

    temp_s0 = (*(s32 **)((s8 *)D_80117824 + 0x24));
    temp_v0 = func_80021F10(0xFF7, 0x1E000126, 0.0f, 0.0f, 0x405);
    { void *__fence_temp_s0; do { do { __fence_temp_s0 = temp_s0; } while (0); } while (0); (*(f32 *)((s8 *)temp_v0 + 0x118)) = (f32) ((f32)*(s32 *)((s8 *)__fence_temp_s0 + 0)); }
    { void *__fence_temp_s0; do { do { __fence_temp_s0 = temp_s0; } while (0); } while (0); (*(f32 *)((s8 *)temp_v0 + 0x11C)) = (f32) ((f32)*(s32 *)((s8 *)__fence_temp_s0 + 4)); }
    { void *__fence_temp_s0; do { do { __fence_temp_s0 = temp_s0; } while (0); } while (0); temp_fs1 = (f32) ((f32)*(s32 *)((s8 *)__fence_temp_s0 + 0x10)); }
    { void *__fence_temp_s0; do { do { __fence_temp_s0 = temp_s0; } while (0); } while (0); temp_s2 = (*(s32 *)((s8 *)__fence_temp_s0 + 8)); }
    { void *__fence_temp_s0; do { do { __fence_temp_s0 = temp_s0; } while (0); } while (0); temp_s3 = (*(s32 *)((s8 *)__fence_temp_s0 + 0xC)); }
    if (temp_fs1 < 0.0f) {
        (*(u16 *)((s8 *)temp_v0 + 0x158)) = (u16) ((*(u16 *)((s8 *)temp_v0 + 0x158)) | 8);
    }
    var_s0 = 0;
    { void *__fence_temp_v0; do { __fence_temp_v0 = temp_v0; } while (0); (*(f32 *)((s8 *)__fence_temp_v0 + 0x124)) = 0.5f; }
    (*(f32 *)((s8 *)temp_v0 + 0x128)) = 0.5f;
    func_80021BEC(temp_v0, 0xFF);
    (*(u8 *)((s8 *)temp_v0 + 0x150)) = 0x205080;
    (*(u8 *)((s8 *)temp_v0 + 0x150)) = 0xFF;
    (*(f32 *)((s8 *)temp_v0 + 0x130)) = 0.17453292f;
    if (temp_s2 > 0) {
        do {
            func_800278F8(1);
            var_s0 += 1;
            (*(u8 *)((s8 *)temp_v0 + 0x150)) = (s8) ((u8) (*(u8 *)((s8 *)temp_v0 + 0x150)) - temp_s3);
            (*(u16 *)((s8 *)temp_v0 + 0x158)) = (u16) ((*(u16 *)((s8 *)temp_v0 + 0x158)) | 0x300);
            (*(f32 *)((s8 *)temp_v0 + 0x118)) = (f32) ((*(f32 *)((s8 *)temp_v0 + 0x118)) + temp_fs1);
        } while (var_s0 < temp_s2);
    }
    func_80021C0C(temp_v0);
    func_8002798C();
}
