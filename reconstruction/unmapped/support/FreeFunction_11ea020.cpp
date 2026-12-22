// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11ea020 Function11ea020
// CI hash: 0x11ea020 ?Function11ea020@@YAPEAUState11ea020@@PEAU1@@Z
// Adapted bodies: none.
#include "FreeFunction_11ea020.h"

// Initialize the three coordinates from defaults and clear the remaining state.
State11ea020* Function11ea020(State11ea020* state)
{
    state->kind = 0;
    state->x = g_defaults11ea020[0];
    state->y = g_defaults11ea020[1];
    state->z = g_defaults11ea020[2];
    state->slots[0] = nullptr;
    state->slots[1] = nullptr;
    state->slots[2] = nullptr;
    state->slots[3] = nullptr;
    state->slots[4] = nullptr;
    state->slots[5] = nullptr;
    state->flags = 0;
    state->active = false;
    return state;
}
