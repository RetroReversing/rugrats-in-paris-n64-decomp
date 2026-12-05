#include "common_local_source_1129576399390.h"

typedef struct Tbl1F1A8 { u32 count; void *items[1]; } Tbl1F1A8;
void *func_8001F1A8(Tbl1F1A8 *arg0, u16 arg1) {
    if (arg0 != NULL && arg1 < arg0->count) {
        return arg0->items[arg1];
    }
    return NULL;
}
