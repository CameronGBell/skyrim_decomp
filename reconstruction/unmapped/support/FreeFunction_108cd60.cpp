// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x108cd60 Function108cd60
// Adapted bodies: none.
#include "FreeFunction_108cd60.h"

// Initialize an empty state with unit scale and register another instance.
State108cd60* Function108cd60(State108cd60* state)
{
    InitializeBase108cd60(state);
    state->table = g_table108cd60;
    ++g_count108cd60;
    state->count = 0;
    state->scale = 1.0f;
    state->limit = 8;
    state->data = nullptr;
    state->size = 0;
    state->flags &= ~0x100u;
    return state;
}
