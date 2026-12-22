// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd33fa0 Functiond33fa0
// CI hash: 0xd33fa0 ?Functiond33fa0@@YAPEAXPEAUNode_d33fa0@@_N@Z
// Adapted bodies: none.
#include "FreeFunction_d33fa0.h"

// Follow parents for an inherited value and consult defaults at the root.
void* Functiond33fa0(Node_d33fa0* node, bool inherit)
{
    while (!node->value && inherit) {
        if (!node->parent) {
            if (node->table->defaults(node))
                return node->table->defaults(node)->value;
            return nullptr;
        }
        node = node->parent;
    }
    return node->value;
}
