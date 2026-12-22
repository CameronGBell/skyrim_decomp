// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x6a7530 Function6a7530
// Adapted bodies: none.
#include "FreeFunction_6a7530.h"

// Require a link and accept either the state check, the override flag or mode six.
bool Function6a7530(State6a7530* state)
{
    return state->link && (CheckState6a7530(state) ||
        (static_cast<unsigned char>(state->flags >> 4) & 1) || (state->mode & 0x0E000000) == 0x0C000000);
}
