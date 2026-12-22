// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15d5470 Function15d5470
// Adapted bodies: none.
#include "FreeFunction_15d5470.h"

// Store the weighted point before applying the four parameters.
void Function15d5470(State_15d5470* state, const Point_15d5470& point, float a, float b, float c, float d)
{
    const float weight = point.weight;
    const float x = point.x;
    const float y = point.y;
    const float z = point.z;
    state->point.weight = weight;
    state->point.x = x;
    state->point.y = y;
    state->point.z = z;
    Apply_15d5470(state, a, b, c, d);
}
