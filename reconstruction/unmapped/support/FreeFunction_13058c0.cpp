// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x13058c0 Function13058c0
// Adapted bodies: none.
#include "FreeFunction_13058c0.h"

// Convert the state code under the lock, returning 17 when state is absent.
unsigned Function13058c0(Context_13058c0* context)
{
    if (auto* state = context->state) {
        Guard_13058c0 guard(&state->lock);
        return Convert_13058c0(state->code);
    }
    return 17;
}
