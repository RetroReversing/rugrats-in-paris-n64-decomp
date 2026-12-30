#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
static __inline__ int __repair_inline(s32 a, s32 b) { return a < b; }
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

void setSpriteLayer(void *, s16); /* matched callee */
void * spawnSpritePos(s32, s32, f32, f32, s32); /* matched callee */
f32 getItemHeight(s32, M2C_UNK *);                  /* extern */
f32 getStackedItemY(s32, M2C_UNK, M2C_UNK, s32, s32); /* extern */
M2C_UNK getAlignedTextX(s32, f32 *);                  /* extern */
M2C_UNK freeSprite(void *);                      /* extern */
M2C_UNK waitFrames(M2C_UNK);                     /* extern */
M2C_UNK endCurrentTask();                            /* extern */
extern void *gCurrentTask;

int abs(int);
/* Task body: spawns a banner effect sized to the current entry and slides it across the screen over 20 frames, then ends the task. */ void func_80015A80(void) {
    s32 entryOffset;
    f32 size;
    M2C_UNK sp1C;
    f32 extent;
    f32 startX;
    f32 scale;
    f32 stepX;
    f32 var_fv0;
    f32 var_fv1;
    s32 entryPtr;
    s32 cellW;
    s32 entryCount;
    s32 entryBase;
    s32 dirIndex;
    s32 frame;
    s32 var_v1;
    void *banner;
    void *dataPtr;
    M2C_UNK *taskData;

    taskData = M2C_FIELD(gCurrentTask, M2C_UNK **, 0x24);
    dataPtr = taskData;
    entryCount = M2C_FIELD(dataPtr, s32 *, 4);
    entryBase = M2C_FIELD(dataPtr, s32 *, 0);
    cellW = M2C_FIELD(dataPtr, s32 *, 8);
    dirIndex = M2C_FIELD(dataPtr, s32 *, 0xC) - 3;
    dirIndex += ((u32) ~dirIndex >> 0x1F);
    entryOffset = (entryCount * 0x18) + 0x18;
    entryPtr = entryBase + entryOffset;
    getAlignedTextX(entryPtr, &size);
    startX = getStackedItemY(entryBase, 6, 6, entryCount & 0xFFFF, cellW & 0xFFFF);
    extent = getItemHeight(entryPtr, &sp1C);
    banner = spawnSpritePos(0xFF7, 0x1E000126, 0.0f, 0.0f, 0x405);
    if (dirIndex < 0) {
        M2C_FIELD(banner, u16 *, 0x158) = (u16) (M2C_FIELD(banner, u16 *, 0x158) | 8);
    }
    scale = (extent + 4.0f) / 40.0f;
    M2C_FIELD(banner, s32 *, 0x150) = 0x205080;
    M2C_FIELD(banner, u8 *, 0x150) = 0xF8;
    M2C_FIELD(banner, f32 *, 0x118) = 160.0f;
    M2C_FIELD(banner, f32 *, 0x130) = 0.17453292f;
    M2C_FIELD(banner, f32 *, 0x11C) = (f32) (startX + (extent / 2.0f));
    M2C_FIELD(banner, f32 *, 0x128) = scale;
    M2C_FIELD(banner, f32 *, 0x124) = scale;
    setSpriteLayer(banner, 0xFF);
    switch (abs(dirIndex)) {
        case 1:
            stepX = (size / 2.0f) / 20.0f;
            break;
        case 2:
            stepX = (size / 2.0f) / 40.0f;
            break;
        case 3:
        default:
            stepX = (size / 2.0f) / 80.0f;
            break;
    }
    if (dirIndex < 0) {
        stepX = -stepX;
    }
    frame = 0;
    do {
        waitFrames(1);
        frame += 1;
        M2C_FIELD(banner, u8 *, 0x150) = (s8) ((u8) M2C_FIELD(banner, u8 *, 0x150) - 0xC);
        M2C_FIELD(banner, u16 *, 0x158) = (u16) (M2C_FIELD(banner, u16 *, 0x158) | 0x300);
        M2C_FIELD(banner, f32 *, 0x118) = (f32) (M2C_FIELD(banner, f32 *, 0x118) + stepX);
    } while (frame < 0x14);
    freeSprite(banner);
    endCurrentTask();
}

