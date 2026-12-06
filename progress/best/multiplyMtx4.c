/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern f32 scratchMtxF;

void multiplyMtx4(s32 arg0, s32 arg1, s32 arg2) {
    f32 temp_ft0;
    s32 var_a0;
    s32 var_a2;
    s32 var_a3;
    
    s32 var_t0;
    s32 var_t1;
    s32 var_t2;
    s32 var_t3;
    s32 var_v1;

    var_a0 = arg0;
    var_a2 = arg2;
    if (((var_a0 == var_a2) | (arg1 == var_a2)) != 0)
    {
        var_t3 = (s32) &scratchMtxF;
    }
    else
    {
      var_t3 = var_a2;
    }
    /*__repair_loop_weight*/ var_t2 = var_t3; 
    var_v1 = 0;
    loop_0: {
         f32 temp;
         f32 temp2;
         f32 temp3;
         f32 temp4;
         do
         {
           temp = M2C_FIELD(var_a0, const f32 *, 0);
         }
         while (0);
         temp2 = M2C_FIELD(var_a0, const f32 *, 4);
         var_t1 = 0; 
        var_t0 = var_t2;
        var_a3 = arg1;
loop_4:
        temp3 = M2C_FIELD(var_a3, const f32 *, 0x30);
        temp4 = M2C_FIELD(var_a0, const f32 *, 0xC) * temp3;
        temp_ft0 = (M2C_FIELD(var_a3, const f32 *, 0) * temp) + (M2C_FIELD(var_a3, const f32 *, 0x10) * temp2) + (temp4 + (M2C_FIELD(var_a3, const f32 *, 0x20) * M2C_FIELD(var_a0, const f32 *, 8)));
        do { var_a3 += 4; } while (0);
        do { var_t1 += 1; } while (0);
        *(s32 *)var_t0 = temp_ft0;
        do { var_t0 += 4; } while (0);
        if (var_t1 < 4)
        {
            goto loop_4;
        }
        do { var_t2 += 0x10; } while (0);
        do { var_v1 += 0x10; } while (0);
        do { var_a0 += 0x10; } while (0);
    } if (var_v1 < 0x40) { goto loop_0; }
    if (var_t3 != var_a2)
    {
        var_v1 = var_t3;
        __repair_rows: {
            M2C_FIELD(var_a2, s32 *, 0) = (s32) M2C_FIELD(var_v1, const s32 *, 0);
            M2C_FIELD(var_a2, s32 *, 4) = (s32) M2C_FIELD(var_v1, const s32 *, 4);
            M2C_FIELD(var_a2, s32 *, 8) = (s32) M2C_FIELD(var_v1, const s32 *, 8);
            M2C_FIELD(var_a2, s32 *, 0xC) = (s32) M2C_FIELD(var_v1, const s32 *, 0xC);
            do { var_v1 += 0x10; } while (0);
            do { var_a2 += 0x10; } while (0);
        }
if (var_v1 != (var_t3 + 0x40)) goto __repair_rows;
    }
}
