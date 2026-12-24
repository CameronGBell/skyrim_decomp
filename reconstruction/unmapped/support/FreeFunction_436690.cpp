// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x436690 Function436690
// Adapted bodies: none.
#include "FreeFunction_436690.h"

// Hold the write lock while updating the table and discard the extra output.
bool Function436690(State_436690* state, void* key, void* value)
{
    unsigned output;
    Guard_436690 guard(&state->lock);
    return Update_436690(&state->table, key, value, &output);
}
