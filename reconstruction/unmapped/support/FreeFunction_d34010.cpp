// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd34010 Functiond34010
// Adapted bodies: none.
#include "FreeFunction_d34010.h"

// Resolve a zero value through the parent chain and root defaults when inheritance is enabled.
float Functiond34010(Node_d34010* node, bool inherit)
{
    while (node->value == 0.0f && inherit) {
        if (!node->parent) {
            if (node->methods->defaults(node))
                return node->methods->defaults(node)->value;
            break;
        }
        node = node->parent;
    }
    return node->value;
}
