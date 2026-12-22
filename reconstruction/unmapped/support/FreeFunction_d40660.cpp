// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd40660 Functiond40660
// CI hash: 0xd40660 ?Functiond40660@@YAXPEAUStated40660@@@Z
// Adapted bodies: none.
#include "FreeFunction_d40660.h"

// Acquire a service handle and clear the remaining state.
void Functiond40660(Stated40660* state)
{
    state->active = false;
    void* handle = g_serviced40660->methods->acquire(g_serviced40660, state);
    state->valuesBeforeHandle[0] = 0;
    state->valuesBeforeHandle[1] = 0;
    state->valuesBeforeHandle[2] = 0;
    state->valuesBeforeHandle[3] = 0;
    state->valuesBeforeHandle[4] = 0;
    state->valuesBeforeHandle[5] = 0;
    state->handle = handle;
    state->owner = nullptr;
    state->next = nullptr;
    state->flags = 0;
    state->values[0] = 0;
    state->values[1] = 0;
    state->values[2] = 0;
    state->values[3] = 0;
    state->ready = false;
}
