// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x6a4fe0 Function6a4fe0
// Adapted bodies: none.
#include "FreeFunction_6a4fe0.h"

// Update both scaled fields when available and notify the listener with the original value.
void Function6a4fe0(Owner_6a4fe0* owner, unsigned char value)
{
    if (owner->source) {
        if (auto* state = Resolve_6a4fe0(owner->source)) {
            state->secondary = value * 4u;
            state->primary = value * 4u;
        }
    }
    auto* listener = owner->listener;
    listener->methods->notify(listener, value);
}
