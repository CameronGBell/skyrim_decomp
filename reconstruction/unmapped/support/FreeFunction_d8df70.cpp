// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd8df70 Functiond8df70
// Adapted bodies: none.
#include "FreeFunction_d8df70.h"

// Clear owned contents, release the pool entry and reset the handle.
void Functiond8df70(Handle_d8df70* handle)
{
    if (auto* entry = handle->entry) {
        if (handle->owned) {
            handle->owned = false;
            Clear_d8df70(entry->payload);
            auto* owner = entry->owner;
            if (owner && (owner->flags & 0x3ffffff)) {
                --owner->flags;
                Release_d8df70(owner);
            }
            pool_d8df70->operations->freeEntry(pool_d8df70, entry);
        }
        handle->entry = nullptr;
    }
    handle->owned = false;
}
