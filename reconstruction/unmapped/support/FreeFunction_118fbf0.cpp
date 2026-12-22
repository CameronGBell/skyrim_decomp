// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x118fbf0 Function118fbf0
// Adapted bodies: none.
#include "FreeFunction_118fbf0.h"

// Copy four pairs and flag any second component above one.
void Function118fbf0(State118fbf0* state, const Values118fbf0& values)
{
    state->values = values;
    const auto& pairs = state->values.pairs;
    state->exceedsOne = pairs[0].second > 1.0f || pairs[1].second > 1.0f ||
                        pairs[2].second > 1.0f || pairs[3].second > 1.0f;
}
