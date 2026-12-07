typedef struct {
    u8 pad0[2];
    s16 unk2;
    u8 pad4[0x16];
    u16 unk1A;
} Actor;

void setActorAnimation(void *, s16, s32); /* matched callee */
extern Actor *gLinkedActors[1];

/* Flags the linked actor (gLinkedActors[0]) with bit 8, then starts the animation matching this actor's state code (unk2). */ s32 playLinkedActorAnimForState(Actor *actor) {
    gLinkedActors[0]->unk1A |= 8;
    switch (actor->unk2) {
        case 0x2500:
            setActorAnimation(gLinkedActors[0], 0xA00, 1);
            break;
        case 0x2600:
            setActorAnimation(gLinkedActors[0], 0xB00, 1);
            break;
        case 0x2700:
            setActorAnimation(gLinkedActors[0], 0xC00, 1);
            break;
        case 0x2200:
            setActorAnimation(gLinkedActors[0], 0x1300, 1);
            break;
        case 0x2300:
            setActorAnimation(gLinkedActors[0], 0, 1);
            break;
    }
    return 0;
}
