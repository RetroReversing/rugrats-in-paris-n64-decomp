#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
u8 matchByteClass(u8, s8 *);

/* Returns a weight: a small immediate value is returned as is; otherwise it scans a rule table of 3-byte entries and returns the weight of the first rule whose two keys match, or the default weight at the end. */ f32 func_8000DB00(u8 *keys, s32 ruleOrWeight) {
    s8 *rule;

    if (ruleOrWeight >= -9 && ruleOrWeight <= 9) {
        return (f32)ruleOrWeight;
    }
    rule = (s8 *)ruleOrWeight;
    while (*rule != 0x1F) {
        if (matchByteClass(keys[0], rule) && matchByteClass(keys[1], rule + 1)) {
            return (f32)rule[2];
        }
        rule += 3;
    }
    return (f32)rule[1];
}

