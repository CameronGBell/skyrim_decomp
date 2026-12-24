// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x558420 Function558420
// CI hash: 0x558420 ?Function558420@@YAXXZ
// Adapted bodies: none.
#include "FreeFunction_558420.h"

// Detach the handle, drop the shared reference and clear the global owner.
void Function558420()
{
    auto* owner = g_owner558420;
    if (owner) {
        if (auto* handle = owner->handle) {
            owner->handle = nullptr;
            ReleaseHandle558420(handle);
        }
        owner->reference.Drop558420();
        ReleaseHandle558420(owner->handle);
        g_owner558420 = nullptr;
    }
}
