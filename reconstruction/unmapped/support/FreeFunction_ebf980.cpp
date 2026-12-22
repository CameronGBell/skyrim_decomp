// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xebf980 Functionebf980
// CI hash: 0xebf980 ?Functionebf980@@YAPEAUState_ebf980@@PEAU1@@Z
// Adapted bodies: none.
#include "FreeFunction_ebf980.h"

// Initialize the base state and clear the derived fields with no selection.
State_ebf980* Functionebf980(State_ebf980* state)
{
    Initialize_ebf980(state);
    state->ready = false;
    state->methods = Table_ebf980;
    state->index = 0;
    state->items = nullptr;
    state->count = 0;
    state->first = nullptr;
    state->second = nullptr;
    state->valid = false;
    state->extra = nullptr;
    state->size = 0;
    state->enabled = false;
    state->current = nullptr;
    state->coordinates[0] = 0;
    state->coordinates[1] = 0;
    state->active = false;
    state->selection = -1;
    return state;
}
