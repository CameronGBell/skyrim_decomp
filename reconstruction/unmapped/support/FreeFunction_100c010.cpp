// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x100c010 Function100c010
// CI hash: 0x100c010 ?Function100c010@@YAXPEAXPEAUEntry100c010@@@Z
// Adapted bodies: none.
#include "FreeFunction_100c010.h"

// Release both resources and free the entry when its last reference drops.
void Function100c010(void*, Entry100c010* entry)
{
// NOTE: Callers must supply a live entry for the reference count update.
// Atomically claim the final reference.
    if (_InterlockedExchangeAdd(&entry->references, -1) == 1 && entry) {
        if (entry->second)
            entry->second->Release();
        if (entry->first)
            entry->first->Release();
        if (entry->left)
            Drop100c010(entry->left);
        if (entry->right)
            Drop100c010(entry->right);
        delete entry;
    }
}
