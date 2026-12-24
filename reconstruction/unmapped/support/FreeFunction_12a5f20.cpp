// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12a5f20 Function12a5f20
// Adapted bodies: none.
#include "FreeFunction_12a5f20.h"

// Run the callback when enabled and ready, otherwise return status five.
int Function12a5f20(const State12a5f20* const* state)
{
    int result = 2;
    if (*state && (*state)->enabled && ready12a5f20(context12a5f20)) {
        Callback12a5f20 callback;
        callback.methods = &methods12a5f20;
        callback.result = &result;
        callback.active = &callback;
        callback.methods->invoke(&callback, 0);
        finish12a5f20(-1);
        return result;
    }
    return 5;
}
