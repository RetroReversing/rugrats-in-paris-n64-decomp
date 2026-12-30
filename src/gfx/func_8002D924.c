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
    char padA[0x2];
    u8 mC;
    u8 mD;
    u8 mE;
} Rec_func_8002D924_arg1;
typedef struct {
    s32 m0;
    char pad4[0x28];
    u32 m2C;
} Rec_func_8002D924_arg0;
typedef struct {
    char pad0[0x10];
    s32 m10;
    s32 m14;
} Rec_func_8002D924_D_80066ED8;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8002D924_temp_v0;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8002D924_temp_v1;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8002D924_temp_v1_2;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8002D924_temp_v1_3;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8002D924_temp_a1;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8002D924_temp_v1_4;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8002D924_temp_v1_5;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8002D924_temp_v1_6;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8002D924_temp_v1_7;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8002D924_temp_v1_8;

/* Emits the display-list commands for one shaded triangle: sets the render mode, then either draws the triangle from the already-loaded vertex cache or, for objects with 33+ vertices, loads its three vertices first. */ void func_8002D924(void *obj, void *tri, void **dlPtrIn) {
    void **dlPtr;
    s32 colour;
    s32 modeArg1;
    s32 modeArg2;
    u16 vtxOffset;
    u32 nextIdx;
    u32 vtxIdx;
    void *triPkt;
    void *modeEntry;
    void *pktA;
    void *pktB;
    void *pktC;
    void *vtxPktW;
    void *primPktA;
    void *primPktB;
    void *primPktC;
    void *triPktB;
    s32 tmp;

    colour = (((Rec_func_8002D924_arg1 *) tri)->mC) << 0x18;
    colour |= (((Rec_func_8002D924_arg1 *) tri)->mD) << 0x10;
    colour |= (((Rec_func_8002D924_arg1 *) tri)->mE) << 8;
    dlPtr = dlPtrIn;
    if ((((Rec_func_8002D924_arg1 *) tri)->m0) & 0x02000000) {
        (((Rec_func_8002D924_arg0 *) obj)->m0) = (s32) ((((Rec_func_8002D924_arg0 *) obj)->m0) | 0x02000000);
        modeArg1 = (((Rec_func_8002D924_D_80066ED8 *) gRenderModeTable)->m10);
        modeArg2 = (((Rec_func_8002D924_D_80066ED8 *) gRenderModeTable)->m14);
        gfxSetRenderMode(dlPtr, modeArg1, modeArg2);
        colour |= 0x7F;
    } else {
        { s32 __repair_sum; __repair_sum = (gRenderModeIndex * 8) + (s32) gRenderModeTable; modeEntry = (void *) __repair_sum; }
        modeArg1 = (((Rec_func_8002D924_temp_v0 *) modeEntry)->m0);
        modeArg2 = (((Rec_func_8002D924_temp_v0 *) modeEntry)->m4);
        gfxSetRenderMode(dlPtr, modeArg1, modeArg2);
        colour |= 0xFF;
    }
    if ((u32) (((Rec_func_8002D924_arg0 *) obj)->m2C) < 0x21U) {
        pktA = *dlPtr;
        *dlPtr = pktA + 8;
        (((Rec_func_8002D924_temp_v1 *) pktA)->m0) = (s32) ((((((Rec_func_8002D924_arg1 *) tri)->m4) * 2) & 0xFFFF) | 0x02100000);
        (((Rec_func_8002D924_temp_v1 *) pktA)->m4) = colour;
        pktB = *dlPtr;
        *dlPtr = pktB + 8;
        (((Rec_func_8002D924_temp_v1_2 *) pktB)->m0) = (s32) ((((((Rec_func_8002D924_arg1 *) tri)->m6) * 2) & 0xFFFF) | 0x02100000);
        (((Rec_func_8002D924_temp_v1_2 *) pktB)->m4) = colour;
        pktC = *dlPtr;
        *dlPtr = pktC + 8;
        (((Rec_func_8002D924_temp_v1_3 *) pktC)->m0) = (s32) ((((((Rec_func_8002D924_arg1 *) tri)->m8) * 2) & 0xFFFF) | 0x02100000);
        (((Rec_func_8002D924_temp_v1_3 *) pktC)->m4) = colour;
        triPkt = *dlPtr;
        *dlPtr = triPkt + 8;
        (((Rec_func_8002D924_temp_a1 *) triPkt)->m0) = (s32) (((((((Rec_func_8002D924_arg1 *) tri)->m4) * 2) & 0xFF) << 0x10) | (((((Rec_func_8002D924_arg1 *) tri)->m6) << 9) & 0xFE00) | (((((Rec_func_8002D924_arg1 *) tri)->m8) * 2) & 0xFF) | 0x05000000);
        (((Rec_func_8002D924_temp_a1 *) triPkt)->m4) = 0;
        return;
    }
    vtxIdx = 0;
    do {
        vtxPktW = *dlPtr;
        nextIdx = vtxIdx + 1;
        *dlPtr = vtxPktW + 8;
        (((Rec_func_8002D924_temp_v1_4 *) vtxPktW)->m0) = (s32) (((nextIdx & 0x7F) * 2) | 0x01001000);
        vtxOffset = M2C_FIELD(((vtxIdx * 2) + tri), u16 *, 4);
        vtxIdx = nextIdx;
        (((Rec_func_8002D924_temp_v1_4 *) vtxPktW)->m4) = (s32) ((vtxOffset * 0x10) + 0x03000000);
    } while (vtxIdx < 3U);
    do {
        primPktA = *dlPtr;
        *dlPtr = primPktA + 8;
        (((Rec_func_8002D924_temp_v1_5 *) primPktA)->m0) = 0x02100000;
        (((Rec_func_8002D924_temp_v1_5 *) primPktA)->m4) = colour;
        primPktB = *dlPtr;
        *dlPtr = primPktB + 8;
        (((Rec_func_8002D924_temp_v1_6 *) primPktB)->m0) = 0x02100002;
        (((Rec_func_8002D924_temp_v1_6 *) primPktB)->m4) = colour;
        primPktC = *dlPtr;
        *dlPtr = primPktC + 8;
        (((Rec_func_8002D924_temp_v1_7 *) primPktC)->m0) = 0x02100004;
        (((Rec_func_8002D924_temp_v1_7 *) primPktC)->m4) = colour;
        triPktB = *dlPtr;
        *dlPtr = triPktB + 8;
        (((Rec_func_8002D924_temp_v1_8 *) triPktB)->m0) = 0x05000204;
        (((Rec_func_8002D924_temp_v1_8 *) triPktB)->m4) = 0;
    } while (0);
}

