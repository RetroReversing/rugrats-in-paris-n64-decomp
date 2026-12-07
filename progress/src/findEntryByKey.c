extern void **D_80121370[];
/* Returns the entry in the null-terminated table D_80121370 whose first word equals key, or NULL if none matches. */ void *findEntryByKey(void *key) {
    void ***tableSlot;
    tableSlot = D_80121370;
    while (*tableSlot != 0) {
        void **entry = *tableSlot;
        if (*entry == key) {
            return entry;
        }
        tableSlot++;
    }
    return 0;
}
