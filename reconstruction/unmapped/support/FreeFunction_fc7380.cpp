// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xfc7380 Functionfc7380
// CI hash: 0xfc7380 ?Functionfc7380@@YAXPEAUOwner_fc7380@@@Z
// Adapted bodies: none.
#include "FreeFunction_fc7380.h"

// Release one permit and clear the ready flag while waiting to reacquire it.
void Functionfc7380(Owner_fc7380* owner)
{
    release_fc7380(owner->sync->handle, 1, nullptr);
    if (wait_fc7380(owner->sync->handle, 0) == 0x102) {
        g_ready_fc7380 = false;
        wait_fc7380(owner->sync->handle, 0xffffffffUL);
        g_ready_fc7380 = true;
    }
}
