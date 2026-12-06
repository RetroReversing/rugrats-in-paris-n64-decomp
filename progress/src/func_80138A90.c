extern void **D_80121370[];
void *func_80138A90(void *arg0) {
    void ***p;
    p = D_80121370;
    while (*p != 0) {
        void **e = *p;
        if (*e == arg0) {
            return e;
        }
        p++;
    }
    return 0;
}
