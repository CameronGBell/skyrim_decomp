// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11a18e0 Function11a18e0
// Adapted bodies: none.
#include "FreeFunction_11a18e0.h"

// Install a callback and clear pending state after reporting any previous handler.
void Function11a18e0(State_11a18e0* state, void* context, Callback_11a18e0 callback)
{
    if (!state)
        return;

    state->context = context;
    state->callback = callback ? callback : Default_11a18e0;
    if (state->previous) {
        state->previous = nullptr;
        Notify_11a18e0(state, g_first_11a18e0);
        Notify_11a18e0(state, g_second_11a18e0);
    }
    state->pending = nullptr;
}
