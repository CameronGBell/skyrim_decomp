// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x6c6c40 Function6c6c40
// Adapted bodies: none.
#include "FreeFunction_6c6c40.h"

// Reset the second entry in state two when the value stops being positive.
void Function6c6c40(Owner6c6c40* owner, unsigned, float value, float change)
{
    if (value > 0.0f && !(value + change > 0.0f) && owner) {
        auto* entry = owner->methods->lookup(owner, 2);
        if (entry && entry->state && entry->state->methods->kind(entry->state) == 2) {
            Reset6c6c40(entry, 0);
        }
    }
}
