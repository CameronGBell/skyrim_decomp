// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe450a0 Functione450a0
// CI hash: 0xe450a0 ?Functione450a0@@YAXPEAUOwnere450a0@@PEBX@Z
// Adapted bodies: none.
#include "FreeFunction_e450a0.h"

// Replace the entry and recycle the previous one on its last release.
void Functione450a0(Ownere450a0* owner, const void* key)
{
    auto* replacement = acquiree450a0(contexte450a0(owner), key);
    auto* previous = owner->entry;
    if (previous && --previous->references == 0) {
        destroye450a0(previous);
        poole450a0->ops->release(poole450a0, previous);
    }
    owner->entry = replacement;
}
