extern unsigned short D_80085830;
extern char *D_80123B10[];

/* Returns 1 if the current weight table has an entry with this id, else 0. */ s32 tableHasWeightId(s32 id) {
    char *entry;

    entry = D_80123B10[D_80085830];
    do {
        if ((*(u16 *)entry) - 1 == (id & 0xFFFF)) {
            return 1;
        }
        entry += 8;
    } while ((*(u16 *)entry) != 0xFF);
    return 0;
}
