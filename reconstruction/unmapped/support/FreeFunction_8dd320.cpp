// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x8dd320 Function8dd320
// Adapted bodies: none.
#include "FreeFunction_8dd320.h"

// Hold the owner's lock while processing a local copy of the key.
bool Function8dd320(Owner8dd320* owner, void* key, void* context)
{
    Guard8dd320 guard(&owner->lock);
    return process8dd320(&owner->data, &key, context);
}
