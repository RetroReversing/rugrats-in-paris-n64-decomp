#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct { f32 r, g, b; } ColorF;
typedef struct {
    u32 flags;
    f32 x, y, z;
    f32 r0, r1;
    ColorF color;
} Light;
typedef struct LightNode {
    struct LightNode *next;
    Light *light;
} LightNode;

extern ColorF gAmbientColor;
extern LightNode *gLightList;
f32 vec3DistanceBetween(void *, void *);

/* Accumulates every light in gLightList at pos (ambient first, then each light's color with a distance falloff) and writes the result to outRgba as RGBA bytes. */ /* Accumulates every light in gLightList at pos (ambient first, then each light's color with a distance falloff) and writes the result to outRgba as RGBA bytes. */ /* Accumulates every light in gLightList at arg0 (ambient first, then each light's color with a distance falloff) and writes the result to arg1 as RGBA bytes. */ void func_80020958(void *pos, u8 *outRgba) {
    ColorF accum = gAmbientColor;
    ColorF tmp;
    LightNode *lightNode = gLightList;

    while (lightNode != NULL) {
        Light *l = lightNode->light;
        f32 dist = vec3DistanceBetween(pos, &l->x);
        if (!(dist > l->r0)) {
            if (dist <= l->r1) {
                if (l->flags & 2) {
                    accum.r *= l->color.r;
                    accum.g *= l->color.g;
                    accum.b *= l->color.b;
                } else {
                    accum.r = (l->color.r > accum.r) ? l->color.r : accum.r;
                    accum.g = (l->color.g > accum.g) ? l->color.g : accum.g;
                    accum.b = (l->color.b > accum.b) ? l->color.b : accum.b;
                }
            } else {
                f32 t = (dist - l->r1) / (l->r0 - l->r1);
                if (l->flags & 2) {
                    tmp.r = l->color.r + t * (1.0f - l->color.r);
                    tmp.g = l->color.g + t * (1.0f - l->color.g);
                    tmp.b = l->color.b + t * (1.0f - l->color.b);
                    accum.r *= tmp.r;
                    accum.g *= tmp.g;
                    accum.b *= tmp.b;
                } else {
                    f32 s = 1.0f - t;
                    tmp.r = l->color.r * s;
                    tmp.g = l->color.g * s;
                    tmp.b = l->color.b * s;
                    accum.r = (accum.r < tmp.r) ? tmp.r : accum.r;
                    accum.g = (accum.g < tmp.g) ? tmp.g : accum.g;
                    accum.b = (accum.b < tmp.b) ? tmp.b : accum.b;
                }
            }
        }
        lightNode = lightNode->next;
    }
    outRgba[0] = (s32)(accum.r * 255.0f);
    outRgba[1] = (s32)(accum.g * 255.0f);
    outRgba[2] = (s32)(accum.b * 255.0f);
    outRgba[3] = 0xFF;
}

