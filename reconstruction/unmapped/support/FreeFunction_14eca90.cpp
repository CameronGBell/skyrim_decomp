// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x14eca90 Function14eca90
// CI hash: 0x14eca90 ?Function14eca90@@YAXE@Z
// Adapted bodies: none.
#include "FreeFunction_14eca90.h"

// Notify each registered listener before finishing the dispatch.
void Function14eca90(unsigned char event)
{
    auto** entry = g_listeners14eca90;
    for (unsigned long long remaining = 18; remaining; --remaining) {
        auto* listener = *entry;
        if (listener)
            listener->methods->notify(listener, event);
        ++entry;
    }
    finish14eca90(g_context14eca90);
}
