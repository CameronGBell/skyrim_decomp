// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd339d0 Functiond339d0
// Adapted bodies: none.
#include "FreeFunction_d339d0.h"

// Return the local value or cache an inherited value on the parent.
unsigned short Functiond339d0(Node_d339d0* node)
{
    if (node->value)
        return node->value;

    auto* parent = node->parent;
    if (parent->value)
        return parent->value;
    unsigned short result = 0;
    if (parent->parent) {
        result = Resolve_d339d0(parent->parent);
        parent->value = result;
    }
    return result;
}
