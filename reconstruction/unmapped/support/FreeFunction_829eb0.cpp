// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x829eb0 Function829eb0
// Adapted bodies: none.
#include "FreeFunction_829eb0.h"

// Apply a reported decrease only while the value is unchanged.
bool Function829eb0(void* owner, Source829eb0* source)
{
    Change829eb0 change{~0u, 0.0f};
    if (source->methods->read(source, &change)) {
        auto* state = FindState829eb0(owner, source, change.key);
        if (state->current == state->initial) {
            state->current -= change.amount;
        } else {
            return false;
        }
    }
    return true;
}
