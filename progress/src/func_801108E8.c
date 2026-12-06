typedef struct {
    u8 pad0[2];
    s16 unk2;
    u8 pad4[0x16];
    u16 unk1A;
} Actor;

void setActorAnimation(void *, s16, s32); /* matched callee */
extern Actor *gLinkedPair[1];

s32 func_801108E8(Actor *arg0) {
    gLinkedPair[0]->unk1A |= 8;
    switch (arg0->unk2) {
        case 0x2500:
            setActorAnimation(gLinkedPair[0], 0xA00, 1);
            break;
        case 0x2600:
            setActorAnimation(gLinkedPair[0], 0xB00, 1);
            break;
        case 0x2700:
            setActorAnimation(gLinkedPair[0], 0xC00, 1);
            break;
        case 0x2200:
            setActorAnimation(gLinkedPair[0], 0x1300, 1);
            break;
        case 0x2300:
            setActorAnimation(gLinkedPair[0], 0, 1);
            break;
    }
    return 0;
}
