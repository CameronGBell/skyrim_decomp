// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1308dc0 Function1308dc0
// Adapted bodies: none.
#include "FreeFunction_1308dc0.h"

// Check for an attached item while holding the state lock.
bool Function1308dc0(State1308dc0* state)
{
    Guard1308dc0 guard(&state->lock1308dc0);
    if (!state->record1308dc0)
        return false;
    return state->record1308dc0->item1308dc0 != nullptr;
}
