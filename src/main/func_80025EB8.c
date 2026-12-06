#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
typedef struct UpdateHandler {
    struct UpdateHandler *next;
    s32 handler;
    u8 id;
} UpdateHandler;

extern UpdateHandler *gUpdateHandlerList;

/* Walks the update handler list and returns the handler registered for id, or 0 if none. */
s32 func_80025EB8(s32 id) {
    UpdateHandler *node;
    u8 nodeId;

    node = gUpdateHandlerList;
    if (node != NULL) {
        for (;;) {
            nodeId = node->id;
            if (nodeId == (id & 0xFF)) {
                return node->handler;
            }
            node = node->next;
            if (node == NULL) {
                return 0;
            }
        }
    }
    return 0;
}

