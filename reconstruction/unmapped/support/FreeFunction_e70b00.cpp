// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe70b00 Functione70b00
// Adapted bodies: none.
#include "FreeFunction_e70b00.h"

// Hold the lock while applying the argument to the embedded payload.
void Functione70b00(Statee70b00* state, void* argument)
{
    Guarde70b00 guard(state->lock);
    Applye70b00(state->payload, argument);
}
