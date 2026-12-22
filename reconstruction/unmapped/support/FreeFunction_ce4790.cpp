// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xce4790 Functionce4790
// Adapted bodies: none.
#include "FreeFunction_ce4790.h"

// Refresh the cached value when the owner changes.
void Functionce4790(Ownerce4790** source, Viewce4790* view)
{
    if (view->owner != *source) {
        if (view->owner) {
            // Drop the previous shared reference.
            _InterlockedDecrement(&view->owner->refs);
        }
        view->owner = *source;
        view->value = view->owner ? Acquirece4790(view->owner) : nullptr;
    }
}
