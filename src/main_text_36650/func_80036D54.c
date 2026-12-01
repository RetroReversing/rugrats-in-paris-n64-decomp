#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* identical to func_80236B84 in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80034124 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to audioInitBufferPool in TWINE (local match library) (matched), with its names changed by decompdecomp */
typedef struct AudioBufferNode { struct AudioBufferNode *next, *prev; s32 a, b, c; u8 *buf; } AudioBufferNode;
extern u8 *D_80069674; extern AudioBufferNode *D_80069678, *D_80069684; extern s32 D_8006967C, D_80069680; extern void *(*D_80085600)(s32, s32); void osInvalDCache(void *, s32);
/* Allocates the sample buffer and one list node per buffer slot, then links the nodes into a list. */
void func_80036D54(u16 nodeCount) {
 s32 i; void *(**allocFn)(s32, s32) = &D_80085600; s32 bufSize = nodeCount * 0x600;
 D_80069674 = (*allocFn)(bufSize, 0); osInvalDCache(D_80069674, bufSize);
 D_80069678 = (*allocFn)(nodeCount * sizeof(AudioBufferNode), 0); D_8006967C = 0; D_80069680 = 0; D_80069684 = D_80069678;
 D_80069678[0].prev = 0; D_80069678[0].buf = D_80069674;
 for (i = 1; i < nodeCount; i++) { D_80069678[i - 1].next = &D_80069678[i]; D_80069678[i].prev = &D_80069678[i - 1]; D_80069678[i].buf = D_80069674 + i * 0x600; }
 D_80069678[i - 1].next = 0;
}
