#include "decompdecomp_sync_554a40ea2961faf692d9.h"
#line 1 "func.c"
double libmMathError(int, char *, double, double, double);

/* Square root of a double: bit-level initial estimate, then two Newton iterations; negative input reports a libm error. */ double func_800552B0( double x ) {
    DoubleBits result;
    DoubleBits mantissa;
    FloatBits  mantissaF;
    FloatBits  estimate;
    float      seedValue;
    int        exponent;
    int        resultExp;
    u32        expBits;
    int        iter;

    mantissa.d = x;
    result.d = x;
    if ( (int)result.w.hi < 0 ) {
        return libmMathError( 1 , "sqrt", x, 0.0, 0.0 );
    }
    exponent = ( result.w.hi >> 20 ) & 0x7FF;
    if ( exponent == 0 ) {
        return 0.0;
    }
    exponent -= 0x3FF ;
    result.w.hi = ( result.w.hi & 0x800FFFFF  ) | 0x3FD00000;
    seedValue = result.d;
    estimate.f = seedValue;
    estimate.w = ( estimate.w & 0xC07FFFFF  ) | 0x3D000000;
    if ( exponent & 1 ) {
        exponent--;
        resultExp = exponent >> 1;
        estimate.f = seedValue + estimate.f + 0.4375;
        mantissa.w.hi = ( mantissa.w.hi & 0x800FFFFF  ) | 0x3FE00000;
    } else {
        resultExp = exponent >> 1;
        estimate.f = seedValue - estimate.f + 0.28125;
        mantissa.w.hi = ( mantissa.w.hi & 0x800FFFFF  ) | 0x3FD00000;
    }
    mantissaF.f = mantissa.d;
    estimate.f = estimate.f + mantissaF.f / estimate.f;
    expBits = estimate.w & 0x3F800000 ;
    estimate.w = ( estimate.w & 0xC07FFFFF  ) | ( ( expBits - 0x00800000  ) & 0x3F800000  );
    result.d = estimate.f;
    for ( iter = 0; iter < 2; iter++ ) {
        result.d = result.d + mantissa.d / result.d;
        expBits = result.w.hi & 0x7FF00000 ;
        result.w.hi = ( result.w.hi & 0x800FFFFF  ) | ( ( expBits - 0x00100000  ) & 0x7FF00000  );
    }
    result.w.hi = ( result.w.hi & 0x800FFFFF  ) | ( ( ( resultExp + 0x3FF  ) & 0x7FF ) << 20 );
    return result.d;
}

