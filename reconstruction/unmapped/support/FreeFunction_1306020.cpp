// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1306020 Function1306020
// Adapted bodies: none.
#include "FreeFunction_1306020.h"

// Build the result only when the current state allows it.
void* Function1306020(void* source, void* result, void* argument)
{
    auto* state = GetContext1306020()->state;
    if (state && state->enabled && !state->blocked) {
        Build1306020(result, source, argument);
        return result;
    }
    Clear1306020(result);
    return result;
}
