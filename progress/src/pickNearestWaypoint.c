typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

f32 vec3Length(Vec3f *);
extern Vec3f gWaypointPositions[];

/* Finds the waypoint nearest the actor on the x/z plane, writes its position to outPos, and returns its index.
 * outPos is also overwritten with each candidate while searching. */
u8 pickNearestWaypoint(void *actor, Vec3f *outPos) {
    Vec3f delta;
    u16 index;
    u8 bestIndex;
    u32 minDist;
    u32 dist;

    bestIndex = 0;
    minDist = 0xFFFFFFFF;
    for (index = 0; index < 8; index++) {
        outPos->x = gWaypointPositions[index].x;
        outPos->y = gWaypointPositions[index].y;
        outPos->z = gWaypointPositions[index].z;
        delta.x = outPos->x - *(f32 *)((u8 *)actor + 0x68);
        delta.y = 0.0f;
        delta.z = outPos->z - *(f32 *)((u8 *)actor + 0x70);
        dist = (u32)vec3Length(&delta);
        if (dist < minDist) {
            minDist = dist;
            bestIndex = index;
        }
    }
    outPos->x = gWaypointPositions[bestIndex].x;
    outPos->y = gWaypointPositions[bestIndex].y;
    outPos->z = gWaypointPositions[bestIndex].z;
    return bestIndex;
}
