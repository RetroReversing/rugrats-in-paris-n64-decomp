#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct Node { struct Node *left; struct Node *right; s32 u8; s32 off; s32 u10; } Node;
void func_80029774(Node *base, Node *n) {
    n->off = (s32)base + n->off;
    if (n->left != NULL) {
        n->left = base + (s32)n->left;
        func_80029774(base, n->left);
    }
    if (n->right != NULL) {
        n->right = base + (s32)n->right;
        func_80029774(base, n->right);
    }
}

