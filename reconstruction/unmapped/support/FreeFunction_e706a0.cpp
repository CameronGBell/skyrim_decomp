// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe706a0 Functione706a0
// CI hash: 0xe706a0 ?Functione706a0@@YAXPEAUStatee706a0@@M@Z
// Adapted bodies: none.
#include "FreeFunction_e706a0.h"

// Store the input and reset the vector using the transformed negative input and zero.
void Functione706a0(Statee706a0* state, float value)
{
    state->input = value;
    const float x = Transforme706a0(-value);
    const float z = Transforme706a0(0.0f);
    state->x = x;
    state->y = 0.0f;
    state->z = z;
    state->scale = 1.0f;
    state->weight = 1.0f;
    state->offset = 0.0f;
}
