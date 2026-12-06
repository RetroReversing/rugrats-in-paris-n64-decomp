extern f32 vec3LengthSq(void *, void *);
extern f32 sqrtf(f32);
/* Returns the length of the 3-float vector at vec. The second argument is passed through unused. */ f32 vec3Magnitude(void *vec, void *unusedArg) {
    return sqrtf(vec3LengthSq(vec, unusedArg));
}
