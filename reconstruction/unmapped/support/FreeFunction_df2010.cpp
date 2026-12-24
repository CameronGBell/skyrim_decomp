// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdf2010 Functiondf2010
// Adapted bodies: none.
#include "FreeFunction_df2010.h"

// On zero status, update the context and enforce any active tracker limit.
void Functiondf2010(Ownerdf2010* owner, void*, unsigned status)
{
    if (status != 0) {
        return;
    }

    auto* state = owner->statedf2010;
    Begindf2010(state->contextdf2010);
    Finishdf2010(state->contextdf2010);
    if (auto* tracker = state->trackerdf2010) {
        const auto limit = tracker->limitdf2010;
        if (limit && Measuredf2010(tracker) > limit) {
            Trimdf2010(tracker);
        }
    }
}
