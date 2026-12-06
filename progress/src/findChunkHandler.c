typedef struct ResourceHandler {
    struct ResourceHandler *next;
    u16 chunkId;
    u16 pad;
    s32 handler;
} ResourceHandler;

extern ResourceHandler *gResourceHandlers;

/* Walks the resource handler list and returns the handler registered for chunkId, or 0 if none. */
s32 findChunkHandler(s32 chunkId) {
    ResourceHandler *node;
    u16 id;

    node = gResourceHandlers;
    if (node != NULL) {
        for (;;) {
            id = node->chunkId;
            if (id == (chunkId & 0xFFFF)) {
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
