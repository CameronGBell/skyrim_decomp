// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x11a6e70 Function11a6e70
// Adapted bodies: none.

#include "FreeFunction_11a6e70.h"

// Dispatch nonempty input with a temporary workspace or report a missing callback.
void Function11a6e70(void* input, Callback_11a6e70 callback, void* context)
{
    if (!input)
        return;

    if (callback) {
// NOTE: Only context is supplied to the callback. The remaining workspace is for output.
        Frame_11a6e70 frame;
        frame.context = context;
        callback(&frame, input);
    } else {
        missingCallback_11a6e70();
    }
}
