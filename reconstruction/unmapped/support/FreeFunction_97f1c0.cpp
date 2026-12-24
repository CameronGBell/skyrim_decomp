// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x97f1c0 Function97f1c0
// Adapted bodies: none.
#include "FreeFunction_97f1c0.h"

// Find a child by its formatted name and resolve it when present.
void* Function97f1c0(Owner97f1c0* owner, unsigned id)
{
    char buffer[32];
    format97f1c0(buffer, sizeof(buffer), pattern97f1c0, id);
    auto* root = owner->root;
    auto* child = root->methods->find(root, Name97f1c0(buffer));
    return child ? child->methods->resolve(child) : nullptr;
}
