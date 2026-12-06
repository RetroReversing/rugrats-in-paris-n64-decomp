typedef struct UpdateHandler {
    struct UpdateHandler *next;
    s32 handler;
    u8 id;
} UpdateHandler;

extern UpdateHandler *gUpdateHandlerList;

/* Walks the update handler list and returns the handler registered for id, or 0 if none. */
s32 findUpdateHandler(s32 id) {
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
