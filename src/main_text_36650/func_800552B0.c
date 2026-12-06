#include "decompdecomp_sync_554a40ea2961faf692d9.h"
#line 1 "func.c"
double libmMathError(int, char *, double, double, double);

double func_800552B0( double x ) {
    DoubleBits root;
    DoubleBits m;
    FloatBits  mf;
    FloatBits  est;
    float      y;
    int        e;
    int        rootExp;
    u32        expBits;
    int        i;

    m.d = x;
    root.d = x;
    if ( (int)root.w.hi < 0 ) {
        return libmMathError( 1 , "sqrt", x, 0.0, 0.0 );
    }
    e = ( root.w.hi >> 20 ) & 0x7FF;
    if ( e == 0 ) {
        return 0.0;
    }
    e -= 0x3FF ;
    root.w.hi = ( root.w.hi & 0x800FFFFF  ) | 0x3FD00000;
    y = root.d;
    est.f = y;
    est.w = ( est.w & 0xC07FFFFF  ) | 0x3D000000;
    if ( e & 1 ) {
        e--;
        rootExp = e >> 1;
        est.f = y + est.f + 0.4375;
        m.w.hi = ( m.w.hi & 0x800FFFFF  ) | 0x3FE00000;
    } else {
        rootExp = e >> 1;
        est.f = y - est.f + 0.28125;
        m.w.hi = ( m.w.hi & 0x800FFFFF  ) | 0x3FD00000;
    }
    mf.f = m.d;
    est.f = est.f + mf.f / est.f;
    expBits = est.w & 0x3F800000 ;
    est.w = ( est.w & 0xC07FFFFF  ) | ( ( expBits - 0x00800000  ) & 0x3F800000  );
    root.d = est.f;
    for ( i = 0; i < 2; i++ ) {
        root.d = root.d + m.d / root.d;
        expBits = root.w.hi & 0x7FF00000 ;
        root.w.hi = ( root.w.hi & 0x800FFFFF  ) | ( ( expBits - 0x00100000  ) & 0x7FF00000  );
    }
    root.w.hi = ( root.w.hi & 0x800FFFFF  ) | ( ( ( rootExp + 0x3FF  ) & 0x7FF ) << 20 );
    return root.d;
}

