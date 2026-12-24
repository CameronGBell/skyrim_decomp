// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xfd5d50 Functionfd5d50
// Adapted bodies: none.
#include "FreeFunction_fd5d50.h"

// Clear the slot and release its reference under a temporary thread context.
void Functionfd5d50(Object_fd5d50** slot)
{
    Context_fd5d50 restore;
    context_fd5d50_tls_0x768 = 68;
    if (auto* object = *slot) {
        *slot = nullptr;
// Atomically identify the last reference.
        if (_InterlockedExchangeAdd(&object->references, -1) == 1)
            object->Release_fd5d50();
    }
}
