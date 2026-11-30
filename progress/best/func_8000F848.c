/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern int D_800BE924;
extern int D_800BE928;
extern int D_800BE92C;
extern int D_800BE930;
extern int D_800BE934;
extern int D_800BE938;
void func_8000D18C();
void func_8000D38C();
s32 func_8001B604();
s32 func_8001BC8C();
s32 func_8000D1DC();
s32 func_8001B984();
extern char D_8005B000[];
extern char D_8005B070[];
extern char D_8005B0BC[];
extern char D_8005B108[];
extern char D_8005B13C[];
extern char D_8005B1A4[];
extern char D_8005B288[];
extern char D_8005B2A4[];
extern char D_8005B2F0[];
extern void *D_8009E928;
extern s32 D_800BE918;
extern s32 D_800BE920;
extern s32 D_800BE93C;
extern s32 D_800BE940;
extern s32 D_800BE944;
extern s32 D_800BE948;
extern s32 D_800BE94C;
extern u16 D_800BE950;
extern u16 D_800BE952;
extern u16 D_800BE954;
extern u16 D_800BE956;
extern u8 D_800BE96C;
extern u8 D_800BE96D;
extern u8 D_800BE96E;
extern char D_800BE96F[];
extern u8 D_800BEA8D;
extern s8 D_800BEA8E;
extern void *D_80117818;
extern s32 D_8011F7D8;
extern s32 D_8011F7E0;
extern s32 D_8011F7E4;
extern s32 D_8011F7EC;
extern s32 D_8011F7F0;
extern u16 D_8011F7F4;
extern u16 D_8011F7F6;
extern u16 D_8011F7F8;
extern u16 D_8011F7FA;
extern u8 D_8011F810;
extern u8 D_8011F811;
extern u8 D_8011F817;
extern char D_8011F819[];
extern u8 D_8011F939;

void func_8000F848(void) {
    s32 *var_a0;
    s32 *var_s3;
    s32 *var_s4;
    s32 temp_v0_3;
    s32 var_t8;
    
    char *var_s2;
    char *var_t9;
    u16 temp_v0;
    u16 temp_v0_2;

    if (M2C_FIELD(D_80117818, const s32 *, 8) & 4) {
        do { if (!(func_8001B604() & 0xFF)) {
            func_8000D38C((s32) &D_8005B000);
            var_t8 = 0;
        } else {
            var_t8 = 0;
        }
        var_s3 = D_8011F7D8 + 0x24;
        var_t9 = D_8011F7D8 + 0x2E; } while (0);
        var_s4 = (*(s32 *)((s8 *)&D_800BE938 + 0x4)) + 0x1C;
        var_s2 = (*(s32 *)((s8 *)&D_800BE938 + 0x4)) + 0x26;
        D_800BEA8E = -3;
        (*(s32 *)((s8 *)&D_800BE938 + 0x4)) = D_8011F7D8;
        D_800BE96C = D_8011F810;
        D_800BE96D = D_8011F811;
        D_800BE96E = D_8011F817;
        D_800BE956 = D_8011F7FA;
        D_800BE950 = D_8011F7F4;
        D_800BEA8D = D_8011F939;
        D_800BE924 = (s32) M2C_FIELD(D_8009E928, const s32 *, 0x68);
        D_800BE952 = D_8011F7F8;
        D_800BE940 = D_8011F7E0;
        D_800BE944 = D_8011F7E4;
        D_800BE954 = D_8011F7F6;
        D_800BE928 = (s32) M2C_FIELD(D_8009E928, const s32 *, 0x6C);
        D_800BE92C = (s32) M2C_FIELD(D_8009E928, const s32 *, 0x70);
        D_800BE948 = D_8011F7EC;
        D_800BE938 = (s32) M2C_FIELD(D_8009E928, const s32 *, 0x7C);
        D_800BE930 = (s32) M2C_FIELD(D_8009E928, const s32 *, 0x74);
        D_800BE934 = (s32) M2C_FIELD(D_8009E928, const s32 *, 0x78);
        D_800BE94C = D_8011F7F0;
        do {
            temp_v0 = *(u16 *)var_t9;
            var_t9 += 2;
            var_t8 += 1;
            *(u16 *)var_s2 = temp_v0;
            temp_v0_2 = *var_s3;
            var_s2 += 2;
            (s8 *)var_s3 += 2;
            *var_s4 = temp_v0_2;
            (s8 *)var_s4 += 2;
        } while (var_t8 < 5);
        var_t8 = 0;
        do {
            *(D_800BE96F + var_t8) = *(D_8011F819 + var_t8);
            var_t8 += 1;
        } while (var_t8 < 0x11E);
        D_800BE920 = func_8001BC8C(&D_800BE918);
        temp_v0_3 = func_8001B984(&D_800BE918);
        switch (temp_v0_3) {
        case 3:
            var_a0 = D_8005B070;
            break;
        case 2:
            var_a0 = D_8005B0BC;
            break;
        case 10:
            var_a0 = D_8005B108;
            break;
        case 11:
            var_a0 = D_8005B13C;
            break;
        case 7:
            var_a0 = D_8005B1A4;
            break;
        case 5:
            var_a0 = D_8005B2A4;
            break;
        case 4:
            var_a0 = D_8005B2F0;
            break;
        default:
            var_a0 = D_8005B288;
            break;
        }
        func_8000D1DC(var_a0);
        func_8000D18C(D_80117818, 0);
    }
}
