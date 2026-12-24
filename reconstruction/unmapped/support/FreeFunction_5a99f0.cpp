// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x5a99f0 Function5a99f0
// Adapted bodies: none.
#include "FreeFunction_5a99f0.h"

// Reject unsupported entries or release the accepted entry's shared ownership.
bool Function5a99f0(Handle5a99f0* handle)
{
    const unsigned kind = handle->entry->kind;
    if (kind && kind != 111 && kind != 36) {
        Reject5a99f0(handle, kind);
        return false;
    }

    Control5a99f0* control = handle->control;
    if (control) {
// Only the last owner destroys the object.
        if (_InterlockedDecrement(&control->strong) == 0) {
            control->Destroy();
// Release the implicit weak reference after destruction.
            if (_InterlockedExchangeAdd(&control->weak, -1) == 1)
                control->Dispose();
        }
    }
    return true;
}
