// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xa77390 Functiona77390
// Adapted bodies: none.
#include "FreeFunction_a77390.h"

// Update the named entry when its value differs and cache the requested value.
void Functiona77390(Statea77390* state, unsigned char value)
{
    auto* entry = Lookupa77390(g_registrya77390, state->name ? state->name : g_defaultNamea77390);
    if (entry && value != ReadValuea77390(entry))
        SetValuea77390(entry, value);
    state->value = value;
}
