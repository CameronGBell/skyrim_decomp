// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15edcf0 Function15edcf0
// CI hash: 0x15edcf0 ?Function15edcf0@@YAXPEAUOwner_15edcf0@@@Z
// Adapted bodies: none.
#include "FreeFunction_15edcf0.h"

// Clear the active state and reset three channels before notifying their sink.
void Function15edcf0(Owner_15edcf0* owner)
{
    prepare_15edcf0(owner->state);
    auto* state = owner->state;
    state->count = 0;
    clear_15edcf0(state->context);
    state->ops->refresh(state);
    reset_15edcf0(state->channels, 2);
    reset_15edcf0(state->channels, 0);
    reset_15edcf0(state->channels, 3);
    auto* sink = state->channels->sink;
    sink->ops->finish(sink);
}
