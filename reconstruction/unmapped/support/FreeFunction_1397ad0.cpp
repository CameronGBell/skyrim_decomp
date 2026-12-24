// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1397ad0 Function1397ad0
// Adapted bodies: none.
#include "FreeFunction_1397ad0.h"

// For other event kinds, clear the protected value before refreshing the state.
void Function1397ad0(State_1397ad0* state, const Event_1397ad0* event)
{
    if (event->kind != 0x3000000000002ULL) {
        {
            Guard_1397ad0 guard(&state->lock);
            state->value = nullptr;
        }
        refresh_1397ad0(state);
    }
}
