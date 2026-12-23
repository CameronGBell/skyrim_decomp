// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd35730 Functiond35730
// Adapted bodies: none.
#include "FreeFunction_d35730.h"

// Look up a value through the parent chain and consult the root fallback if needed.
void* Functiond35730(Noded35730* node, bool inherit)
{
    while (!node->valued35730 && inherit) {
        if (!node->parentd35730) {
            if (node->dispatchd35730->fallbackd35730(node)) {
                return node->dispatchd35730->fallbackd35730(node)->valued35730;
            }
            return nullptr;
        }
        node = node->parentd35730;
    }
    return node->valued35730;
}
