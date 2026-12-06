#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* identical to libmAsin in TWINE (local match library) (matched), with its names changed by decompdecomp */
double sqrt(double);
double func_800536D0(double, double);
double libmMathError(int, char *, double, double, double);
extern double D_80066B48, D_80066B50, D_80066B58;
extern char D_80066B40[];
/* Arc sine of value, computed as atan2(value, sqrt(1 - value*value)); reports a libm domain error when |value| > 1. */ /* asin(x) = atan2(x, sqrt(1 - x*x)); reports a libm domain error if |x| > 1. */ double func_80053280(double value) {
    int aboveOne = value > D_80066B48;
    int belowMinusOne = value < D_80066B50;
    if (aboveOne | belowMinusOne)
        return libmMathError(1, D_80066B40, value, 0.0, 0.0);
    return func_800536D0(value, sqrt(D_80066B58 - value * value));
}
