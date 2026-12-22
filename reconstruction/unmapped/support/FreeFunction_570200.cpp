// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x570200 Function570200
// CI hash: 0x570200 ?Function570200@@YAXPEAUState570200@@@Z
// Adapted bodies: none.
#include "FreeFunction_570200.h"

// Consume a pending flag change before updating the manager and component.
void Function570200(State570200* state)
{
    if (state->pending) {
        auto* flags = g_flags570200;
        flags->first = true;
        flags->second = true;
        state->pending = false;
    }
    UpdateManager570200(g_manager570200);
    UpdateComponent570200(&state->component);
    Finish570200(state);
}
