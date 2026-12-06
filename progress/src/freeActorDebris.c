/* Frees every debris slot in an actor's debris group, column by column, then the group's entries. */
void freeActorDebris(void *actor) {
    DebrisGroup *group;
    s32 col;
    s32 pad[2];

    group = *(DebrisGroup **)((u8 *)actor + 0x24);
    col = 0;
    if (group->count > 0) {
        do {
            if (group->slots[0][col] != NULL) {
                freeDebris(group->slots[0][col]);
            }
            if (group->slots[2][col] != NULL) {
                freeDebris(group->slots[2][col]);
            }
            if (group->slots[1][col] != NULL) {
                freeDebris(group->slots[1][col]);
            }
            col += 1;
        } while (col < group->count);
    }
}
