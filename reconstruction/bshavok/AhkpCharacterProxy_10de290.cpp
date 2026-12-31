// Source exposure: mixed (the pinned image listing and its run-time type information; through bscore/AutoMemContext.h, hkReferencedObject_aac9a0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x10de290 AhkpCharacterProxy::Function10de290
// CI hash: 0x10de290 ?Function10de290@AhkpCharacterProxy@@QEAAXXZ
// Adapted bodies: none
#include "AhkpCharacterProxy_10de290.h"

// Stops listening to every body and phantom, and forgets them.
void AhkpCharacterProxy::Function10de290()
{
    AutoMemContext context(0x36);
    std::int32_t   i;
    for (i = 0; i < bodies._size; i++) {
        bodies._data[i]->RemoveEntityListener(this);
    }
    bodies._size = 0;
    const hkArray<hkpPhantom*>& ownPhantoms = phantoms;
    for (i = 0; i < ownPhantoms._size; i++) {
        ownPhantoms._data[i]->RemovePhantomListener(this);
    }
    phantoms._size = 0;
}
