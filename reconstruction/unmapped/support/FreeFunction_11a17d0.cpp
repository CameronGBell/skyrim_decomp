// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11a17d0 Function11a17d0
// Adapted bodies: none.
#include "FreeFunction_11a17d0.h"

// Install callbacks with defaults and issue both notices if a request was pending.
void Function11a17d0(State_11a17d0* state, void* context, Callback_11a17d0 first, Callback_11a17d0 second)
{
    if (state) {
        state->context = context;
        state->first = first ? first : defaultFirst_11a17d0;
        state->second = second ? second : defaultSecond_11a17d0;
        if (state->pending) {
            state->pending = nullptr;
            notify_11a17d0(state, g_first_11a17d0);
            notify_11a17d0(state, g_second_11a17d0);
        }
    }
}
