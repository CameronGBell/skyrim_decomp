// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x15e21f0 Function15e21f0
// Adapted bodies: none
#include "FreeFunction_15e21f0.h"

// Resolves the state object from the nested handle and either clears flags DE..DF or sets flag DE to 1.
void Function15e21f0(void* a_unused, const Outer_15e21f0* a_outer, std::uint32_t a_clear)
{
    (void)a_unused;
    void* const ptr = a_outer->inner00->ptr00;
    State_15e21f0* const state = Resolve_15e21f0(ptr);
    if (state != nullptr) {
        if (a_clear == 0) {
            state->flagDE = 1;
        } else {
            state->flagDE = 0;
            state->flagDF = 0;
        }
    }
}
