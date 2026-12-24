// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xec6360 Functionec6360
// CI hash: 0xec6360 ?Functionec6360@@YAXPEAUStateec6360@@@Z
// Adapted bodies: none.
#include "FreeFunction_ec6360.h"

// Clear the populated buffer and detach the block before releasing its storage.
void Functionec6360(Stateec6360* state)
{
    auto& buffer = state->buffer;
    if (buffer.data) {
        Clearec6360(&buffer);
        buffer.count = 0;
    }

    auto& block = state->handle.block;
    auto owned = block;
    if (owned) {
        block = nullptr;
        delete owned;
    }
}
