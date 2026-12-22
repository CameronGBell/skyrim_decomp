// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11ea080 Function11ea080
// Adapted bodies: none.
#include "FreeFunction_11ea080.h"

// Free the owned object and release the shared object's last reference if held.
void Function11ea080(Owner_11ea080* owner)
{
    if (auto owned = owner->owned) {
        Destroy_11ea080(owned);
        ::operator delete(owned, 0x30);
    }

    if (auto shared = owner->shared) {
// Atomically release one shared reference.
        if (_InterlockedExchangeAdd(&shared->references, -1) == 1)
            delete shared;
    }
}
