// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd11ae0 Functiond11ae0
// CI hash: 0xd11ae0 ?Functiond11ae0@@YAXPEAUDestination_d11ae0@@PEBUAssignment_d11ae0@@@Z
// Adapted bodies: none.
#include "FreeFunction_d11ae0.h"

// Retain the replacement before releasing the old resource, then copy the state and flag.
void Functiond11ae0(Destination_d11ae0* destination, const Assignment_d11ae0* source)
{
    auto* replacement = *source->resource;
    ++replacement->references;
    auto* previous = destination->resource;
    if (--previous->references == 0) {
        Release_d11ae0(previous);
    }
    destination->resource = replacement;

    const auto* state = source->state;
    Copy_d11ae0(&destination->state, state);
    destination->state.flag = state->flag;
}
