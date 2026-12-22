// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12b7db0 Function12b7db0
// Adapted bodies: none.
#include "FreeFunction_12b7db0.h"

// Release the callback according to its storage location and clear both members.
void Function12b7db0(Owner12b7db0* owner)
{
    Storage12b7db0& storage = owner->storage;
    if (Callback12b7db0* callback = storage.active) {
        callback->operations->release(callback, static_cast<void*>(callback) != &storage);
        storage.active = nullptr;
    }
    ClearSecond12b7db0(owner->second);
    ClearFirst12b7db0(owner->first);
}
