#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* identical to releaseSceneGroupRef in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002D5C4 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80044344 in TWINE (local match library) (matched), with its names changed by decompdecomp */
typedef struct { s32 data; u16 id; u16 pad; u16 ref; u16 pad2; } Entry;
typedef struct { u16 id; u16 a; u16 b; u16 c; u16 d; u16 e; } Entry2;
extern s32 D_8007D578; extern Entry D_8007D57C[]; extern Entry2 D_8007D580[];
void func_80038FC4(void); void func_8003900C(void);

/* Drops one reference to the loaded scene group with the given id; removes the group from the table when no references remain. Returns 1 if removed. */
s32 func_80044344(u16 groupId) {
 s32 idx, shiftIdx;
 func_80038FC4();
 for (idx = 0; idx < D_8007D578; idx++) if (D_8007D580[idx].id == groupId) break;
 if (idx != D_8007D578) {
  if (--D_8007D57C[idx].ref == 0) {
   for (shiftIdx = idx + 1; shiftIdx < D_8007D578; shiftIdx++) D_8007D57C[shiftIdx - 1] = D_8007D57C[shiftIdx];
   D_8007D578--; func_8003900C(); return 1;
  }
 }
 func_8003900C(); return 0;
}
