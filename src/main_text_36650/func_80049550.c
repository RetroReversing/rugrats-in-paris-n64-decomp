#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* identical to setVoiceChainModulation in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80049550 in TWINE (local match library) (matched), with its names changed by decompdecomp */
void func_80038FC4(void);
void func_8003900C(void);
s32 func_80042970(s32, s32, u8, u8);
s32 func_800458A8(s32);
extern u8 D_80060E50;
extern char D_8011BF28[];
extern char D_8011BF3C[];
extern char D_8011BF78[];
extern unsigned char D_8011BF63[];
extern unsigned char D_8011BF6D[];

/* Walks the linked voices of a sound handle and sets the 14-bit modulation controller (MSB ctrl 1, LSB ctrl 0x21) on each; returns 0 if applied, -1 otherwise. */ s32 func_80049550(s32 handle, s32 value) {
    s32 result = -1;
    s32 voiceIdx;
    s32 offset = value;
    s32 nextOffset;

    if (D_80060E50 != 0) {
        func_80038FC4();
        handle = func_800458A8(handle);
        if (handle != -1) {
            while (handle != -1) {
                voiceIdx = handle & 0xff;
                offset = voiceIdx * 0x1a0;
                if (*((s32 *)(D_8011BF78 + offset)) != handle) {
                    goto done;
                }
                if (*((s32 *)(D_8011BF3C + offset)) & 2) {
                    func_80042970(1, (u8)voiceIdx, D_8011BF6D[offset], ((u32)(value & 0xffff)) >> 7);
                    func_80042970(0x21, (u8)voiceIdx, D_8011BF6D[offset], value & 0x7f);
                } else {
                    func_80042970(1, (u8)voiceIdx, D_8011BF63[offset], ((u32)(value & 0xffff)) >> 7);
                    func_80042970(0x21, (u8)voiceIdx, D_8011BF63[offset], value & 0x7f);
                }
                nextOffset = voiceIdx * 0x1a0;
                handle = *((s32 *)(D_8011BF28 + nextOffset));
                result = 0;
            }
        }
    done:
        func_8003900C();
    }
    return result;
}

