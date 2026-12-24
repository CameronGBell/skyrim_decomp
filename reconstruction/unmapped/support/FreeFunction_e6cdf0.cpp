// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe6cdf0 Functione6cdf0
// Adapted bodies: none.
#include "FreeFunction_e6cdf0.h"

// Detach and release the old listener when an active owner changes to a new nonzero ID.
void Functione6cdf0(Ownere6cdf0* owner, unsigned id)
{
    if (!owner->active)
        return;

    if (id && id != owner->id && owner->listener) {
        owner->listener->Detache6cdf0(&owner->context);
        if (owner->listener)
            owner->listener->Releasee6cdf0();
        owner->listener = nullptr;
    }
    owner->id = id;
}
