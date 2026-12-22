// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x8081b0 Function8081b0
// Adapted bodies: none.
#include "FreeFunction_8081b0.h"

// Apply the update only when the active selection matches the candidate.
void Function8081b0(Context8081b0* context, void* candidate)
{
    State8081b0* state = context->state;
    if (!state || state->mode != 1 || !(state->flags & 1))
        return;

    void* selected = context->primary;
    if (!selected)
        selected = context->fallback;
    if (selected && selected == candidate) {
        apply8081b0(state, amount8081b0);
        refresh8081b0(manager8081b0);
    }
}
