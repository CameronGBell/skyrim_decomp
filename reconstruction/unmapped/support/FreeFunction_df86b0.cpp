// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdf86b0 Functiondf86b0
// Adapted bodies: none.
#include "FreeFunction_df86b0.h"

// Publish the result only when preparation succeeds.
bool Functiondf86b0(Ownerdf86b0* owner, void* input)
{
    auto* config = owner->config;
    auto* second = config->second;
    auto* third = config->third;
    auto* first = config->first;
    if (!Preparedf86b0(owner->state, input, first, third, second, true)) {
        return false;
    }
    Publishdf86b0(owner->receiver, owner->result);
    return true;
}
