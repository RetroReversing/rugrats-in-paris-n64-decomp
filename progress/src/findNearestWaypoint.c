#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
typedef struct { f32 x, y, z; } Vec3;
f32 vec3Length(void *);
extern Vec3 gWaypoints[];

/* Returns the index of the waypoint nearest to obj's ground position (x at 0x68, z at 0x70), searching the first 27 waypoints. Returns 0xFFFF if none is within 160 units. */
u16 findNearestWaypoint(void *obj) {
    Vec3 offset;
    f32 dist;
    f32 bestDist = 25600.0f;
    u16 i;
    u16 best;
    Vec3 *v = gWaypoints;

    best = 0xFFFF;
    for (i = 0; i < 0x1B; i++, v++) {
        offset.x = M2C_FIELD(obj, f32 *, 0x68) - v->x;
        offset.y = 0.0f;
        offset.z = M2C_FIELD(obj, f32 *, 0x70) - v->z;
        dist = vec3Length(&offset);
        if (dist < bestDist) {
            bestDist = dist;
            best = i;
        }
    }
    return best;
}
