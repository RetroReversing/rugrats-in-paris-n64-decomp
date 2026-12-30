#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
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

M2C_UNK transformVtxByMatrix(s32, s32, s32, void *);       /* extern */
M2C_UNK transformMeshVerticesS16(s32, void *, s32, void *);    /* extern */
extern s32 gDlCurrentSlot;
typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
#ifndef _SHIFTL
#define _SHIFTL(v, s, w) ((unsigned int)(((unsigned int)(v) & ((0x01 << (w)) - 1)) << (s)))
#endif
#ifndef gDPNoParam
#define gDPNoParam(pkt, cmd) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(cmd, 24, 8); _g->words.w1 = 0; }
#endif
#ifndef gDPPipeSync
#define gDPPipeSync(pkt) gDPNoParam(pkt, 0xE7)
#endif
#ifndef gDPSetPrimColor
#define gDPSetPrimColor(pkt, m, l, r, g, b, a) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (_SHIFTL(0xFA, 24, 8) | _SHIFTL(m, 8, 8) | _SHIFTL(l, 0, 8)); _g->words.w1 = (_SHIFTL(r, 24, 8) | _SHIFTL(g, 16, 8) | _SHIFTL(b, 8, 8) | _SHIFTL(a, 0, 8)); }
#endif
#ifndef gRawWords
#define gRawWords(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (a); _g->words.w1 = (b); }
#endif
#ifndef gDma1p
#define gDma1p(pkt, c, s, l, p) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (_SHIFTL((c), 24, 8) | _SHIFTL((p), 16, 8) | _SHIFTL((l), 0, 16)); _g->words.w1 = (unsigned int)(s); }
#endif
#ifndef gSPDisplayList
#define gSPDisplayList(pkt, dl) gDma1p(pkt, 0xDE, dl, 0, 0)
#endif
#ifndef gSPSetOtherMode
#define gSPSetOtherMode(pkt, cmd, sft, len, data) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (_SHIFTL(cmd, 24, 8) | _SHIFTL(32 - (sft) - (len), 8, 8) | _SHIFTL((len) - 1, 0, 8)); _g->words.w1 = (unsigned int)(data); }
#endif
extern Gfx *gDlWritePtr;
extern u8 gBackdropEnabled;

typedef struct {
    char pad0[0x2C];
    s32 m2C;
    char pad30[0x8];
    s32 m38;
    char pad3C[0x8];
    s32 m44;
    s32 m48;
} Rec_func_8002C740_var_s1;
typedef struct {
    char pad0[0x40];
    void *m40;
    f32 m44;
} Rec_func_8002C740_var_a0;
typedef struct {
    char pad0[0x10];
    f32 m10;
} Rec_func_8002C740_arg0;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8002C740_D_8011B8EC;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
    s32 m10;
    s32 m14;
    s32 m18;
    s32 m1C;
} Rec_func_8002C740_temp_a0;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
    s32 m10;
    s32 m14;
} Rec_func_8002C740_temp_v1;

/* Emits display-list commands for a model part when drawing is enabled: swaps in a child part whose distance threshold matches, calls its material and draw lists, and overrides the primitive colour when the model sets one. */ /* Emits display-list commands for a model part when drawing is enabled: picks the closest LOD child, calls its material and draw lists, and overrides the primitive colour when the model sets one. */ void func_8002C740(void *ctx, void *model, void *part) {
    s32 dlAddr;
    s32 childIndex;
    void *temp_a0;
    void *child;
    void *temp_v1;
    void *drawPart;

    drawPart = part;
    dlAddr = M2C_FIELD(((gDlCurrentSlot * 4) + ctx), s32 *, 0x5C);
    if ((gBackdropEnabled != 0) && ((M2C_FIELD(drawPart, s32 *, 0x44)) != 0)) {
        if (M2C_FIELD(model, s32 *, 0) & 0xF00000) {
            for (childIndex = 0; childIndex <= 0; childIndex++) {
                child = ((void **)((s8 *)model + 0x40))[childIndex];
                if ((child != NULL) && (M2C_FIELD(model, s32 *, 0) & (0x100000 << childIndex)) && ((M2C_FIELD(ctx, f32 *, 0x10)) <= ((f32 *)((s8 *)model + 0x44))[childIndex])) {
                    drawPart = child;
                }
            }
        }
        gRawWords(gDlWritePtr++, 0xDB06000C, dlAddr - 0x80000000);
        if (M2C_FIELD(model, s32 *, 0) & 0x10000000) {
            transformMeshVerticesS16(M2C_FIELD(M2C_FIELD(model, M2C_UNK **, 0x2C), s32 *, 0x10), drawPart, dlAddr, ctx + 0x18);
        } else {
            transformVtxByMatrix((M2C_FIELD(drawPart, s32 *, 0x2C)), (M2C_FIELD(drawPart, s32 *, 0x38)), dlAddr, ctx + 0x18);
        }
        if ((M2C_FIELD(model, s32 *, 0) & 0x04000000) && ((M2C_FIELD(model, u16 *, 0x3A) != 0xFFFF) || ((M2C_FIELD(model, s32 *, 0x3C) & 0xFFFF0000) != 0xFFFF0000))) {
            gDPPipeSync(gDlWritePtr++);
            gSPSetOtherMode(gDlWritePtr++, 0xe3, 20, 2, 0x100000);
            gDPSetPrimColor(gDlWritePtr++, 0xff, 0xff, M2C_FIELD(model, u8 *, 0x3A), M2C_FIELD(model, u8 *, 0x3B), M2C_FIELD(model, u8 *, 0x3C), M2C_FIELD(model, u8 *, 0x3D));
            gSPDisplayList(gDlWritePtr++, (M2C_FIELD(drawPart, s32 *, 0x48)) - 0x80000000);
            return;
        }
        gDPPipeSync(gDlWritePtr++);
        gSPSetOtherMode(gDlWritePtr++, 0xe3, 20, 2, 0);
        gSPDisplayList(gDlWritePtr++, (M2C_FIELD(drawPart, s32 *, 0x44)) - 0x80000000);
    }
}

