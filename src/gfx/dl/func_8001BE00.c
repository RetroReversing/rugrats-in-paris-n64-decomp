#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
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

f32 getFrustumNear(void); /* matched callee */
f32 getFrustumFar(void); /* matched callee */
u8 isBackdropEnabled(void); /* matched callee */
void guFrustum(long *, float, float, float, float, float, float, float); /* matched callee */
M2C_UNK guMtxIdent(M2C_UNK *);                      /* extern */
extern M2C_UNK D_119878;
extern M2C_UNK D_5E830;
extern M2C_UNK D_5E8E8;
extern M2C_UNK D_5E928;
extern s32 gFrameSetupFillColorCmd;
extern s32 gFrameSetupRdpCmds;
extern f64 gPerspNormNumerator;
extern M2C_UNK gFrameIdentityMtx;
extern u8 gBackdropColorR;
extern s32 gFrustumMtx;
extern void *gDlWritePtr;
extern u8 gScenePackedParamC;
extern u8 gSceneParamB;
extern M2C_UNK D_BECB8;

/* Builds the frame's setup display list: the cached mode words (gFrameSetupFillColorCmd/92C, chosen by
 * isBackdropEnabled), then a 320x240 perspective frustum and the matrix / identity pushes. */
void func_8001BE00(void) {
    s32 cmd;
    f32 nearPlane;
    f32 farPlane;
    f64 scale;
    s32 modeBits;
    void *dl0;
    void *dl1;
    void *dl2;
    void *dl3;
    s32 temp;

    if (isBackdropEnabled() & 0xFF) {
        gFrameSetupFillColorCmd = 0xF7000000;
        modeBits = ((gBackdropColorR << 8) & 0xF800) | ((gSceneParamB * 8) & 0x7C0) | (((u8) gScenePackedParamC >> 2) & 0x3E);
        temp = ((modeBits | 1) << 0x10) | 1;
        gFrameSetupRdpCmds = temp | modeBits;
    } else {
        gFrameSetupFillColorCmd = 0xF7000000;
        gFrameSetupRdpCmds = 0x10001;
    }
    do {
    dl0 = gDlWritePtr;
    do { cmd = 0xDE000000; } while (0);
    gDlWritePtr = dl0 + 8;
    M2C_FIELD(dl0, M2C_UNK **, 4) = &D_5E830;
    gDlWritePtr = dl0 + 0x10;
    M2C_FIELD(dl0, M2C_UNK **, 0xC) = &D_5E8E8;
    gDlWritePtr = dl0 + 0x18;
    M2C_FIELD(dl0, s32 *, 0) = cmd;
    M2C_FIELD(dl0, s32 *, 8) = cmd;
    M2C_FIELD(dl0, s32 *, 0x10) = cmd;
    M2C_FIELD(dl0, M2C_UNK **, 0x14) = &D_5E928;
    } while (0);
    nearPlane = -getFrustumNear();
    guFrustum(&gFrustumMtx, -160.0f, 160.0f, -120.0f, 120.0f, nearPlane, -getFrustumFar(), 1.0f);
    dl1 = gDlWritePtr;
    gDlWritePtr = dl1 + 8;
    M2C_FIELD(dl1, s32 *, 0) = 0xDA380007;
    M2C_FIELD(dl1, M2C_UNK **, 4) = &D_119878;
    farPlane = getFrustumNear();
    scale = gPerspNormNumerator / (f64) (-farPlane - getFrustumFar());
    dl2 = gDlWritePtr;
    gDlWritePtr = dl2 + 8;
    M2C_FIELD(dl2, s32 *, 0) = 0xDB0E0000;
    M2C_FIELD(dl2, s32 *, 4) = (s32) (s16) (s32) scale;
    guMtxIdent(&gFrameIdentityMtx);
    dl3 = gDlWritePtr;
    gDlWritePtr = dl3 + 8;
    M2C_FIELD(dl3, s32 *, 0) = 0xDA380003;
    M2C_FIELD(dl3, M2C_UNK **, 4) = &D_BECB8;
}
