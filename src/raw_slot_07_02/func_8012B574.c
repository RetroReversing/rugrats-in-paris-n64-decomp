#include "common_local_source_1129576400600.h"

typedef struct {
    u8 pad[0x20];
    s32 flag;
} Obj;

s32 func_8002050C(s32);

s32 func_8012B574(Obj *arg0) {
    arg0->flag = 0;
    if (func_8002050C(100) == 5) {
        arg0->flag = 1;
    }
    return 0;
}
