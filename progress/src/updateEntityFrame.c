void applyEntityTracks(void *);
void integrateObjMotion(void *);
void clearTrackUnk14(s32);

/* Per-frame entity update: apply queued tracks, integrate motion, then clear track unk14 fields. */
void updateEntityFrame(void *entity) {
    applyEntityTracks(entity);
    integrateObjMotion(entity);
    clearTrackUnk14((s32) entity);
}
