#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
extern void *gRenderModeTable;
extern s32 gRenderModeIndex;

typedef struct {
    s32 flags;
    u16 idx[3];
    u16 pad;
    u8 col[3][4];
    u8 pad2[8];
    u8 uv[3][2];
} TriangleRec;

typedef struct {
    s32 w0;
    s32 w1;
} Gfx;

typedef struct {
    s32 flags;
    u8 pad[0x28];
    u32 count;
} GfxObject;

typedef struct {
    u8 pad[0x14];
    u8 w;
    u8 h;
} TexInfo;

typedef struct {
    u8 pad[0x10];
    s32 m10;
    s32 m14;
} RenderModeWords;

typedef struct {
    s32 a;
    s32 b;
} RenderModeEntry;

extern void gfxSetRenderMode(void **, s32, s32);

// Appends the display-list commands that draw one triangle with per-vertex colours and UVs.
// Objects with 0x21 or more vertices first load the three vertices through a vertex list.
void func_8002EDF0(GfxObject *obj, TriangleRec *triIn, void **dl, TexInfo *texIn) {
    TexInfo *tex = texIn;
    TriangleRec *tri = triIn;
    u32 i;
    s32 colour;
    s32 sv;
    Gfx *vtxCmd, *uvCmd, *triCmd, *vtxLoadCmd, *shadeCmd, *uvAltCmd, *endCmd;
    if (obj->count < 0x21) {
        for (i = 0; i < 3; i++) {
            f32 u, v; s32 su;
            colour = tri->col[i][0] << 24;
            colour |= tri->col[i][1] << 16;
            colour |= tri->col[i][2] << 8;
            if (tri->flags & 0x02000000) {
                obj->flags |= 0x02000000;
                colour |= 0x7F;
                gfxSetRenderMode(dl, ((RenderModeWords *)gRenderModeTable)->m10, ((RenderModeWords *)gRenderModeTable)->m14);
            } else {
                gfxSetRenderMode(dl, ((RenderModeEntry *)gRenderModeTable)[gRenderModeIndex].a, ((RenderModeEntry *)gRenderModeTable)[gRenderModeIndex].b);
                colour |= 0xFF;
            }
            vtxCmd = *dl;
            *dl = vtxCmd + 1;
            vtxCmd->w0 = ((tri->idx[i] * 2) & 0xFFFF) | 0x02100000;
            vtxCmd->w1 = colour;
            u = ((((f32)tri->uv[i][0] / 255.0f) * (f32)tex->w) - 0.5f) * 32.0f;
            v = ((((f32)tri->uv[i][1] / 255.0f) * (f32)tex->h) - 0.5f) * 32.0f;
            su = (s32)u;
            sv = (s32)v;
            uvCmd = *dl;
            *dl = uvCmd + 1;
            uvCmd->w0 = ((tri->idx[i] * 2) & 0xFFFF) | 0x02140000;
            su <<= 16; uvCmd->w1 = su | (sv & 0xFFFF);
        }
        triCmd = *dl;
        *dl = triCmd + 1;
        triCmd->w0 = (((tri->idx[0] * 2) & 0xFF) << 16) | ((tri->idx[1] << 9) & 0xFE00) | ((tri->idx[2] * 2) & 0xFF) | 0x05000000;
        triCmd->w1 = 0;
    } else {
        i = 0;
        do {
            u32 n;
            u16 t;
            vtxLoadCmd = *dl;
            n = i + 1;
            *dl = vtxLoadCmd + 1;
            vtxLoadCmd->w0 = ((n & 0x7F) * 2) | 0x01001000;
            t = tri->idx[i];
            i = n;
            vtxLoadCmd->w1 = (t * 16) + 0x03000000;
        } while (i < 3);
        for (i = 0; i < 3; i++) {
            f32 u, v; s32 su;
            colour = tri->col[i][0] << 24;
            colour |= tri->col[i][1] << 16;
            colour |= tri->col[i][2] << 8;
            if (tri->flags & 0x02000000) {
                obj->flags |= 0x02000000;
                colour |= 0x7F;
                gfxSetRenderMode(dl, ((RenderModeWords *)gRenderModeTable)->m10, ((RenderModeWords *)gRenderModeTable)->m14);
            } else {
                gfxSetRenderMode(dl, ((RenderModeEntry *)gRenderModeTable)[gRenderModeIndex].a, ((RenderModeEntry *)gRenderModeTable)[gRenderModeIndex].b);
                colour |= 0xFF;
            }
            shadeCmd = *dl;
            *dl = shadeCmd + 1;
            shadeCmd->w0 = ((i * 2) & 0xFFFF) | 0x02100000;
            shadeCmd->w1 = colour;
            u = ((((f32)tri->uv[i][0] / 255.0f) * (f32)tex->w) - 0.5f) * 32.0f;
            v = ((((f32)tri->uv[i][1] / 255.0f) * (f32)tex->h) - 0.5f) * 32.0f;
            uvAltCmd = *dl;
            *dl = uvAltCmd + 1;
            uvAltCmd->w0 = ((i * 2) & 0xFFFF) | 0x02140000;
            su = (s32)u; su <<= 16; sv = (s32)v; uvAltCmd->w1 = su | (sv & 0xFFFF);
        }
        endCmd = *dl;
        *dl = endCmd + 1;
        endCmd->w0 = 0x05000204;
        endCmd->w1 = 0;
    }
}
