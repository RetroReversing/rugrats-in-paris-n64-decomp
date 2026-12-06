/* Removes thread from the singly linked queue headed by *queue. Its link is the first word of each thread. */
void __osDequeueThread(void **queue, void *thread) {
    void *node = *queue;

    while (node) {
        if (node == thread) {
            *queue = *(void **)node;
            return;
        }
        queue = node;
        node = *(void **)node;
    }
}
