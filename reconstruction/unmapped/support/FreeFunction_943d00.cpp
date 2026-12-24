// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x943d00 Function943d00
// Adapted bodies: none.
#include "FreeFunction_943d00.h"

// Apply the delay and select the resolved item or clear the selection.
void Function943d00(State_943d00* state)
{
    auto source = state->source;
    if (!source)
        return;

    SetDelay_943d00(g_delay_943d00);
    if (state->options->enabled) {
        if (auto item = Resolve_943d00(source->handle))
            Select_943d00(g_manager_943d00, item);
    } else {
        Clear_943d00(g_manager_943d00);
    }
}
