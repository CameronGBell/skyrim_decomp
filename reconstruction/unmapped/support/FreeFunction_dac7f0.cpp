// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdac7f0 Functiondac7f0
// Adapted bodies: none.
#include "FreeFunction_dac7f0.h"

static inline void cleardac7f0(void*& resource)
{
    if (resource)
        discarddac7f0(resource);
    resource = nullptr;
}

// Free the nested allocation and clear both resources before final cleanup.
void Functiondac7f0(Statedac7f0* state)
{
    if (state->block) {
        g_allocatordac7f0->table->release(g_allocatordac7f0, *state->block);
        g_allocatordac7f0->table->release(g_allocatordac7f0, state->block);
    }
    cleardac7f0(state->first);
    cleardac7f0(state->second);
    finishdac7f0(state);
}
