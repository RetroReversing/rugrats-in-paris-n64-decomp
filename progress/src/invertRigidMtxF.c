typedef struct {
    f32 m[4][4];
} MtxF;

extern MtxF scratchMtxF;

/* Inverts a rigid transform matrix (orthonormal rotation plus translation); aliasing src and out is allowed. */ void invertRigidMtxF(MtxF *src, MtxF *out) {
    MtxF *result = out;
    f32 invScale;

    if (src == out) {
        result = &scratchMtxF;
    }
    invScale = 1.0f / (src->m[0][0] * src->m[0][0] + src->m[1][0] * src->m[1][0] + src->m[2][0] * src->m[2][0]);
    result->m[0][0] = src->m[0][0] * invScale;
    result->m[0][1] = src->m[1][0] * invScale;
    result->m[0][2] = src->m[2][0] * invScale;
    result->m[1][0] = src->m[0][1] * invScale;
    result->m[1][1] = src->m[1][1] * invScale;
    result->m[1][2] = src->m[2][1] * invScale;
    result->m[2][0] = src->m[0][2] * invScale;
    result->m[2][1] = src->m[1][2] * invScale;
    result->m[2][2] = src->m[2][2] * invScale;
    result->m[3][0] = -(result->m[0][0] * src->m[3][0] + result->m[1][0] * src->m[3][1] + result->m[2][0] * src->m[3][2]);
    result->m[3][1] = -(result->m[0][1] * src->m[3][0] + result->m[1][1] * src->m[3][1] + result->m[2][1] * src->m[3][2]);
    result->m[3][2] = -(result->m[0][2] * src->m[3][0] + result->m[1][2] * src->m[3][1] + result->m[2][2] * src->m[3][2]);
    result->m[3][3] = 1.0f;
    result->m[0][3] = result->m[1][3] = result->m[2][3] = 0.0f;
    if (src == out) {
        *out = *result;
    }
}
