// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xeda920 Functioneda920
// Adapted bodies: none.
#include "FreeFunction_eda920.h"

// Close the owned handles and drop the shared reference before base cleanup.
void Functioneda920(Stateeda920* state)
{
    state->table = g_tableeda920;
    --g_secondaryCounteda920;
    g_closeeda920(state->secondary);
    --g_primaryCounteda920;
    g_closeeda920(state->primary);
    if (auto* shared = state->shared) {
// Only the final owner destroys the shared object.
        if (_InterlockedExchangeAdd(&shared->references, -1) == 1)
            shared->Destroyeda920(1);
    }
    g_closeeda920(state->handle);
    Finisheda920(state);
}
