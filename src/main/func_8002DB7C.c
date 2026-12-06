#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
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

M2C_UNK gfxSetRenderMode(void **, s32, s32);           /* extern */
extern void *gRenderModeTable;
extern s32 gRenderModeIndex;

typedef struct {
    s32 m0;
    u16 m4;
    u16 m6;
    u16 m8;
    u16 mA;
    u8 mC;
    u8 mD;
    u8 mE;
} Rec_func_8002DB7C_arg1;
typedef struct {
    s32 m0;
    char pad4[0x28];
    u32 m2C;
} Rec_func_8002DB7C_arg0;
typedef struct {
    char pad0[0x10];
    s32 m10;
    s32 m14;
} Rec_func_8002DB7C_D_80066ED8;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8002DB7C_temp_v0;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8002DB7C_temp_v1;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8002DB7C_temp_v1_2;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8002DB7C_temp_v1_3;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8002DB7C_temp_v1_4;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8002DB7C_temp_a1;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8002DB7C_temp_v1_5;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8002DB7C_temp_v1_6;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8002DB7C_temp_v1_7;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8002DB7C_temp_v1_8;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8002DB7C_temp_v1_9;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8002DB7C_temp_v1_10;

/* Appends the G_RDP packets that draw one quad: sets the render mode when it changed, then writes the vertex or triangle commands. */ void func_8002DB7C(void *drawState, void * quadIn, void ** gfxListIn) {
    void * quad;
    void ** gfxList;
    s32 vtxColor;
    s32 var_a1;
    s32 var_a2;
    u16 temp_v0_2;
    u32 temp_a0;
    u32 var_a1_2;
    void *temp_a1;
    void *temp_v0;
    void *temp_v1;
    void *temp_v1_10;
    void *temp_v1_2;
    void *temp_v1_3;
    void *temp_v1_4;
    void *temp_v1_5;
    void *temp_v1_6;
    void *temp_v1_7;
    void *temp_v1_8;
    void *temp_v1_9;
    s32 temp;
    quad = quadIn;
    vtxColor = (((Rec_func_8002DB7C_arg1 *) quad)->mC) << 0x18;
    vtxColor |= (((Rec_func_8002DB7C_arg1 *) quad)->mD) << 0x10;
    vtxColor |= (((Rec_func_8002DB7C_arg1 *) quad)->mE) << 8;

    gfxList = gfxListIn;
    if ((((Rec_func_8002DB7C_arg1 *) quad)->m0) & 0x02000000) {
        (((Rec_func_8002DB7C_arg0 *) drawState)->m0) = (s32) ((((Rec_func_8002DB7C_arg0 *) drawState)->m0) | 0x02000000);
        var_a1 = (((Rec_func_8002DB7C_D_80066ED8 *) gRenderModeTable)->m10);
        var_a2 = (((Rec_func_8002DB7C_D_80066ED8 *) gRenderModeTable)->m14);
        gfxSetRenderMode(gfxList, var_a1, var_a2);
        vtxColor |= 0x7F;
    } else {
        { s32 __repair_sum; __repair_sum = (gRenderModeIndex * 8) + (s32) gRenderModeTable; temp_v0 = (void *) __repair_sum; }
        var_a1 = (((Rec_func_8002DB7C_temp_v0 *) temp_v0)->m0);
        var_a2 = (((Rec_func_8002DB7C_temp_v0 *) temp_v0)->m4);
        gfxSetRenderMode(gfxList, var_a1, var_a2);
        vtxColor |= 0xFF;
    }
    if ((u32) (((Rec_func_8002DB7C_arg0 *) drawState)->m2C) < 0x21U) {
        temp_v1 = *gfxList;
        *gfxList = temp_v1 + 8;
        (((Rec_func_8002DB7C_temp_v1 *) temp_v1)->m0) = (s32) ((((((Rec_func_8002DB7C_arg1 *) quad)->m4) * 2) & 0xFFFF) | 0x02100000);
        (((Rec_func_8002DB7C_temp_v1 *) temp_v1)->m4) = vtxColor;
        temp_v1_2 = *gfxList;
        *gfxList = temp_v1_2 + 8;
        (((Rec_func_8002DB7C_temp_v1_2 *) temp_v1_2)->m0) = (s32) ((((((Rec_func_8002DB7C_arg1 *) quad)->m6) * 2) & 0xFFFF) | 0x02100000);
        (((Rec_func_8002DB7C_temp_v1_2 *) temp_v1_2)->m4) = vtxColor;
        temp_v1_3 = *gfxList;
        *gfxList = temp_v1_3 + 8;
        (((Rec_func_8002DB7C_temp_v1_3 *) temp_v1_3)->m0) = (s32) ((((((Rec_func_8002DB7C_arg1 *) quad)->m8) * 2) & 0xFFFF) | 0x02100000);
        (((Rec_func_8002DB7C_temp_v1_3 *) temp_v1_3)->m4) = vtxColor;
        temp_v1_4 = *gfxList;
        *gfxList = temp_v1_4 + 8;
        (((Rec_func_8002DB7C_temp_v1_4 *) temp_v1_4)->m0) = (s32) ((((((Rec_func_8002DB7C_arg1 *) quad)->mA) * 2) & 0xFFFF) | 0x02100000);
        (((Rec_func_8002DB7C_temp_v1_4 *) temp_v1_4)->m4) = vtxColor;
        temp_a1 = *gfxList;
        *gfxList = temp_a1 + 8;
        (((Rec_func_8002DB7C_temp_a1 *) temp_a1)->m0) = (s32) (((((((Rec_func_8002DB7C_arg1 *) quad)->m4) * 2) & 0xFF) << 0x10) | (((((Rec_func_8002DB7C_arg1 *) quad)->m6) << 9) & 0xFE00) | (((((Rec_func_8002DB7C_arg1 *) quad)->m8) * 2) & 0xFF) | 0x06000000);
        (((Rec_func_8002DB7C_temp_a1 *) temp_a1)->m4) = (s32) (((((((Rec_func_8002DB7C_arg1 *) quad)->m4) * 2) & 0xFF) << 0x10) | (((((Rec_func_8002DB7C_arg1 *) quad)->m8) << 9) & 0xFE00) | (((((Rec_func_8002DB7C_arg1 *) quad)->mA) * 2) & 0xFF));
        return;
    }
    var_a1_2 = 0;
    do {
        temp_v1_5 = *gfxList;
        temp_a0 = var_a1_2 + 1;
        *gfxList = temp_v1_5 + 8;
        (((Rec_func_8002DB7C_temp_v1_5 *) temp_v1_5)->m0) = (s32) (((temp_a0 & 0x7F) * 2) | 0x01001000);
        temp_v0_2 = M2C_FIELD(((var_a1_2 * 2) + quad), u16 *, 4);
        var_a1_2 = temp_a0;
        (((Rec_func_8002DB7C_temp_v1_5 *) temp_v1_5)->m4) = (s32) ((temp_v0_2 * 0x10) + 0x03000000);
    } while (var_a1_2 < 4U);
    temp_v1_6 = *gfxList;
    *gfxList = temp_v1_6 + 8;
    (((Rec_func_8002DB7C_temp_v1_6 *) temp_v1_6)->m0) = 0x02100000;
    (((Rec_func_8002DB7C_temp_v1_6 *) temp_v1_6)->m4) = vtxColor;
    temp_v1_7 = *gfxList;
    *gfxList = temp_v1_7 + 8;
    (((Rec_func_8002DB7C_temp_v1_7 *) temp_v1_7)->m0) = 0x02100002;
    (((Rec_func_8002DB7C_temp_v1_7 *) temp_v1_7)->m4) = vtxColor;
    temp_v1_8 = *gfxList;
    *gfxList = temp_v1_8 + 8;
    (((Rec_func_8002DB7C_temp_v1_8 *) temp_v1_8)->m0) = 0x02100004;
    (((Rec_func_8002DB7C_temp_v1_8 *) temp_v1_8)->m4) = vtxColor;
    temp_v1_9 = *gfxList;
    *gfxList = temp_v1_9 + 8;
    (((Rec_func_8002DB7C_temp_v1_9 *) temp_v1_9)->m0) = 0x02100006;
    (((Rec_func_8002DB7C_temp_v1_9 *) temp_v1_9)->m4) = vtxColor;
    temp_v1_10 = *gfxList;
    *gfxList = temp_v1_10 + 8;
    (((Rec_func_8002DB7C_temp_v1_10 *) temp_v1_10)->m0) = 0x06000204;
    (((Rec_func_8002DB7C_temp_v1_10 *) temp_v1_10)->m4) = 0x406;
}

