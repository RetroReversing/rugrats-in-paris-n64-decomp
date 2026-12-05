typedef unsigned int u32;
double func_80056690( int type, char *name, double arg1, double arg2, double retval );
typedef union {
    double d;
    struct {




        u32 hi;
        u32 lo;

    } w;
} DoubleBits;
typedef union {
    float f;
    u32   w;
} FloatBits;