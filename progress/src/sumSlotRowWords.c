extern u16 D_8008582C[];
extern s32 func_80122CF4[];

/* Adds the four words of the row selected by D_8008582C[2] from the table at func_80122CF4 + 0x164. */ s32 sumSlotRowWords(void) {
    s32 total = 0;
    u32 i;

    for (i = 0; i < 4; i++) {
        total += ((s32 *)((u8 *)func_80122CF4 + 0x164))[D_8008582C[2] * 4 + i];
    }
    return total;
}
