#include "common_local_source_1129576398856.h"

extern s32 (*D_80058530[])(void *, void *);

void func_80000AAC(s8 *arg0) {
    void (*fn)(void *, void *);

    if (*(s32 **)(arg0 + 0xC) != NULL) {
        fn = *(void (**)(void *, void *))(arg0 + 0x210);
        (*(s16 *)(arg0 + 0x18))--;
        if (fn != NULL) {
            fn(arg0, arg0 + 0xC);
        }
        if (*(s16 *)(arg0 + 0x18) <= 0) {
            while (1) {
                s32 (*cmd)(void *, void *) = D_80058530[**(s32 **)(arg0 + 0xC)];
                (*(s32 **)(arg0 + 0xC))++;
                if (cmd(arg0, arg0 + 0xC) == 1) {
                    break;
                }
            }
        }
    }
}
