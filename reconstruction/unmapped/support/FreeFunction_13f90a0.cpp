// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x13f90a0 Function13f90a0
// Adapted bodies: none.
#include "FreeFunction_13f90a0.h"

// Initialize the state and its embedded section, then reset the pointer slots.
void Function13f90a0(void*, State_13f90a0* state)
{
    std::memset(state, 0, sizeof(*state));
    Init_13f90a0(state);
    std::memset(state->section, 0, sizeof(state->section));
    InitSection_13f90a0(state->section);
    state->slots[0] = nullptr;
    state->slots[1] = nullptr;
    state->slots[2] = nullptr;
    state->slots[3] = nullptr;
    state->tail = nullptr;
}
