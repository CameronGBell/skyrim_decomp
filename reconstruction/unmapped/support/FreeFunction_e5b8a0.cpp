// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe5b8a0 Functione5b8a0
// Adapted bodies: none.
#include "FreeFunction_e5b8a0.h"

// Search the subtree in depth-first order for the first matching key.
Node_e5b8a0* Functione5b8a0(Node_e5b8a0* node, unsigned key)
{
    if (key == node->key)
        return node;

    for (std::size_t i = 0; i < node->count; ++i) {
        auto* child = node->children[i];
        auto* found = Functione5b8a0(child, key);
        if (found)
            return found;
    }
    return nullptr;
}
