/* Same-name source lead: sqrt in superbowling64-decomp; donor defaults. Destination verification required. */
double sqrt( double x ) {
    DoubleBits root;
    DoubleBits m;
    FloatBits  mf;
    FloatBits  est;
    float      y;
    int        e;
int __repair_phase_e;
    int        rootExp;
    
    u32        expBits;
    int i;
    i = 0;

    do { m.d = x; } while (0);
    do { root.d = x; } while (0);
    if ( (int)root.w.hi < 0 ) {
        return func_80056690( 1 , "sqrt", x, 0.0, 0.0 );
    }
    do { e = root.w.hi >> 20; } while (0);
    e &= 0x7FF;
    if ( e == 0 ) {
        return 0.0;
    }
    e -= 0x3FF ;
    do { __repair_phase_e = ( root.w.hi & 0x800FFFFF  ); root.w.hi = __repair_phase_e | 0x3FD00000; } while (0);
    do { y = root.d; } while (0);
    do { est.f = y; } while (0);
    est.w = ( est.w & 0xC07FFFFF  ) | 0x3D000000;
    if ( e & 1 ) {
        e--;
        do { do { m.w.hi = ( m.w.hi & 0x800FFFFF  ) | 0x3FE00000; est.f = y + est.f + 0.4375; rootExp = e >> 1; } while (0);
        do { mf.f = m.d; } while (0); } while (0);
    } else {
        rootExp = e >> 1;
        est.f = y - est.f + 0.28125;
        do { m.w.hi = ( m.w.hi & 0x800FFFFF  ) | 0x3FD00000; } while (0);
        do { mf.f = m.d; } while (0);
    }
    /*__repair_chain_scope*/do { do { est.f = est.f + mf.f / est.f;
    expBits = est.w & 0x3F800000 ; } while (0);
    /*__repair_chain_scope*/do { est.w = ( est.w & 0xC07FFFFF  ) | ( ( expBits - 0x00800000  ) & 0x3F800000  ); } while (0);
    root.d = est.f; } while (0);
    
    for ( ; i < 2; i++ ) {
        do { do { root.d = root.d + m.d / root.d; } while (0); } while (0);
        do { expBits = root.w.hi & 0x7FF00000 ; } while (0);
        do { root.w.hi = ( root.w.hi & 0x800FFFFF  ) | ( ( expBits - 0x00100000  ) & 0x7FF00000  ); } while (0);
    }
    __repair_phase_e = ( root.w.hi & 0x800FFFFF  ); root.w.hi = __repair_phase_e | ( ( ( rootExp + 0x3FF  ) & 0x7FF ) << 20 );
    return root.d;
}
