// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xa78e30 Functiona78e30
// Adapted bodies: none.
#include "FreeFunction_a78e30.h"

// Move a string into a new tree node and release the storage if construction fails.
Node_a78e30* Functiona78e30(Tree_a78e30* tree, std::string&& value)
{
    auto* node = allocate_a78e30(tree);
    try {
        node->color = 0;
        node->sentinel = false;
        new (&node->value) std::string(std::move(value));
    } catch (...) {
        release_a78e30(tree, node);
        throw;
    }
    return node;
}
