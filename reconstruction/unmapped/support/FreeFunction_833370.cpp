// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x833370 Function833370
// Adapted bodies: none.
#include "FreeFunction_833370.h"

// Refresh the cached threshold result when the rule specifies an index.
int Function833370(State_833370* state, Context_833370* context)
{
    auto* rule = context->rule;
    if (rule->index != -1) {
        const int threshold = rule->threshold;
        state->passed = state->provider->source.Read_833370(rule->index) >= threshold;
    }
    return state->passed != 0;
}
