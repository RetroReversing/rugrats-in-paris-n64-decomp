u32 randomIndex(s32);
void func_80121B00_raw_slot_05(u32);
extern u32 D_80127A44[3];
extern u16 gSelectedSfxSlot;

void func_801213C8(void) {
    func_80121B00_raw_slot_05(gSelectedSfxSlot);
    do {
        D_80127A44[0] = randomIndex(5);
    } while (D_80127A44[0] == gSelectedSfxSlot);
    do {
        D_80127A44[1] = randomIndex(5);
    } while (D_80127A44[1] == gSelectedSfxSlot || D_80127A44[1] == D_80127A44[0]);
    do {
        D_80127A44[2] = randomIndex(5);
    } while (D_80127A44[2] == gSelectedSfxSlot || D_80127A44[2] == D_80127A44[1] || D_80127A44[2] == D_80127A44[0]);
    func_80121B00_raw_slot_05(D_80127A44[0]);
    func_80121B00_raw_slot_05(D_80127A44[1]);
    func_80121B00_raw_slot_05(D_80127A44[2]);
}
