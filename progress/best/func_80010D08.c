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

void func_8000D18C();
void func_8000D3D8();
s32 func_8001B604();
void func_8001DADC();
void func_8001DB38();
void func_80021CB4();
s32 func_8000D1DC();
s32 func_8001B638();
s32 func_800278F8();
extern char D_8005C198[];
extern char D_8005C1AC[];
extern char D_8005D408[];
extern char D_8005D454[];
extern char D_8005D4A0[];
extern char D_8005D4D4[];
extern char D_8005D508[];
extern char D_8005D53C[];
extern char D_8005D588[];
extern char D_800BE918[];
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
extern void *D_80117818;
extern s32 D_8011F7D8[];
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
extern s8 D_8011F93A;

void func_80010D08(void) {
    s32 *var_a0;
    s32 *var_s2;
    s32 *var_s3;
    s32 temp_v0;
    s32 var_t8;
    
    
    char *var_s1;
    char *var_t9;
    u16 temp_v0_2;
    u16 temp_v0_3;

    if (M2C_FIELD(D_80117818, s32 *, 8) & 1) {
        if (!(func_8001B604() & 0xFF)) {
            var_a0 = D_8005D508;
            {
func_8000D1DC(var_a0);
func_8000D18C(D_80117818, 0);
return;
}
        }
        temp_v0 = func_8001B638(D_800BE918);
        switch (temp_v0) {
        case 3:
            var_a0 = D_8005D408;

            func_8000D1DC(var_a0);
            func_8000D18C(D_80117818, 0);
            return;
        case 2:
            var_a0 = D_8005D454;
            {
func_8000D1DC(var_a0);
func_8000D18C(D_80117818, 0);
return;
}
        case 10:
            var_a0 = D_8005D4A0;
            {
func_8000D1DC(var_a0);
func_8000D18C(D_80117818, 0);
return;
}
        case 11:
            var_a0 = D_8005D4D4;
            {
func_8000D1DC(var_a0);
func_8000D18C(D_80117818, 0);
return;
}
        case 8:
            var_a0 = D_8005D588;
            {
func_8000D1DC(var_a0);
func_8000D18C(D_80117818, 0);
return;
}
        case 7:
            var_a0 = D_8005D53C;
            {
func_8000D1DC(var_a0);
func_8000D18C(D_80117818, 0);
return;
}
        default:
            func_8000D3D8((s32) &D_8005C198);
            func_800278F8(0x14);
            func_80021CB4(0x180);
            func_8000D3D8((s32) &D_8005C1AC);
            func_800278F8(0x14);
            /*__repair_loop_weight*/do { var_t8 = 0; } while (0);
            var_s3 = D_8011F7D8[0] + 0x24;
            do { var_s2 = D_800BE93C + 0x1C; } while (0);
            var_t9 = D_800BE93C + 0x26;
            D_8011F93A = -3;
            var_s1 = D_8011F7D8[0] + 0x2E;
            D_8011F7D8[0] = D_800BE93C;
            D_8011F810 = D_800BE96C;
            D_8011F811 = D_800BE96D;
            D_8011F817 = D_800BE96E;
            D_8011F7F4 = D_800BE950;
            D_8011F939 = D_800BEA8D;
            D_8011F7F8 = D_800BE952;
            D_8011F7E0 = D_800BE940;
            D_8011F7E4 = D_800BE944;
            D_8011F7F6 = D_800BE954;
            D_8011F7FA = D_800BE956;
            D_8011F7EC = D_800BE948;
            D_8011F7F0 = D_800BE94C;
            do {
                temp_v0_2 = *(u16 *)var_t9;
                var_t9 += 2;
                var_t8 += 1;
                *(u16 *)var_s1 = temp_v0_2;
                temp_v0_3 = *var_s2;
                (s8 *)var_s2 += 2;
                var_s1 += 2;
                *var_s3 = temp_v0_3;
                (s8 *)var_s3 += 2;
            } while (var_t8 < 5);
            do { var_t8 = 0; } while (0);
            do {
                *(D_8011F819 + var_t8) = *(D_800BE96F + var_t8);
                var_t8 += 1;
            } while (var_t8 < 0x11E);
            func_8001DADC((s16) D_8011F811);
            func_8001DB38((s16) D_8011F810);
            M2C_FIELD(D_80117818, s32 *, 8) |= 0x18;
            break;
        }
    }
}
