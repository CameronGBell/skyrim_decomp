// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x66cbc0 Function66cbc0
// Adapted bodies: none.
#include "FreeFunction_66cbc0.h"

// Retain and queue a present object unless the level filter excludes it.
void Function66cbc0(void* queue, Object66cbc0** slot)
{
    if (!*slot)
        return;
    State66cbc0* state = (*slot)->methods->query(*slot);
    if (state && !(state->status66cbc0() & 1) && filter66cbc0 &&
        state->level <= 0.0f && !(state->options & 4))
        return;

// Hold a reference during queued work.
    _InterlockedIncrement(&(*slot)->references);
    enqueue66cbc0(queue, callback66cbc0, *slot, 0);
}
