// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xa876b0 Functiona876b0
// Adapted bodies: none.
#include "FreeFunction_a876b0.h"

// Accept either check or kind three, repeating both checks on failure.
bool Functiona876b0(Statea876b0* state)
{
    if (CheckPrimarya876b0(state) || CheckSecondarya876b0(state) || state->kind == 3)
        return true;
    if (CheckPrimarya876b0(state) || CheckSecondarya876b0(state))
        return true;
    return false;
}
