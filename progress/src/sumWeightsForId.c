extern unsigned short D_80085830;
extern char *D_80123B10[];
extern u16 D_80123B38[];

/* Sums the weight from the weight table for every entry in the current table whose id matches; returns the total as u16. */ s32 sumWeightsForId(s32 id) {
    s32 index;
    s32 total;
    char *entry;

    total = 0;
    entry = D_80123B10[D_80085830];
    do {
        index = (*(u16 *)entry) - 1;
        entry += 8;
        if (index == (id & 0xFFFF)) {
            total += D_80123B38[index];
        }
    } while ((*(u16 *)entry) != 0xFF);
    return total & 0xFFFF;
}
