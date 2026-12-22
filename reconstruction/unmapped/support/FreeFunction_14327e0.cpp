// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x14327e0 Function14327e0
// Adapted bodies: none.
#include "FreeFunction_14327e0.h"

// Set the pending flag while holding the embedded lock.
void Function14327e0(State14327e0* state)
{
    Guard14327e0 guard(&state->lock);
    state->pending = true;
}
