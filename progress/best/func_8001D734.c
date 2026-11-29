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
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 func_8001E5DC();
s32 func_8003F958();
extern s32 D_8005E960;
extern char D_8005E96C[];
extern s8 D_8006018C;
extern u8 *D_800BF24C;
extern s32 D_800BFEB0;
extern s32 D_800C0C74;
extern u8 *D_801194B8;
extern s8 *D_8011B8F4;
extern char D_D40530[];

void func_8001D734(s32 arg0) {
    volatile u64 scratch[3];
    s32 var_s1;
    char *var_s2;
    void *var_s0;

    var_s2 = &D_8006018C;
    D_8011B8F4 = NULL;
    if (*var_s2 != arg0) {
for (;;)
{
        if ((((u8) *var_s2 << 0x18) >> 0x18) != -2) {
            /*__repair_loop_weight*/do { var_s2 += 0x14; } while (0);
            if (*(s8 *)var_s2 != arg0) {
                continue;
            }
        }
break;
}
    }
    if ((M2C_FIELD(var_s2, s32 *, 4)) != -1) {
        func_8003F958(D_800BF24C, (M2C_FIELD(var_s2, s32 *, 4)) & 0xFFFF, (s32) &D_D40530, D_800C0C74, D_801194B8);
        D_8011B8F4 = var_s2;
        D_8005E960 += 1;
        D_800BFEB0 = M2C_FIELD(var_s2, s32 *, 4);
        if ((M2C_FIELD(var_s2, s32 *, 0xC)) > 0) {
            var_s0 = M2C_FIELD(var_s2, s32 **, 0x10);
             var_s1 = 0; 
            if ((M2C_FIELD(var_s2, s32 *, 0xC)) > 0) {
                __repair_rows: {
                    do { do { var_s1 += 1; } while (0);
                    *(s32 *)(D_8005E96C + (M2C_FIELD(var_s0, s32 *, 4) * 0xC)) = func_8001E5DC(M2C_FIELD(var_s0, s32 *, 0));
                    do { do { var_s0 += 8; } while (0); } while (0); } while (0);
                }
if (var_s1 < M2C_FIELD(var_s2, s32 *, 0xC)) goto __repair_rows;
            }
        }
    }
    if (M2C_FIELD(var_s2, s32 *, 8) != -1) {
        D_8005E960 += 1;
        func_8003F958(D_800BF24C, (s16) M2C_FIELD(var_s2, u16 *, 0xA), (s32) &D_D40530, D_800C0C74, D_801194B8);
    }
    D_8005E960 += 1;
    func_8003F958(D_800BF24C, 0x12, (s32) &D_D40530, D_800C0C74, D_801194B8);
}
