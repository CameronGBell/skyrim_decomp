// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x525090 Function525090
// CI hash: 0x525090 ?Function525090@@YAX_N@Z
// Adapted bodies: none.
#include "FreeFunction_525090.h"

// Toggle the low flag throughout the list and notify each node when setting it.
void Function525090(bool clear)
{
    for (auto* node = g_head525090; node; node = node->next) {
        if (!clear) {
            node->flags |= 1u;
            node->table->notify525090(node);
        } else {
            node->flags &= ~1u;
        }
    }
}
