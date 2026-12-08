s32 findPolyEdgeHit(void *, void *, void *, u32 *, u32 *);
extern struct { void *v; } gLinkedActors;

/* Returns 1 if poly has an XZ edge crossing with the linked poly in gLinkedActors, otherwise 0; the hit point and edge indices are discarded. */ s32 polyHitsLinkedPoly(void *poly) {
    u8 hitPoint[0x10];
    u32 polyEdgeA;
    u32 polyEdgeB;
    return findPolyEdgeHit(poly, gLinkedActors.v, hitPoint, &polyEdgeA, &polyEdgeB) & 0xFF;
}
