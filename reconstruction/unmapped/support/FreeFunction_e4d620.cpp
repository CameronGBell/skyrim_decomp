// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe4d620 Functione4d620
// Adapted bodies: none.
#include "FreeFunction_e4d620.h"

// Reset pending state and return the valid index at the adjusted position.
int Functione4d620(Statee4d620* state, void*, float offset)
{
    if (state->flags & 3) {
        Resete4d620(state);
        state->flags &= ~3;
    }

    Resulte4d620 result;
    Lookupe4d620(&state->cursor, &result, static_cast<float>(Positione4d620(&state->cursor)) + offset);
    if (!result.table || static_cast<unsigned>(result.index) >= result.table->count || result.index < 0)
        return -1;
    return result.index;
}
