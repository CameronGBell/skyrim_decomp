// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x161be80 Function161be80
// Adapted bodies: none.
#include "FreeFunction_161be80.h"

// Notify both listeners when the active range contains at least six entries.
void Function161be80(State_161be80* state)
{
    if (state->enabled && state->ready && static_cast<int>(state->last - state->first) > 5) {
        (*state->primary)->notify(state->primary);
        (*state->secondary)->notify(state->secondary);
    }
}
