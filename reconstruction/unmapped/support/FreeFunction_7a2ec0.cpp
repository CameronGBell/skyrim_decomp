// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x7a2ec0 Function7a2ec0
// Adapted bodies: none.
#include "FreeFunction_7a2ec0.h"

// Update both points and clear the status under the shared lock.
void Function7a2ec0(State7a2ec0* state, const Point7a2ec0* point)
{
    Guard7a2ec0 guard(&state->lock);
    state->first.x = point->x;
    state->first.y = point->y;
    state->first.z = point->z;
    state->second.x = point->x;
    state->second.y = point->y;
    state->second.z = point->z;
    state->status = 0;
}
