// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x6f47b0 Function6f47b0
// Adapted bodies: none.
#include "FreeFunction_6f47b0.h"

// Send once for a valid target and mark the current state as sent.
void Function6f47b0(Owner6f47b0* owner, void* target)
{
    if (owner->state && target && !owner->state->sent) {
        Send6f47b0(owner, target, 3, 33, nullptr);
        owner->state->sent = true;
    }
}
