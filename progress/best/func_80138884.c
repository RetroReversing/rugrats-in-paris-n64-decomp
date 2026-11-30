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

M2C_UNK func_801202F8();                               /* extern */
M2C_UNK func_80120358(u16, M2C_UNK);                   /* extern */
M2C_UNK func_8001DC84(M2C_UNK);                     /* extern */
M2C_UNK func_8001DDF0(u16, M2C_UNK);                /* extern */
s32 func_8002050C(M2C_UNK);                         /* extern */
s32 func_800205BC(M2C_UNK);                         /* extern */
M2C_UNK func_80021C0C(s32);                         /* extern */
void *func_80021F10(s32, M2C_UNK, f32, f32, s32); /* extern */
M2C_UNK func_800278F8(M2C_UNK);                     /* extern */
extern s32 func_8012140C;
extern M2C_UNK D_8005A310;
extern u16 D_8011F7F4;
extern u8 D_8011F817;
extern M2C_UNK D_80121398;
extern s32 D_80121408;

typedef struct {
    char pad0[0x15C];
    s16 m15C;
} Rec_func_80138884_temp_v0_2;
typedef struct {
    char pad0[0x124];
    f32 m124;
} Rec_func_80138884_temp_v1;

void func_80138884(void) {
    s32 sp18[16];
    s32 temp_v0;
    s32 var_s1;
    void **var_s0;
    void *temp_v0_2;
    void *temp_v1;

    temp_v0 = 6 - D_8011F817;
    D_80121408 = temp_v0;
    func_8012140C = temp_v0;
    var_s1 = 0;
    if (temp_v0 > 0) {
        var_s0 = &sp18[0];
        do {
            temp_v0_2 = func_80021F10((var_s1 - 0x45EF) & 0xFFFF, 0x1F000003, ((f32) var_s1 * 35.0f) + 50.0f, 220.0f, 0);
            *var_s0 = temp_v0_2;
            (((Rec_func_80138884_temp_v0_2 *) temp_v0_2)->m15C) = 0x1388;
            var_s1 += 1;
            M2C_FIELD(*var_s0, s32 *, 0x150) = (s32) ((&D_8005A310)[func_8002050C(7)] | 0x80000000);
            temp_v1 = *var_s0;
            var_s0 += 1;
            (((Rec_func_80138884_temp_v1 *) temp_v1)->m124) = 0.5f;
        } while (var_s1 < D_80121408);
    }
    if (func_8012140C != D_80121408) {
        func_8001DC84(0xBF);
        if (D_80121408 > 0) {
            if (func_800205BC(0x32) & 0xFF) {
                func_80120358(D_8011F7F4, 1);
                return;
            }
            func_8001DDF0(D_8011F7F4, 0);
            goto block_9;
        }
block_9:
        M2C_FIELD(M2C_FIELD(&(&sp18[0])[func_8012140C], M2C_UNK **, -4), M2C_UNK **, 0x114) = &D_80121398;
        func_800278F8(0xA);
        do { func_80021C0C(M2C_FIELD(&(&sp18[0])[func_8012140C], s32 *, -4));
        func_8012140C -= 1; } while (0);
        /* Duplicate return node #10. Try simplifying control flow for better match */
        func_800278F8(1);
        func_801202F8();
        return;
    }
    func_800278F8(1);
    func_801202F8();
}
