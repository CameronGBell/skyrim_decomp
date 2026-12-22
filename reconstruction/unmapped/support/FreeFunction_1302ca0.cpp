// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1302ca0 Function1302ca0
// CI hash: 0x1302ca0 ?Function1302ca0@@YAXPEAUHandle1302ca0@@@Z
// Adapted bodies: none.
#include "FreeFunction_1302ca0.h"

// Release the shared value and its implicit weak reference on the last strong release.
void Function1302ca0(Handle1302ca0* handle)
{
    if (!handle)
        return;

    auto* control = handle->control;
    if (control) {
// Only the last owner destroys the shared value.
        if (_InterlockedExchangeAdd(&control->strong, -1) == 1) {
            control->destroyValue();
// Keep the control block until all weak references expire.
            if (_InterlockedExchangeAdd(&control->weak, -1) == 1)
                control->destroyControl();
        }
    }
}
