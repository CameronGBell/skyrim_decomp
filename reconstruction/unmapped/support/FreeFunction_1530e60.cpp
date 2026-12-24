// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1530e60 Function1530e60
// CI hash: 0x1530e60 ?Function1530e60@@YAXPEAUState_1530e60@@H@Z
// Adapted bodies: none.
#include "FreeFunction_1530e60.h"

// Select the callback pair for known modes and apply both callbacks to their data.
void Function1530e60(State_1530e60* state, int mode)
{
    if (mode == 0) {
        state->first = First_1530e60;
        state->second = Second_1530e60;
    } else if (mode == 1) {
        state->first = AlternateFirst_1530e60;
        state->second = AlternateSecond_1530e60;
    }
    Apply_1530e60(state, state->first, state->firstData);
    Apply_1530e60(state, state->second, state->secondData);
}
