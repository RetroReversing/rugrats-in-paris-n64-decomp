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

void func_8000D18C(void *, s32); /* matched callee */
M2C_UNK func_8000D238();                            /* extern */
M2C_UNK func_8000E4D8(void *, u16);                 /* extern */
s32 func_80011544(s32, M2C_UNK);                    /* extern */
M2C_UNK func_8001DC84(M2C_UNK);                     /* extern */
M2C_UNK func_80021CB4(M2C_UNK);                     /* extern */
M2C_UNK func_80021F90();      /* extern */
extern M2C_UNK D_8005CB10;
extern void *D_800BEC1C;
extern s32 D_800BF244;
extern s32 D_800C0144;
extern s32 D_800C014C;
extern s32 D_800C0C78;
extern s32 D_800C1E38;
extern void *D_80117818;
extern s32 D_8011781C;
extern u16 D_8011781E;
extern s8 D_8011B8C2;
extern s32 D_8011BD34;
extern M2C_UNK func_8000B154;
extern M2C_UNK func_8000B194;
extern M2C_UNK func_8000B294;
extern M2C_UNK func_8000B2B4;

typedef struct {
    char pad0[0x8];
    s32 m8;
} Rec_func_8001157C_D_80117818;
typedef struct {
    char pad0[0x118];
    f32 m118;
    f32 m11C;
    char pad120[0x4];
    f32 m124;
    f32 m128;
    char pad12C[0x2C];
    u16 m158;
} Rec_func_8001157C_D_800BEC1C;

void func_8001157C(void) {
    u16 size;
    M2C_UNK *var_a1_2;
    M2C_UNK var_a1;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_v0;
    s32 temp;

    if (D_800C1E38 == -2) {
        D_8011781C = 1;
        return;
    }
    if (D_800C1E38 == -1) {
        var_a1 = -1;
        temp = D_800C0144 & 0x10;
        if (temp) {
          s32 var_a0_1;
            var_a0_1 = D_800BF244 - 1;
          D_800C1E38 = func_80011544(var_a0_1, var_a1);
        } else {
          s32 var_a0_2_;
            var_a0_2_ = 0;
            var_a1 = 1;
          D_800C1E38 = func_80011544(var_a0_2_, var_a1);
        }
        
        if (D_800C1E38 < 0) {
            D_8011781C = 1;
            D_800C1E38 = -1;
            func_80021CB4(0x1FE);
            func_80021CB4(0x1FD);
            func_8000E4D8(D_80117818, D_8011781E);
            func_80021F90(0x1FE, &func_8000B2B4);
            func_80021F90(0x1FE, &func_8000B194);
        do { (void)&size;
        size = 0x1FD; var_a0_2 = size; } while (0);
            size = var_a0_2;
            var_a1_2 = &func_8000B2B4;
        } else {
            D_8011781C = 0;
            func_80021CB4(0x1FE);
            func_80021CB4(0x1FD);
            func_8000E4D8(D_80117818, D_8011781E);
            func_80021F90(0x1FE, &func_8000B2B4);
            func_80021F90(0x1FE, &func_8000B194);
            var_a0_2 = size;
            var_a1_2 = &func_8000B2B4;
        }
        goto block_23;
    }
    if (D_800C014C & 0x10) {
        func_80021F90((D_800C1E38 + 0x104) & 0xFFFF, &func_8000B294);
        D_800C1E38 = func_80011544(D_800C1E38 - 1, -1);
        func_8001DC84(0x1A);
        var_v0 = D_800C1E38;
        goto block_13;
    }
    if (D_800C014C & 0x20) {
        func_80021F90((D_800C1E38 + 0x104) & 0xFFFF, &func_8000B294);
        func_8001DC84(0x17);
        var_v0 = func_80011544(D_800C1E38 + 1, 1);
        D_800C1E38 = var_v0;
block_13:
        if (var_v0 < 0) {
            D_8011781C = 1;
            D_800C1E38 = -1;
            return;
        }
        goto block_20;
    }
    if (D_800C014C & 0xC0) {
        if (D_800C0C78 >= 8) {
            func_8001DC84(0x18);
            (((Rec_func_8001157C_D_80117818 *) D_80117818)->m8) = (s32) ((((Rec_func_8001157C_D_80117818 *) D_80117818)->m8) | 8);
            if (D_8011BD34 == 0) {
                D_8011BD34 = 8;
            } else {
                D_8011BD34 = 0;
            }
            goto block_20;
        }
    } else {
block_20:
        if (D_800C014C & 0x400) {
            func_8000D238();
            D_8011B8C2 = 2;
            func_8000D18C(D_80117818, (s32) &D_8005CB10);
        }
        (((Rec_func_8001157C_D_800BEC1C *) D_800BEC1C)->m118) = 16.0f;
        (((Rec_func_8001157C_D_800BEC1C *) D_800BEC1C)->m11C) = (f32) ((D_800C1E38 * 0xD) + 0x30);
        (((Rec_func_8001157C_D_800BEC1C *) D_800BEC1C)->m124) = 6.7f;
        (((Rec_func_8001157C_D_800BEC1C *) D_800BEC1C)->m128) = 0.33f;
        (((Rec_func_8001157C_D_800BEC1C *) D_800BEC1C)->m158) = (u16) (((((Rec_func_8001157C_D_800BEC1C *) D_800BEC1C)->m158) | 0x300) & 0xFFDF);
        func_80021F90(0x102, &func_8000B294, D_800BEC1C);
        var_a1_2 = &func_8000B154;
        var_a0_2 = D_800C1E38 + 0x104;
        var_a0_2 &= 0xFFFF;
block_23:
        func_80021F90(var_a0_2, var_a1_2);
    }
}
