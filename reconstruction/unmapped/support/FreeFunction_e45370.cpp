// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe45370 Functione45370
// Adapted bodies: none.
#include "FreeFunction_e45370.h"

// Redirect special entries or replace the retained entry and release the old one.
void Functione45370(Ownere45370* owner, Entrye45370* entry)
{
    if (Checke45370(entry)) {
        Redirecte45370(owner, entry);
        return;
    }
    if (entry)
        ++entry->refs;

    auto* previous = owner->current;
    if (previous && --previous->refs == 0) {
        Destroye45370(previous);
        heape45370->ops->release(heape45370, previous);
    }
    owner->current = entry;
}
