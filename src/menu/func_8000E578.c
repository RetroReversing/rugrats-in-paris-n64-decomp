#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
#if defined(PORT) || defined(PORT_WASM)
/* Handles one frame of menu navigation over itemCount entries of 0x18 bytes: moves the selection with up/down, runs the selected item's callback on confirm, and plays the matching sound. */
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

void menuGoBack(void); /* matched callee */
M2C_UNK playSfx(M2C_UNK);                     /* extern */
extern M2C_UNK (*gMenuNextHandler)(s32, s32, s32);
extern s32 gButtonsHeld;
extern s32 gButtonsPressed;
extern s32 gMenuSelected;
extern s8 gMenuRunState;

s32 func_8000E578(void * items, u16 itemCount) {
    void (*callback)(void);
    M2C_UNK sfxId;
    s32 selected;
    s32 itemFlags;
    void *item;
    void *candidate;

    if (itemCount != 0) {
        selected = gMenuSelected;
        { void *__fence_temp; loop_goto_1:
        {
 __fence_temp = ((void *) ((selected * 0x18) + (s32) items));
        }
        if (0)
        {
            goto loop_goto_1;
        }
 item = __fence_temp; }
        do
        {
          itemFlags = M2C_FIELD(item, s32 *, 0x1C);
        }
        while (0);
        if (itemFlags & 0x400) {
            ((void (*)(void))gMenuNextHandler)();
            return 1;
        }
        if (gButtonsPressed & 0x10) {
            if (itemCount >= 2) {
                gMenuSelected = (selected - 1);
                if ((selected - 1) < 0) {
                    gMenuSelected = itemCount - 1;
                }
                sfxId = 0x1A;
                if (M2C_FIELD(((gMenuSelected * 0x18) + items), s32 *, 0x1C) & 0x400) {
                    ((void (*)(void))gMenuNextHandler)();
                    sfxId = 0x1A;
                }
                {
playSfx(sfxId);
return 1;
}
            }
            goto block_28;
        }
        if (gButtonsPressed & 0x20) {
            if (itemCount >= 2) {
                gMenuSelected = (selected + 1);
                if ((selected + 1) >= itemCount) {
                    gMenuSelected = 0;
                }
                sfxId = 0x17;
                if (M2C_FIELD(((gMenuSelected * 0x18) + items), s32 *, 0x1C) & 0x400) {
                    ((void (*)(void))gMenuNextHandler)();
                    sfxId = 0x17;
                }
                {
playSfx(sfxId);
return 1;
}
            }
            goto block_27;
        }
        if (gButtonsPressed & 0x40) {
            if (itemFlags & 0x180) {
                M2C_FIELD(item, void (**)(s32), 0x28)(-1);
                sfxId = 0x18;
                {
playSfx(sfxId);
return 1;
}
            }
            goto block_27;
        }
        if (gButtonsPressed & 0x80) {
            if (itemFlags & 0x180) {
                M2C_FIELD(item, void (**)(s32), 0x28)(1);
                sfxId = 0x19;
                {
playSfx(sfxId);
return 1;
}
            }
            goto block_27;
        }
        if (gButtonsHeld & 0x40) {
            if (itemFlags & 0x200) {
                M2C_FIELD(item, void (**)(s32), 0x28)(-1);
                sfxId = 0x18;
                {
playSfx(sfxId);
return 1;
}
            }
            goto block_27;
        }
        if ((gButtonsHeld & 0x80) && (itemFlags & 0x200)) {
            M2C_FIELD(item, void (**)(s32), 0x28)(1);
            sfxId = 0x19;
            {
playSfx(sfxId);
return 1;
}
        }
block_27:
block_28:
        if ((gButtonsPressed & 0x400) != 0) {
            { s32 __repair_sum; __repair_sum = (gMenuSelected * 0x18) + (s32) items; candidate = (void *) __repair_sum; }
            callback = M2C_FIELD(candidate, void (**)(void), 0x28);
            if (callback != NULL) {
                if (!(M2C_FIELD(candidate, s32 *, 0x1C) & 0x880)) {
                    callback();
                    sfxId = 2;
                    {
playSfx(sfxId);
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
        if ((gButtonsPressed & 0x800) && !(M2C_FIELD(items, s32 *, 8) & 0x200000)) {
            menuGoBack();
            gMenuRunState = 1;
            sfxId = 1;

            playSfx(sfxId);
            return 1;
        }
        {
return 0;
}
    }

    return 0;
}
#else
/* Handles one frame of menu navigation over itemCount entries of 0x18 bytes: moves the selection with up/down, runs the selected item's callback on confirm, and plays the matching sound. */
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

void menuGoBack(void); /* matched callee */
M2C_UNK playSfx(M2C_UNK);                     /* extern */
extern M2C_UNK (*gMenuNextHandler)(s32, s32, s32);
extern s32 gButtonsHeld;
extern s32 gButtonsPressed;
extern s32 gMenuSelected;
extern s8 gMenuRunState;

s32 func_8000E578(void *items, s32 itemCount) {
    void (*callback)(void);
    M2C_UNK sfxId;
    s32 selected;
    s32 itemFlags;
    void *item;
    void *candidate;

    if (itemCount != 0) {
        selected = gMenuSelected;
        { void *__fence_temp; loop_goto_1:
        {
 __fence_temp = ((void *) ((selected * 0x18) + (s32) items));
        }
        if (0)
        {
            goto loop_goto_1;
        }
 item = __fence_temp; }
        do
        {
          itemFlags = M2C_FIELD(item, s32 *, 0x1C);
        }
        while (0);
        if (itemFlags & 0x400) {
            ((void (*)(void))gMenuNextHandler)();
            return 1;
        }
        if (gButtonsPressed & 0x10) {
            if (itemCount >= 2) {
                gMenuSelected = (selected - 1);
                if ((selected - 1) < 0) {
                    gMenuSelected = itemCount - 1;
                }
                sfxId = 0x1A;
                if (M2C_FIELD(((gMenuSelected * 0x18) + items), s32 *, 0x1C) & 0x400) {
                    ((void (*)(void))gMenuNextHandler)();
                    sfxId = 0x1A;
                }
                {
playSfx(sfxId);
return 1;
}
            }
            goto block_28;
        }
        if (gButtonsPressed & 0x20) {
            if (itemCount >= 2) {
                gMenuSelected = (selected + 1);
                if ((selected + 1) >= itemCount) {
                    gMenuSelected = 0;
                }
                sfxId = 0x17;
                if (M2C_FIELD(((gMenuSelected * 0x18) + items), s32 *, 0x1C) & 0x400) {
                    ((void (*)(void))gMenuNextHandler)();
                    sfxId = 0x17;
                }
                {
playSfx(sfxId);
return 1;
}
            }
            goto block_27;
        }
        if (gButtonsPressed & 0x40) {
            if (itemFlags & 0x180) {
                M2C_FIELD(item, void (**)(s32), 0x28)(-1);
                sfxId = 0x18;
                {
playSfx(sfxId);
return 1;
}
            }
            goto block_27;
        }
        if (gButtonsPressed & 0x80) {
            if (itemFlags & 0x180) {
                M2C_FIELD(item, void (**)(s32), 0x28)(1);
                sfxId = 0x19;
                {
playSfx(sfxId);
return 1;
}
            }
            goto block_27;
        }
        if (gButtonsHeld & 0x40) {
            if (itemFlags & 0x200) {
                M2C_FIELD(item, void (**)(s32), 0x28)(-1);
                sfxId = 0x18;
                {
playSfx(sfxId);
return 1;
}
            }
            goto block_27;
        }
        if ((gButtonsHeld & 0x80) && (itemFlags & 0x200)) {
            M2C_FIELD(item, void (**)(s32), 0x28)(1);
            sfxId = 0x19;
            {
playSfx(sfxId);
return 1;
}
        }
block_27:
block_28:
        if ((gButtonsPressed & 0x400) != 0) {
            { s32 __repair_sum; __repair_sum = (gMenuSelected * 0x18) + (s32) items; candidate = (void *) __repair_sum; }
            callback = M2C_FIELD(candidate, void (**)(void), 0x28);
            if (callback != NULL) {
                if (!(M2C_FIELD(candidate, s32 *, 0x1C) & 0x880)) {
                    callback();
                    sfxId = 2;
                    {
playSfx(sfxId);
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
        if ((gButtonsPressed & 0x800) && !(M2C_FIELD(items, s32 *, 8) & 0x200000)) {
            menuGoBack();
            gMenuRunState = 1;
            sfxId = 1;

            playSfx(sfxId);
            return 1;
        }
        {
return 0;
}
    }

    return 0;
}
#endif
