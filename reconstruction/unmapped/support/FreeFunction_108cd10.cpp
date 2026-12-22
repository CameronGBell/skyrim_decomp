// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x108cd10 Function108cd10
// Adapted bodies: none.
#include "FreeFunction_108cd10.h"

// Initialize an empty state with unit scale and register another instance.
State_108cd10* Function108cd10(State_108cd10* state)
{
    Initialize_108cd10(state);
    state->table = g_table_108cd10;
    ++g_count_108cd10;
    state->count = 0;
    state->scale = 1.0f;
    state->capacity = 8;
    state->data = nullptr;
    state->size = 0;
    state->flags &= ~0x100;
    return state;
}
