// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x772a10 Function772a10
// Adapted bodies: none.
#include "FreeFunction_772a10.h"

// Clear the pointers and restore both endpoints and limits to their defaults.
void Function772a10(State_772a10& state)
{
    state.first = nullptr;
    state.second = nullptr;
    state.start.x = g_default_772a10.x;
    state.start.y = g_default_772a10.y;
    state.start.z = g_default_772a10.z;
    state.end.x = g_default_772a10.x;
    state.end.y = g_default_772a10.y;
    state.end.z = g_default_772a10.z;
    state.third = nullptr;
    state.fourth = nullptr;
    state.lower = g_limit_772a10;
    state.upper = g_limit_772a10;
    state.pending = false;
    state.enabled = true;
    state.active = false;
}
