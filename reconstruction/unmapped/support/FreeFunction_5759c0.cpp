// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x5759c0 Function5759c0
// Adapted bodies: none.
#include "FreeFunction_5759c0.h"

// Copy the link and update its registration with the owner.
Link5759c0* Function5759c0(Link5759c0* dest, const Link5759c0* source)
{
    if (dest != source) {
        if (dest->IsRegistered5759c0()) {
            Detach5759c0(dest->owner, dest, dest->key);
            dest->owner = nullptr;
        }
        dest->flags = source->flags;
        dest->key = source->key;
        if (source->IsRegistered5759c0()) {
            dest->owner = source->owner;
            Attach5759c0(dest->owner, dest, dest->key);
        }
    }
    return dest;
}
