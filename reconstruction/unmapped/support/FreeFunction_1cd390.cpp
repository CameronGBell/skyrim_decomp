// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1cd390 Function1cd390
// Adapted bodies: none.
#include "FreeFunction_1cd390.h"

// Clear bounds, conditionally update the adjusted offset and finish with no pending entries.
void Function1cd390(State_1cd390* state)
{
    const unsigned offset = state->offset + 24;
    state->bounds[0] = state->bounds[1] = 0;
    if (state->kind == selectedKind_1cd390 || !(state->flags & 0x40000)) {
        update_1cd390(state, offset, mode_1cd390);
    }
    state->pending[0] = state->pending[1] = 0;
    finish_1cd390(state);
}
