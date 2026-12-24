// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15f7980 Function15f7980
// Adapted bodies: none.
#include "FreeFunction_15f7980.h"

// Clear or restore state and refresh it, or dispatch the independent action.
void Function15f7980(State15f7980* state, unsigned action)
{
    switch (action) {
    case 19:
        state->saved = state->current = 0;
        refresh15f7980(state);
        break;
    case 20:
        state->current = state->saved;
        refresh15f7980(state);
        break;
    case 21:
        state->current = 0;
        reset15f7980(state->target, 0);
        refresh15f7980(state);
        break;
    case 24:
        dispatch15f7980(state);
        break;
    }
}
