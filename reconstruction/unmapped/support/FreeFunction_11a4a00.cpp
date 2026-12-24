// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11a4a00 Function11a4a00
// Adapted bodies: none.
#include "FreeFunction_11a4a00.h"

// Detach each node, clear its associated links and return it to the pool.
void Function11a4a00(Node_11a4a00* root)
{
    while (root->next != root) {
        auto* node = root->next;
        auto* links = node->links;
        links->previous = nullptr;
        links->next = nullptr;
        node->previous->next = node->next;
        node->next->previous = node->previous;
        node->previous = nullptr;
        node->next = nullptr;
        pool_11a4a00->methods->release(pool_11a4a00, node);
    }
}
