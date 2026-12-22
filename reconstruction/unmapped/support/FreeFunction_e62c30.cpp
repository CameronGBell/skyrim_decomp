// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe62c30 Functione62c30
// Adapted bodies: none.
#include "FreeFunction_e62c30.h"

// Restore empty bounds and unit scales before resetting both blocks.
void Functione62c30(State_e62c30* state)
{
    state->first.head = nullptr;
    state->second.head = nullptr;
    state->extra = nullptr;
    state->minimum = 2147483647;
    state->maximum = -2147483647;
    state->scaleX = 1.0f;
    state->scaleY = 1.0f;
    state->offsetX = 0.0f;
    state->offsetY = 0.0f;
    ResetFirst_e62c30(&state->first);
    ResetSecond_e62c30(&state->second);
}
