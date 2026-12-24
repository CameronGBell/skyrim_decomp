// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xa7e770 Functiona7e770
// Adapted bodies: none.
#include "FreeFunction_a7e770.h"

// Erase the subtree and release each owned key before freeing its node.
void Functiona7e770(void* tree, Node_a7e770* current)
{
    Node_a7e770* node = current;
    while (!node->sentinel) {
        Functiona7e770(tree, node->right);
        node = node->left;
        Destroy_a7e770(&current->value);
        if (current->key && (current->flags & 3) == 1) {
            Release_a7e770(current->key);
        }
        ::operator delete(current, sizeof(Node_a7e770));
        current = node;
    }
}
