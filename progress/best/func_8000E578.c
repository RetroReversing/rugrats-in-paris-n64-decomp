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

void func_8000D358(void); /* matched callee */
M2C_UNK func_8001DC84(M2C_UNK);                     /* extern */
extern M2C_UNK (*D_800BEB18)(s32, s32, s32);
extern s32 D_800C0144;
extern s32 D_800C014C;
extern s32 D_8011781C;
extern s8 D_8011B8C2;

s32 func_8000E578(void *arg0, s32 arg1) {
    M2C_UNK (*temp_v1)(s32, s32);
    M2C_UNK var_a0;
    s32 temp_a2;
    s32 temp_a3;
    void *temp_t0;
    void *temp_v0_3;

    if (arg1 != 0) {
        temp_a3 = D_8011781C;
        { void *__fence_temp; loop_goto_1:
        {
 __fence_temp = ((void *) ((temp_a3 * 0x18) + (s32) arg0));
        }
        if (0)
        {
            goto loop_goto_1;
        }
 temp_t0 = __fence_temp; }
        do
        {
          temp_a2 = M2C_FIELD(temp_t0, s32 *, 0x1C);
        }
        while (0);
        if (temp_a2 & 0x400) {
            ((s32 (*)())D_800BEB18)(temp_a2, temp_a3);
            return 1;
        }
        if (D_800C014C & 0x10) {
            if (arg1 >= 2) {
                D_8011781C = (temp_a3 - 1);
                if ((temp_a3 - 1) < 0) {
                    D_8011781C = arg1 - 1;
                }
                var_a0 = 0x1A;
                if (M2C_FIELD(((D_8011781C * 0x18) + arg0), s32 *, 0x1C) & 0x400) {
                    D_800BEB18(0x1A, temp_a2, temp_a3);
                    var_a0 = 0x1A;
                }
                {
func_8001DC84(var_a0);
return 1;
}
            }
            goto block_28;
        }
        if (D_800C014C & 0x20) {
            if (arg1 >= 2) {
                D_8011781C = (temp_a3 + 1);
                if ((temp_a3 + 1) >= arg1) {
                    D_8011781C = 0;
                }
                var_a0 = 0x17;
                if (M2C_FIELD(((D_8011781C * 0x18) + arg0), s32 *, 0x1C) & 0x400) {
                    D_800BEB18(0x17, temp_a2, temp_a3);
                    var_a0 = 0x17;
                }
                {
func_8001DC84(var_a0);
return 1;
}
            }
            goto block_27;
        }
        if (D_800C014C & 0x40) {
            if (temp_a2 & 0x180) {
                M2C_FIELD(temp_t0, M2C_UNK (**)(M2C_UNK, s32, s32), 0x28)(-1, temp_a2, temp_a3);
                var_a0 = 0x18;
                {
func_8001DC84(var_a0);
return 1;
}
            }
            goto block_27;
        }
        if (D_800C014C & 0x80) {
            if (temp_a2 & 0x180) {
                M2C_FIELD(temp_t0, M2C_UNK (**)(M2C_UNK, s32, s32), 0x28)(1, temp_a2, temp_a3);
                var_a0 = 0x19;
                {
func_8001DC84(var_a0);
return 1;
}
            }
            goto block_27;
        }
        if (D_800C0144 & 0x40) {
            if (temp_a2 & 0x200) {
                M2C_FIELD(temp_t0, M2C_UNK (**)(M2C_UNK, s32, s32), 0x28)(-1, temp_a2, temp_a3);
                var_a0 = 0x18;
                {
func_8001DC84(var_a0);
return 1;
}
            }
            goto block_27;
        }
        if ((D_800C0144 & 0x80) && (temp_a2 & 0x200)) {
            M2C_FIELD(temp_t0, M2C_UNK (**)(M2C_UNK, s32, s32), 0x28)(1, temp_a2, temp_a3);
            var_a0 = 0x19;
            {
func_8001DC84(var_a0);
return 1;
}
        }
block_27:
block_28:
        if ((D_800C014C & 0x400) != 0) {
            { s32 __repair_sum; __repair_sum = (D_8011781C * 0x18) + (s32) arg0; temp_v0_3 = (void *) __repair_sum; }
            temp_v1 = M2C_FIELD(temp_v0_3, M2C_UNK (**)(s32, s32), 0x28);
            if (temp_v1 != NULL) {
                if (!(M2C_FIELD(temp_v0_3, s32 *, 0x1C) & 0x880)) {
                    temp_v1(temp_a2, temp_a3);
                    var_a0 = 2;
                    {
func_8001DC84(var_a0);
return 1;
}
                }
                /* Duplicate return node #37. Try simplifying control flow for better match */
                return 0;
            }
            {
return 0;
}
        }
        if ((D_800C014C & 0x800) && !(M2C_FIELD(arg0, s32 *, 8) & 0x200000)) {
            func_8000D358();
            D_8011B8C2 = 1;
            var_a0 = 1;

            func_8001DC84(var_a0);
            return 1;
        }
        {
return 0;
}
    }

    return 0;
}
