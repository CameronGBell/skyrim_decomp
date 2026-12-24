// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x7f6280 Function7f6280
// Adapted bodies: none.
#include "FreeFunction_7f6280.h"

// Register an enabled target if missing and update its level.
void Function7f6280(Switch_7f6280* state)
{
    if (!state->target)
        return;

    if (state->enabled && !Find_7f6280(g_manager_7f6280, state->target))
        Register_7f6280(g_manager_7f6280, state->target, true);

    state->target->level = state->enabled ? g_level_7f6280 : 0.0f;
}
