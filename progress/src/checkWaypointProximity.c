#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
typedef struct { f32 x, y, z; } Vec3;
f32 vec3Length(void *);
extern Vec3 gWaypoints[];

/* Measures the horizontal distance from obj to gWaypoints[waypointIndex]; if it is within 256 units, writes waypointIndex to outIndex. */ void checkWaypointProximity(void *obj, u16 *outIndex, u16 waypointIndex) {
    Vec3 delta;
    Vec3 *waypoint = &gWaypoints[waypointIndex];
    delta.x = M2C_FIELD(obj, f32 *, 0x68) - waypoint->x;
    delta.y = 0.0f;
    delta.z = M2C_FIELD(obj, f32 *, 0x70) - waypoint->z;
    if (vec3Length(&delta) < 256.0f) {
        *outIndex = waypointIndex;
    }
}
