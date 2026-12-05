#include "common_local_source_1129576400449.h"

s32 func_8001DD24(s32, s16);
void func_8001E0FC(s32, s16);
void func_8001E1C8(s32);
s32 func_80020578(s32, s32);
void func_800278F8(s32);
void func_8002798C(void);
extern u8 D_80127DF4;

void func_80112830(void) {
    u32 var_s0 = 0x2A;
    s32 temp_s1 = func_8001DD24(0x7E, 0x2A);
    do {
        do {
            func_8001E0FC(temp_s1, var_s0);
            var_s0--;
            func_800278F8(1);
        } while (var_s0 >= 0x10U);
        func_800278F8(func_80020578(0x28, 0x50));
        do {
            func_8001E0FC(temp_s1, var_s0);
            var_s0++;
            func_800278F8(1);
        } while (var_s0 < 0x2AU);
        func_800278F8(func_80020578(0x3C, 0x78));
    } while (D_80127DF4 == 0);
    do {
        func_8001E0FC(temp_s1, var_s0);
        var_s0--;
        func_800278F8(1);
    } while (var_s0 != 0);
    func_8001E1C8(temp_s1);
    func_8002798C();
}
