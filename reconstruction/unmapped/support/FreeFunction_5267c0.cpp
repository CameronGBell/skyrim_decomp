// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x5267c0 Function5267c0
// Adapted bodies: none.
#include "FreeFunction_5267c0.h"

// Update the low flag on every node and notify each node when setting it.
void Function5267c0(bool clear)
{
    for (auto* node = g_head5267c0; node; node = node->next) {
        if (!clear) {
            node->flags |= 1;
            node->actions->notify(node);
        } else {
            node->flags &= ~1u;
        }
    }
}
