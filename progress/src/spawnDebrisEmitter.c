extern s32 gDebrisOwner;
extern s32 func_801253D4;
extern u8 gSpawnRequestList[];
typedef struct {
    char pad0[0x4];
    void *emitterNode;
    s32 nodeId;
    char padC[0x5C];
    f32 posX;
    f32 posY;
    f32 posZ;
} DebrisEmitter;

/* Starts the debris emitter: looks up its spawn entry, creates its record, sets the emitter's
 * position and links it to gDebrisOwner. */
void spawnDebrisEmitter(void) {
    s32 *spawnEntry;
    s8 *state;

    processSpawnRequests(0xBB8, 0x13, 0x13);
    {
        state = (s8 *) &func_801253D4;
        (*(s32 ***)(state + 0xDC)) = (s32 **) (getChainLinkValue(gSpawnRequestList, 0xBB8) + 4);
        (*(s32 *)(state + 0xE8)) = allocZeroedChunk();
        spawnEntry = *(*(s32 ***)(state + 0xDC));
        (((DebrisEmitter *) *(s32 *)(state + 0xE8))->emitterNode) = newModelInstance(spawnEntry, 0, 0, 1);
        (((DebrisEmitter *) *(s32 *)(state + 0xE8))->nodeId) = getModelSkeleton(spawnEntry);
        linkEntryRecord(&gDebrisOwner, 0, (*(s32 *)((s8 *)(((DebrisEmitter *) *(s32 *)(state + 0xE8))->emitterNode) + 0xC)));
        (((DebrisEmitter *) *(s32 *)(state + 0xE8))->posX) = 256.0f;
        (((DebrisEmitter *) *(s32 *)(state + 0xE8))->posY) = 204.8f;
        (((DebrisEmitter *) *(s32 *)(state + 0xE8))->posZ) = -781.568f;
        copyOrBuildMtx(0, (*(s32 *)(state + 0xE8)) + 0x68, (((DebrisEmitter *) *(s32 *)(state + 0xE8))->emitterNode) + 0x14);
    }
}
