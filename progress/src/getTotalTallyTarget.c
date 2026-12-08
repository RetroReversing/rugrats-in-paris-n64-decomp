s32 sumWeightsForId(s32);

/* Adds up the weights for ids 0 through 5 and returns the total as u16. */
s32 sumWeightsForAllIds(void) {
    s32 total;
    s32 id;

    total = 0;
    id = 0;
    do {
        total += sumWeightsForId(id & 0xFFFF);
        id += 1;
    } while ((u32) (id & 0xFFFF) < 6U);
    return total & 0xFFFF;
}
