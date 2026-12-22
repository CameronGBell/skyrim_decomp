// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe87430 Functione87430
// Adapted bodies: none.
#include "FreeFunction_e87430.h"

// Change the scale while idle and convert the count to the new units.
bool Functione87430(Statee87430* state, unsigned choice)
{
    if (state->busy)
        return false;

    const unsigned total = state->scale->factor * state->count;
    state->scale = selectScalee87430(state, choice);
    state->count = total / state->scale->factor;
    return true;
}
