typedef struct {
    u8 pad[0x20];
    s32 flag;
} Obj;

s32 randomIndex(s32);

/* Clears obj->flag, then sets it with a 1-in-100 random roll. */ s32 rollObjFlag(Obj *obj) {
    obj->flag = 0;
    if (randomIndex(100) == 5) {
        obj->flag = 1;
    }
    return 0;
}
