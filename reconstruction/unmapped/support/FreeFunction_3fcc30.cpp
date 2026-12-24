// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x3fcc30 Function3fcc30
// Adapted bodies: none.
#include "FreeFunction_3fcc30.h"

// Detach both listener interfaces under the optional owner lock.
void Function3fcc30(Listener_3fcc30* listener, Owner_3fcc30* owner)
{
    if (owner) {
        Guard_3fcc30 guard(owner);
        Remove_3fcc30(owner, listener);
        Detach_3fcc30(owner, listener ? &listener->secondary : nullptr);
    }
}
