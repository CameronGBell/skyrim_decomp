// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x806d20 Function806d20
// Adapted bodies: none
#include "FreeFunction_806d20.h"

// Releases ptr30 if present, clears state fields and g_count3252a58, and refreshes g_ptr3252a38.
void Function806d20(State_806d20* a_state)
{
    if (a_state->ptr30)
    {
        Function319370(a_state->ptr30);
    }
    g_count3252a58 = 0;
    a_state->ptr28 = nullptr;
    a_state->ptr30 = nullptr;
    a_state->ptr38 = nullptr;
    g_ptr3252a38 = Function318010();
}
