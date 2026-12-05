#include "common_local_source_1129576400558.h"

void func_800075C8(void *, s32, s32, s32);
void func_80007680(void *, s32, void (*)(void));
void func_80021D18(s32);
extern u8 D_800585F0[];
extern struct { s32 flags; } D_8011F7DC;
extern void func_8000B194(void);
extern void func_8000B1F4(void);

void func_80126FA8(void *arg0) {
    D_8011F7DC.flags |= 0x100;
    func_80007680(D_800585F0, 0x301, func_8000B1F4);
    func_800075C8(arg0, 0x14, 0, 0);
    func_80021D18(0x300);
    func_80007680(D_800585F0 + 0x10, 0x301, func_8000B1F4);
    func_800075C8(arg0, 0x14, 0, 0);
    func_80021D18(0x300);
    func_80007680(D_800585F0 + 0x20, 0x301, func_8000B194);
    func_800075C8(arg0, 0x14, 0, 0);
    func_80021D18(0x300);
    D_8011F7DC.flags &= ~0x100;
}
