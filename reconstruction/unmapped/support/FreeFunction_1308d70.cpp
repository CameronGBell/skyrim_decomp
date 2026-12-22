// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1308d70 Function1308d70
// Adapted bodies: none.
#include "FreeFunction_1308d70.h"

// Release the object at the last strong reference and then drop its weak reference.
void Function1308d70(void*, const Handle1308d70& handle)
{
    auto* control = handle.control;
    if (!control)
        return;

// Only the last strong owner destroys the object.
    if (_InterlockedExchangeAdd(&control->strong, -1) == 1) {
        control->Destroy1308d70();
// Only the last weak owner frees the control block.
        if (_InterlockedExchangeAdd(&control->weak, -1) == 1)
            control->Delete1308d70();
    }
}
