#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct { u32 w0, w1; } Gfx;
typedef struct {
    void (*fn)(void *, s32 *, Gfx **, void *);
    s32 size;
} DrawEntry;

typedef struct {
    u8 pad0[0x30];
    u32 count;
    u8 pad34[8];
    s32 *cmds;
} Model;

u32 findMeshPolyOfType(void *, s32, s8 *, s32 **);
u8 *readFrameTableEntry(s32 *, s32);
u8 *readTextureTableEntry(s32 *, s32);
extern DrawEntry gDrawCmdTable[];
extern s32 gRenderModeIndex;

/* Draws the model commands whose type matches passFlags into the display list: all at once for pass 0, otherwise batched by material and texture. Marks each drawn command in drawn. */ void func_8002D590(s32 passFlags, Model *model, s8 *drawn, Gfx **gfxPtr, s32 matCtx, s32 texCtx) {
    s32 *cmd;
    u32 cmdIndex;
    u32 firstIndex;
    s32 cmdType;
    DrawEntry *entry;
    u8 *material;
    u8 *texture;
    u8 *lastTexture;
    Gfx *gfx;

    lastTexture = NULL;
    if (!(passFlags & 2)) {
        cmd = model->cmds;
        for (cmdIndex = 0; cmdIndex < model->count; cmdIndex++) {
            cmdType = *cmd;
            entry = &gDrawCmdTable[cmdType & 7];
            if ((cmdType & 6) == passFlags) {
                entry->fn(model, cmd, gfxPtr, NULL);
                drawn[cmdIndex] = 1;
            }
            cmd = (s32 *)((u8 *)cmd + entry->size);
        }
    } else {
        while ((firstIndex = findMeshPolyOfType(model, passFlags, drawn, &cmd)) != -1U) {
            material = readFrameTableEntry(cmd, matCtx);
            gfx = *gfxPtr;
            *gfxPtr = gfx + 1;
            gfx->w0 = 0xDE000000;
            gfx->w1 = *(u32 *)(material + 0x10) - 0x80000000;
            for (cmdIndex = firstIndex; cmdIndex < model->count; cmdIndex++) {
                cmdType = *cmd;
                entry = &gDrawCmdTable[cmdType & 7];
                if (((cmdType & 6) == passFlags) & (readFrameTableEntry(cmd, matCtx) == material)) {
                    texture = readTextureTableEntry(cmd, texCtx);
                    if (texture != lastTexture) {
                        Gfx *texGfx = *gfxPtr;
                        lastTexture = texture;
                        *gfxPtr = texGfx + 1;
                        texGfx->w0 = 0xDE000000;
                        texGfx->w1 = *(u32 *)(lastTexture + 0xC) - 0x80000000;
                        if (**(u16 **)(lastTexture + 8) & 1) {
                            gRenderModeIndex = 0;
                        } else {
                            gRenderModeIndex = 1;
                        }
                    }
                    entry->fn(model, cmd, gfxPtr, material);
                    drawn[cmdIndex] = 1;
                }
                cmd = (s32 *)((u8 *)cmd + entry->size);
            }
        }
    }
}

