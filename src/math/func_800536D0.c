#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
f64 mathAtan(f64);
f64 libmMathError(s32, char *, f64, f64, f64);

/* Returns the angle of the point (x, y) in radians, in the range -pi to pi. */ f64 func_800536D0(f64 y, f64 x) {
    f64 angle;

    if ((x == 0.0) & (y == 0.0)) {
        return libmMathError(1, "atan2", x, y, 0.0);
    }
    if (x == 0.0) {
        return (y > 0.0) ? 1.5707963267948966 : -1.5707963267948966;
    }
    angle = mathAtan(y / x);
    if (x > 0.0) {
        return angle;
    }
    if (y == 0.0) {
        return 3.141592653589793;
    }
    if (y > 0.0) {
        return angle + 3.141592653589793;
    }
    return angle - 3.141592653589793;
}

