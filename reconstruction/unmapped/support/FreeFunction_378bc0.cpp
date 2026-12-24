// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x378bc0 Function378bc0
// CI hash: 0x378bc0 ?Function378bc0@@YA_NPEAX0000000@Z
// Adapted bodies: none.
#include "FreeFunction_378bc0.h"

// Publish the resolved value and notify the listener on success.
bool Function378bc0(void* context, void* key, void* first, void* second,
    void* third, void* fourth, void*, void* options)
{
    unsigned value = 0;
    if (!resolve_378bc0(context, key, options, first, second, third, fourth, &value))
        return false;

    g_result_378bc0 = value;
    notify_378bc0(g_listener_378bc0, g_event_378bc0, value);
    return true;
}
