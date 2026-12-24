// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x478e90 Function478e90
// Adapted bodies: none.
#include "FreeFunction_478e90.h"

// Notify an eligible target once and release the pending reference.
void Function478e90(State_478e90* state, Target_478e90** input)
{
    auto* target = *input;
    if (!Eligible_478e90(target) || !state->pending_478e90 || !target->dispatch_478e90->query_478e90(target))
        return;

    state->pending_478e90 = false;
    Notify_478e90(target, 2);
    auto* reference = state->reference_478e90;
    if (reference) {
        state->reference_478e90 = nullptr;
// Release one shared reference atomically.
        if (_InterlockedExchangeAdd(&reference->count_478e90, -1) == 1)
            delete reference;
    }
}
