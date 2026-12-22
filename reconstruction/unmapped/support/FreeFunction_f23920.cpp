// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xf23920 Functionf23920
// CI hash: 0xf23920 ?Functionf23920@@YAXPEAUOwnerf23920@@@Z
// Adapted bodies: none.
#include "FreeFunction_f23920.h"

// Release the stored allocation and mark the owner inactive.
void Functionf23920(Ownerf23920* owner)
{
    FreeStoragef23920(owner->storage);
    owner->storage = nullptr;
    owner->active = false;
}
