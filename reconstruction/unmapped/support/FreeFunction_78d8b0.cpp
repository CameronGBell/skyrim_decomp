// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x78d8b0 Function78d8b0
// Adapted bodies: none.
#include "FreeFunction_78d8b0.h"

// Enable the handler unless blocked and optionally notify it for state zero.
bool Function78d8b0(Handler78d8b0* handler, void* context, bool notify)
{
    const int state = handler->operations->query(handler, context, notify);
    if (state != 2) {
        Enable78d8b0(handler, true);
        if (notify && state == 0)
            handler->operations->notify(handler);
    }
    return state != 2;
}
