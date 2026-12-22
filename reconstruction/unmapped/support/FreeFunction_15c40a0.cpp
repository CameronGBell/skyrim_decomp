// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast-noeh.json
// 0x15c40a0 Function15c40a0
// Adapted bodies: none.
#include "FreeFunction_15c40a0.h"

// Restart the transition when the requested target changes.
void Function15c40a0(Transition15c40a0* state, unsigned char setting)
{
    state->setting = setting;
    float target = setting;
    if (target != state->target) {
        float start = reference15c40a0;
        float weight = initialWeight15c40a0;
        if (target == start) {
            weight = 0.0f;
            start = target;
        }
        state->start = start;
        state->target = target;
        state->weight = weight;
        state->duration = 0.25f;
        state->active = 1;
        state->elapsed = 0.0f;
        state->speed = 0.0f;
    }
}
