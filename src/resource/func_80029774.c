#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct Node { struct Node *left; struct Node *right; s32 field8; s32 dataOffset; s32 nodeCount; } Node;

/* Turns the offsets in a node tree loaded at base into real pointers, recursing into both children. */
void func_80029774(Node *base, Node *node) {
    node->dataOffset = (s32)base + node->dataOffset;
    if (node->left != NULL) {
        node->left = base + (s32)node->left;
        func_80029774(base, node->left);
    }
    if (node->right != NULL) {
        node->right = base + (s32)node->right;
        func_80029774(base, node->right);
    }
}

