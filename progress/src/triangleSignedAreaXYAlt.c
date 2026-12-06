typedef struct Vec3 { f32 x, y, z; } Vec3;

/* Twice the signed area of triangle (pA, pB, pC) projected onto the XY plane. */
f32 triangleSignedAreaXYAlt(Vec3 *pA, Vec3 *pB, Vec3 *pC) {
    f32 bx = pB->x;
    f32 ax = pA->x;
    f32 ay = pA->y;
    f32 acX = pC->x - ax;
    f32 abY = pB->y - ay;
    return (bx - ax) * (pC->y - ay) - abY * acX;
}
