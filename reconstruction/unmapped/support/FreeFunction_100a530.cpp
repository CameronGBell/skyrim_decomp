// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x100a530 Function100a530
// CI hash: 0x100a530 ?Function100a530@@YAXPEAUState100a530@@I@Z
// Adapted bodies: none.
#include "FreeFunction_100a530.h"

// Clear the active flag and submit the selected entry with the current mode.
void Function100a530(State100a530* state, unsigned value)
{
    state->active = false;
    g_receiver100a530->table->submit(g_receiver100a530,
        state->entries[g_row100a530][g_column100a530], value, 1.0f, state->mode);
}
