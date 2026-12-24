// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x5aae20 Function5aae20
// Adapted bodies: none.
#include "FreeFunction_5aae20.h"

// Dispatch the selected action using the default name when the source has none.
void Function5aae20(const Source_5aae20* source, bool enable)
{
    Callback_5aae20 callback;
    callback.flags = 0;
    const char* name = source->name;
    if (enable) {
        callback.action = Enable_5aae20;
        Dispatch_5aae20(g_dispatcher_5aae20, 203, name ? name : g_default_5aae20, callback);
    } else {
        callback.action = Disable_5aae20;
        Dispatch_5aae20(g_dispatcher_5aae20, 204, name ? name : g_default_5aae20, callback);
    }
}
