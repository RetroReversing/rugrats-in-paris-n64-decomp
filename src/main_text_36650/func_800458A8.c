#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
typedef struct Entry989 Entry989;
struct Entry989 {
    Entry989 *next;
    u32 unknown;
    u32 key;
    s32 value;
};
extern Entry989 *gActiveVoiceList;

/* Resolves a sound handle to its stored value by walking the sorted handle list; returns -1 if the handle is invalid or absent. */
s32 func_800458A8(u32 handle) {
    Entry989 *node;
    u32 found;

    if (handle != -1U) {
        node = gActiveVoiceList;
        found = 0;
        if (node != 0) {
            for (;;) {
                found = node->key;
                if (found == handle) {
                    found = (u32)node;
                } else {
                    found = handle < found;
                    if (found != 0)
                        goto absent;
                    node = node->next;
                    if (node != 0)
                        continue;
absent:
                    found = 0;
                }
                break;
            }
        }
        if (found != 0) {
            found = ((Entry989 *)found)->value;
        } else {
            found = -1;
        }
        return found;
    }
    return -1;
}
