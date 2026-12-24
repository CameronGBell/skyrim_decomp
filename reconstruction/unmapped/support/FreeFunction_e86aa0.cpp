// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe86aa0 Functione86aa0
// Adapted bodies: none.
#include "FreeFunction_e86aa0.h"

// Initialize the state with a supplied or acquired owner and configure its resource.
Statee86aa0* Functione86aa0(Statee86aa0* state, void* owner, unsigned size, unsigned mode)
{
    state->owner = owner ? owner : g_providere86aa0->table->acquire(g_providere86aa0, state);
    state->first = nullptr;
    state->second = nullptr;
    state->resource = Createe86aa0(state, size);
    Configuree86aa0(state, mode);
    return state;
}
