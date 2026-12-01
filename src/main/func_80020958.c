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

extern ColorF D_8011FCF8;
extern LightNode *D_801176D0;
f32 vec3f_xy_dist(void *, void *);

void func_80020958(void *arg0, u8 *arg1) {
    ColorF col = D_8011FCF8;
    ColorF tmp;
    LightNode *node = D_801176D0;

    while (node != NULL) {
        Light *l = node->light;
        f32 dist = vec3f_xy_dist(arg0, &l->x);
        if (!(dist > l->r0)) {
            if (dist <= l->r1) {
                if (l->flags & 2) {
                    col.r *= l->color.r;
                    col.g *= l->color.g;
                    col.b *= l->color.b;
                } else {
                    col.r = (l->color.r > col.r) ? l->color.r : col.r;
                    col.g = (l->color.g > col.g) ? l->color.g : col.g;
                    col.b = (l->color.b > col.b) ? l->color.b : col.b;
                }
            } else {
                f32 t = (dist - l->r1) / (l->r0 - l->r1);
                if (l->flags & 2) {
                    tmp.r = l->color.r + t * (1.0f - l->color.r);
                    tmp.g = l->color.g + t * (1.0f - l->color.g);
                    tmp.b = l->color.b + t * (1.0f - l->color.b);
                    col.r *= tmp.r;
                    col.g *= tmp.g;
                    col.b *= tmp.b;
                } else {
                    f32 s = 1.0f - t;
                    tmp.r = l->color.r * s;
                    tmp.g = l->color.g * s;
                    tmp.b = l->color.b * s;
                    col.r = (col.r < tmp.r) ? tmp.r : col.r;
                    col.g = (col.g < tmp.g) ? tmp.g : col.g;
                    col.b = (col.b < tmp.b) ? tmp.b : col.b;
                }
            }
        }
        node = node->next;
    }
    arg1[0] = (s32)(col.r * 255.0f);
    arg1[1] = (s32)(col.g * 255.0f);
    arg1[2] = (s32)(col.b * 255.0f);
    arg1[3] = 0xFF;
}

