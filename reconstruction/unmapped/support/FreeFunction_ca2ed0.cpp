// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xca2ed0 Functionca2ed0
// Adapted bodies: none.
#include "FreeFunction_ca2ed0.h"

// Count all descendants by adding each child's own descendant count.
int Functionca2ed0(const Nodeca2ed0* node)
{
    int total = node->count;
    int i = 0;
    while (i < node->count) {
        total += Functionca2ed0(node->children[i++]);
    }
    return total;
}
