/* Draft from identical target func_800167B8, retargeted and judged independently. */
/* Draft from identical target func_80015FAC, retargeted and judged independently. */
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

s32 func_80022070(s32); /* matched callee */
void func_800278F8(s32); /* matched callee */
s32 func_80015E24();                                /* extern */
void *func_800277D0(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
extern M2C_UNK func_80015F24;

void func_80015FAC(void) {
    s32 var_s0;
    s16 var_v0;

    if (func_80022070(0x1FE) & 0xFF)
    {
        *M2C_FIELD(func_800277D0(&func_80015F24, 0, 0, 0xC3, 0x80, 0x80, 0), s32 **, 0x24) = 0x1FE;
        func_800278F8(6);
    }
    if (func_80022070(0x1FD) & 0xFF)
    {
        *M2C_FIELD(func_800277D0(&func_80015F24, 0, 0, 0xC3, 0x80, 0x80, 0), s32 **, 0x24) = 0x1FD;
        func_800278F8(6);
    }
    if (func_80022070(0x1FF) & 0xFF)
    {
        *M2C_FIELD(func_800277D0(&func_80015F24, 0, 0, 0xC3, 0x80, 0x80, 0), s32 **, 0x24) = 0x1FF;
        { func_800278F8(6); }
    }
    var_s0 = 0x101;
 do
 {
   {
          if (func_80022070(var_s0 & 0xFFFF) & 0xFF)
          {
              {
                {
     *M2C_FIELD(func_800277D0(&func_80015F24, 0, 0, 0xC3, 0x80, 0x80, 0), s32 **, 0x24) = (s32) var_s0;
                func_800278F8(6);
                }
              }
              var_v0 = var_s0 + 1;
              var_s0 = var_v0;
do { } while (0);
          }
          else
          {
            s32 temp;
            do { temp = var_s0 + 1; } while (0);
            var_v0 = temp;
              do { var_s0 = var_v0; } while (0);
          }
      }
 } while (var_v0 < 0x1FE);
loop_10:
    if (func_80015E24() & 0xFF)
    {
        func_800278F8(1);
        goto loop_10;
    }
}
