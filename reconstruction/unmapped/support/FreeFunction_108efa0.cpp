// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x108efa0 Function108efa0
// Adapted bodies: none.
#include "FreeFunction_108efa0.h"

// Skip blocked updates and apply the default value on success.
bool Function108efa0(State108efa0* state)
{
    if (!state->blocked) {
        bool updated = TryUpdate108efa0(state);
        if (updated) {
            void* target = state->target;
            ApplyValue108efa0(target, MakeValue108efa0(30, 130, 0, 20));
        }
        return updated;
    }
    return false;
}
