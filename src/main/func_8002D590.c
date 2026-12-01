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

u32 func_8002D800(void *, s32, s8 *, s32 **);
u8 *func_8002D87C(s32 *, s32);
u8 *func_8002D8D0(s32 *, s32);
extern DrawEntry D_80060720[];
extern s32 D_80066EDC;

void func_8002D590(s32 arg0, Model *arg1, s8 *arg2, Gfx **arg3, s32 arg4, s32 arg5) {
    s32 *sp10;
    u32 i;
    u32 start;
    s32 type;
    DrawEntry *ent;
    u8 *mat;
    u8 *tex;
    u8 *curTex;
    Gfx *g;

    curTex = NULL;
    if (!(arg0 & 2)) {
        sp10 = arg1->cmds;
        for (i = 0; i < arg1->count; i++) {
            type = *sp10;
            ent = &D_80060720[type & 7];
            if ((type & 6) == arg0) {
                ent->fn(arg1, sp10, arg3, NULL);
                arg2[i] = 1;
            }
            sp10 = (s32 *)((u8 *)sp10 + ent->size);
        }
    } else {
        while ((start = func_8002D800(arg1, arg0, arg2, &sp10)) != -1U) {
            mat = func_8002D87C(sp10, arg4);
            g = *arg3;
            *arg3 = g + 1;
            g->w0 = 0xDE000000;
            g->w1 = *(u32 *)(mat + 0x10) - 0x80000000;
            for (i = start; i < arg1->count; i++) {
                type = *sp10;
                ent = &D_80060720[type & 7];
                if (((type & 6) == arg0) & (func_8002D87C(sp10, arg4) == mat)) {
                    tex = func_8002D8D0(sp10, arg5);
                    if (tex != curTex) {
                        Gfx *g2 = *arg3;
                        curTex = tex;
                        *arg3 = g2 + 1;
                        g2->w0 = 0xDE000000;
                        g2->w1 = *(u32 *)(curTex + 0xC) - 0x80000000;
                        if (**(u16 **)(curTex + 8) & 1) {
                            D_80066EDC = 0;
                        } else {
                            D_80066EDC = 1;
                        }
                    }
                    ent->fn(arg1, sp10, arg3, mat);
                    arg2[i] = 1;
                }
                sp10 = (s32 *)((u8 *)sp10 + ent->size);
            }
        }
    }
}

