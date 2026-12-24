// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe06d90 Functione06d90
// Adapted bodies: none.
#include "FreeFunction_e06d90.h"

// Reset the storage, replace the current allocation and clear the pending flag.
void Functione06d90(State_e06d90* state)
{
    Clear_e06d90(state->storage);
    auto pool = g_pool_e06d90;
    void* block = pool->methods->request(pool, 208, 0);
    void* next = block ? Initialize_e06d90(block, 8176) : nullptr;
    if (state->current)
        Release_e06d90(state->current);
    state->pending = false;
    state->current = next;
}
