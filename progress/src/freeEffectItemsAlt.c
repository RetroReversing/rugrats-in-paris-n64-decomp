/* identical to freeEffectItems (matched), with its names changed by decompdecomp */
typedef struct {
    s32 count;
    s32 pad[4];
    void *items[1];
} Sub;

typedef struct {
    u8 pad[0x24];
    Sub *sub;
} Obj;

void releaseNodeSlot(void *);
s32 heapFree(void *);

/* Frees every item in the effect's item list, releasing each item's node slot before freeing the item itself. */ void freeEffectItemsAlt(Obj *effect) {
    Sub *itemList = effect->sub;
    s32 i;
    for (i = 0; i < itemList->count; i++) {
        void *item = itemList->items[i];
        if (item != NULL) {
            releaseNodeSlot(*(void **)((u8 *)item + 4));
            heapFree(item);
        }
    }
}
