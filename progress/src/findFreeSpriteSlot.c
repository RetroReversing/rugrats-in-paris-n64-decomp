extern u32 gFreeSlotMask[];
extern s32 gSlotTableDefault[13][10];
extern struct { u8 pad[0xC]; s32 tbl[13][10]; } func_8012C7CC;
extern struct { u8 pad[0x68]; s32 tbl[13][10]; } onRacerPairRemoved;
extern struct { u8 pad[0x4]; s32 tbl[13][10]; } tryLandOnSurface;
extern struct { u8 pad[0xD0]; s32 row; } stepEntityPhysics;

/* Returns the first free slot in the current row of the table chosen by kind, or -1 if none is free; a slot is free when its bit is set in gFreeSlotMask. */ s32 findFreeSpriteSlot(u16 kind) {
    s32 col;
    s32 slot;
    s32 row = stepEntityPhysics.row;

    for (col = 0; col < 10; col++) {
        switch (kind) {
            case 0:
                slot = gSlotTableDefault[row][col];
                break;
            case 1:
                slot = func_8012C7CC.tbl[row][col];
                break;
            case 3:
                slot = onRacerPairRemoved.tbl[row][col];
                break;
            default:
                slot = tryLandOnSurface.tbl[row][col];
                break;
        }
        if (slot == -1) {
            break;
        }
        if (gFreeSlotMask[0] & (1 << slot)) {
            return slot;
        }
    }
    return -1;
}
