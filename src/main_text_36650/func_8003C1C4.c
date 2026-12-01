#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* identical to func_8023BFF4 in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80039594 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008F2D4 in TWINE (matched), with its names changed by decompdecomp */
void func_80045600(void);
void func_80046294(void);
void func_80046B30(void);
extern s32 D_800696D0;
extern s8 D_800C0114;
extern u8 D_800C0760[];
extern u8 D_800C0764[];
extern u8 D_800C076C[];
extern u8 D_800C0774[];
extern u8 D_800C0778[];
extern s32 D_800C0AA8;
extern s32 D_800C0AD0;
extern s8 D_800C0C4C;
extern s32 D_801176D4;
extern s32 D_8011B8F0;
extern u8 D_8011BF18[];
extern u8 D_8011BF3C[];
extern u8 D_8011BF40[];
extern u8 D_8011BF46[];
extern u8 D_8011BF48[];
extern u8 D_8011BF50[];
extern u8 D_8011BF58[];
extern u8 D_8011BF5C[];
extern u8 D_8011BF60[];
extern u8 D_8011BF61[];
extern u8 D_8011BF62[];
extern u8 D_8011BF78[];
extern u8 D_8011BF80[];
extern u8 D_8011BFA4[];
extern u8 D_8011BFB0[];
extern u8 D_8011BFB1[];
extern u8 D_8011BFB2[];
extern u8 D_8011BFD5[];
extern u8 D_8011BFD6[];
extern u8 D_8011C084[];
extern u8 D_8011C088[];
extern u8 D_8011C090[];
extern u8 D_8011C094[];
extern s16 D_8011F95A;

void func_8003C1C4(s32 arg0) {
    s16 *clear;
    s32 i;
    s32 offset;

    s32 reverseOffset;
    s32 unusedId;
    u8 unassigned;
    u8 threshold;
    s32 level;
    u8 kind;
    s32 priority;
    s32 memorySize;
    u8 mode;
    s32 volume;

    i = 0;
    unusedId = -1;
    unassigned = 0xFF;
    threshold = 0x80;
    level = 0x3F0000;
    kind = 0x17;
    priority = 0x64;
    offset = 0;
    D_801176D4 = 0x2800;
    memorySize = 0x1800;
    D_8011B8F0 = arg0;
    D_800696D0 = memorySize;
    D_800C0114 = 0;
    do {
        *(s32 *)(D_8011BF78 + offset) = unusedId;
        *(s32 *)(D_8011BF18 + offset) = 0;
        *(s32 *)(D_8011BF3C + offset) = 0;
        *(s32 *)(D_8011BF40 + offset) = 0;
        *(D_8011BF46 + offset) = 0;
        *(s16 *)(D_8011BF80 + offset) = 0;
        *(D_8011BF62 + offset) = unassigned;
        *(s32 *)(D_8011BF48 + offset) = 0;
        *(D_8011BFB1 + offset) = threshold;
        *(D_8011BFB2 + offset) = 0;
        *(s32 *)(D_8011BF50 + offset) = level;
        *(s32 *)(D_8011BF58 + offset) = 0;
        *(s32 *)(D_8011BF5C + offset) = 0;
        *(D_8011BF60 + offset) = 0;
        *(D_8011BF61 + offset) = 0;
        *(D_8011BFD5 + offset) = 0;
        *(D_8011BFD6 + offset) = kind;
        *(s32 *)(D_8011C084 + offset) = 0;
        *(s16 *)(D_8011C088 + offset) = 0;
        *(s32 *)(D_8011C090 + offset) = 0;
        *(s16 *)(D_8011C094 + offset) = 0;
        *(s32 *)(D_8011BFA4 + offset) = priority;
        *(D_8011BFB0 + offset) = 0;
        offset += 0x1A0;
        i += 1;
    } while (i < 0x20);
    i = 0;
    mode = 4;
    volume = 0x7F0000;
    offset = 0;
    do {
        *(s32 *)(D_800C0760 + offset) = 0;
        *(s32 *)(D_800C0764 + offset) = 0;
        *(s32 *)(D_800C076C + offset) = 0;
        *(D_800C0774 + offset) = mode;
        *(s32 *)(D_800C0778 + offset) = volume;
        offset += 0x28;
        i += 1;
    } while (i < 0x20);
    D_800C0C4C = 1;
    i = 7;
    reverseOffset = 0x4B0;
    do {
        *(D_800C0774 + reverseOffset) = 0;
        i -= 1;
        reverseOffset -= 0x28;
    } while (i >= 0);
    D_800C0AA8 = 0x7F0000;
    D_800C0AD0 = 0x7F0000;
    func_80045600();
    func_80046294();
    i = 0xF;
    clear = &D_8011F95A;
    do {
        *clear = 0;
        i -= 1;
        clear--;
    } while (i >= 0);
    func_80046B30();
}


