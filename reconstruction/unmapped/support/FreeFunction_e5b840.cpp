// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe5b840 Functione5b840
// CI hash: 0xe5b840 ?Functione5b840@@YAIPEAUNodee5b840@@@Z
// Adapted bodies: none.
#include "FreeFunction_e5b840.h"

// Find the largest value in the subtree rooted at this node.
unsigned Functione5b840(Nodee5b840* node)
{
    unsigned largest = node->value;
    for (std::size_t i = 0; i < node->count; ++i) {
        Nodee5b840* childNode = node->children[i];
        unsigned child = Functione5b840(childNode);
        largest = child < largest ? largest : child;
    }
    return largest;
}
