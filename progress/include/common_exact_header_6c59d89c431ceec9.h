/* decompdecomp donor translation unit v1 */

typedef unsigned char u8;
typedef short s16;
typedef int s32;

typedef struct GsmState {
    u8 pad_000[0x168];
    s16 larpp[2][8];
    s16 phase;
} GsmState;

extern void func_80035C14(GsmState *state, s16 *samples, s16 *output);

