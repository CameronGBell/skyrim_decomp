// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x6c6e30 Function6c6e30
// Adapted bodies: none.
#include "FreeFunction_6c6e30.h"

// Set the flag when movement starts and clear it on an exact reversal.
void Function6c6e30(State_6c6e30* state, void*, float previous, float current)
{
    if (state && static_cast<float>(fabs(static_cast<double>(current))) > g_threshold_6c6e30) {
        if (!(static_cast<float>(fabs(static_cast<double>(previous))) > g_threshold_6c6e30)) {
            state->flags |= 2;
        } else if (previous == -current) {
            state->flags &= ~2;
        }
    }
}
