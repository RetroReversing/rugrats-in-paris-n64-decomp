extern u16 D_8008582C[];
extern s32 chooseAimTarget[];

/* Adds the four words of the row selected by D_8008582C[2] from the table at chooseAimTarget + 0x164. */ s32 sumSlotRowWords(void) {
    s32 total = 0;
    u32 i;

    for (i = 0; i < 4; i++) {
        total += ((s32 *)((u8 *)chooseAimTarget + 0x164))[D_8008582C[2] * 4 + i];
    }
    return total;
}
