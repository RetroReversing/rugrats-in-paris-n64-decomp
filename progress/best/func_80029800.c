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

M2C_UNK addResourceRequest(M2C_UNK *, s32, u32 *);       /* extern */
s32 getChainLinkValue(M2C_UNK *, s32);                  /* extern */
M2C_UNK stepTransformIndex(void *, s32);                 /* extern */
s32 parseDecimalInt(void *);                          /* extern */
extern M2C_UNK D_800C0D7C;
extern M2C_UNK gSpawnRequestList;

s32 func_80029800(u32 *arg0, void *arg1_in, u32 **arg2) {
  void * arg1;
    volatile u64 scratch;
    s32 temp_s2;
  s32 key;
    s32 var_s0;
    u32 temp_s5;
    u32 var_s1 = 0;
    void **var_s0_2;
    void *temp_a0;
    u32 temp;
    u32 temp2;
  arg1 = arg1_in;
  do { arg1_in = 0; } while (0);

    var_s0 = 0;
    temp2 = *arg0;
    temp = temp2;
    temp_s5 = temp;
    if (M2C_FIELD(arg1, u8 *, 8) != 0) {
        do
        {
          var_s0 = parseDecimalInt(arg1 + 8);
        }
        while (0);
        do { do { addResourceRequest(&D_800C0D7C, var_s0, arg0); } while (0); } while (0);
    }
    temp_s2 = getChainLinkValue(&gSpawnRequestList, var_s0) + 4;
    if (temp_s5 != 0) {
        key = temp_s2;
        var_s0_2 = arg0 + 4;
        loop_goto_1:
        {
            var_s1 += 1;
            temp_a0 = (s32)*var_s0_2;
            temp_a0 += (s32)arg0;
            *var_s0_2 = temp_a0;/*__repair_call_balance*/if(var_s0){
            do { do { stepTransformIndex(temp_a0, key); } while (0); } while (0);}else{
            stepTransformIndex(temp_a0, key);}
        }
        do { var_s0_2 += 1; if (var_s1 < temp_s5)
        {
            goto loop_goto_1;
        } } while (0);
    }
    M2C_FIELD(arg1, u16 *, 2) = (u16) (M2C_FIELD(arg1, u16 *, 2) & 0xFFFE);
    *arg2 = arg0;
    return 1;
}
