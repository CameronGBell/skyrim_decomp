// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x11875d0 Function11875d0
// Adapted bodies: none.
#include "FreeFunction_11875d0.h"

// Destroy the state, releasing its two handles before clearing its fields.
void Function11875d0(State_11875d0* state)
{
    state->~State_11875d0();
}
