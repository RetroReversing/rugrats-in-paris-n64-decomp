typedef struct Node { struct Node *left; struct Node *right; s32 field8; s32 dataOffset; s32 nodeCount; } Node;

/* Turns the offsets in a node tree loaded at base into real pointers, recursing into both children. */
void relocateNodeTree(Node *base, Node *node) {
    node->dataOffset = (s32)base + node->dataOffset;
    if (node->left != NULL) {
        node->left = base + (s32)node->left;
        relocateNodeTree(base, node->left);
    }
    if (node->right != NULL) {
        node->right = base + (s32)node->right;
        relocateNodeTree(base, node->right);
    }
}
