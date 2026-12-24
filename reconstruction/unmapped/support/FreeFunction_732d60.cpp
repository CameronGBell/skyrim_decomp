// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x732d60 Function732d60
// Adapted bodies: none.
#include "FreeFunction_732d60.h"

// Check the linked state and require the allowed flag pattern for restricted targets.
bool Function732d60(Context732d60* context, Target732d60* target)
{
    bool allowed = false;
    if (!Blocked732d60(context)) {
        State732d60* state = context->state;
        if (state && (!state->link || Valid732d60(context)))
            allowed = !Restricted732d60(target) || (target->flags & 0x3C000) == 0xC000;
    }
    return allowed;
}
