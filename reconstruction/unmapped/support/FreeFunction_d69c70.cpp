// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd69c70 Functiond69c70
// Adapted bodies: none.
#include "FreeFunction_d69c70.h"

// Apply the prepared input to the current entry and finish with the input before returning.
bool Functiond69c70(Stated69c70* state, void* input)
{
    auto current = state->current;
    Scratchd69c70 scratch;
    auto prepared = Prepared69c70(&scratch, input);
    bool result = Applyd69c70(state, 0, current, prepared);
    Finishd69c70(input);
    return result;
}
