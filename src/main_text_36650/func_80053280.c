#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* identical to libmAsin in TWINE (local match library) (matched), with its names changed by decompdecomp */
double sqrt(double);
double atan2(double, double);
double libmMathError(int, char *, double, double, double);
extern double sF64OneCopy, sF64NegOneLibm, sF64OneLibm;
extern char sStrLibmAsin[];
/* Arc sine of value, computed as atan2(value, sqrt(1 - value*value)); reports a libm domain error when |value| > 1. */ /* asin(x) = atan2(x, sqrt(1 - x*x)); reports a libm domain error if |x| > 1. */ double func_80053280(double value) {
    int aboveOne = value > sF64OneCopy;
    int belowMinusOne = value < sF64NegOneLibm;
    if (aboveOne | belowMinusOne)
        return libmMathError(1, sStrLibmAsin, value, 0.0, 0.0);
    return atan2(value, sqrt(sF64OneLibm - value * value));
}
