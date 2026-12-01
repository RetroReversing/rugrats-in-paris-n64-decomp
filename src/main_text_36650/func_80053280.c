#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* identical to libmAsin in TWINE (local match library) (matched), with its names changed by decompdecomp */
double sqrt(double);
double func_800536D0(double, double);
double func_80055700(int, char *, double, double, double);
extern double D_80066B48, D_80066B50, D_80066B58;
extern char D_80066B40[];
/* asin(x) = atan2(x, sqrt(1 - x*x)); reports a libm domain error if |x| > 1. */ double func_80053280(double x) {
    int aboveOne = x > D_80066B48;
    int belowMinusOne = x < D_80066B50;
    if (aboveOne | belowMinusOne)
        return func_80055700(1, D_80066B40, x, 0.0, 0.0);
    return func_800536D0(x, sqrt(D_80066B58 - x * x));
}
