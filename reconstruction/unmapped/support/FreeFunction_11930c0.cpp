// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11930c0 Function11930c0
// CI hash: 0x11930c0 ?Function11930c0@@YAPEAXPEAUState11930c0@@_K1PEA_K2@Z
// Adapted bodies: none.
#include "FreeFunction_11930c0.h"

// Clamp the alignment, account for any extra space and forward the allocation.
void* Function11930c0(State11930c0* state, Size11930c0 size, Size11930c0 alignment,
                       Size11930c0* outSize, Size11930c0* outAlignment)
{
    Size11930c0 required = alignment >= 4096 ? alignment : 4096;
    if (alignment < state->minimum)
        alignment = state->minimum;
    if (alignment > state->maximum)
        alignment = state->maximum;
    if (alignment < required)
        size += required;

    *outSize = size;
    *outAlignment = alignment;
    state->total += size;
    Provider11930c0* provider = *state->provider;
    return provider->operations->requestStorage(provider, size, alignment);
}
