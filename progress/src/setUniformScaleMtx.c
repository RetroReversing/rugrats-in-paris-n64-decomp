extern void setIdentityMtx(f32 *);
/* Sets a 4x4 matrix to identity with the X, Y and Z scale all set to scale. */ void setUniformScaleMtx(f32 *mtx, f32 scale) {
    setIdentityMtx(mtx);
    mtx[0] = scale;
    mtx[5] = scale;
    mtx[10] = scale;
    mtx[15] = 1.0f;
}
