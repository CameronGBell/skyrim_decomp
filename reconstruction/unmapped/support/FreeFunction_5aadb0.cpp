// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x5aadb0 Function5aadb0
// Adapted bodies: none.
#include "FreeFunction_5aadb0.h"

// Dispatch the selected action using the source name or its fallback.
void Function5aadb0(Source_5aadb0* source, bool enabled)
{
    const char* name = source->name;
    Callback_5aadb0 callback;
    callback.flags = 0;
    if (enabled) {
        callback.invoke = Enable_5aadb0;
        Send_5aadb0(dispatcher_5aadb0, 201, name ? name : fallback_5aadb0, callback);
    } else {
        callback.invoke = Disable_5aadb0;
        Send_5aadb0(dispatcher_5aadb0, 202, name ? name : fallback_5aadb0, callback);
    }
}
