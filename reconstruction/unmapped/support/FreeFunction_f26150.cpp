// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xf26150 Functionf26150
// Adapted bodies: none.
#include "FreeFunction_f26150.h"

// Copy changed state, advance its revision and mark it dirty.
void Functionf26150(Owner_f26150* owner, const State_f26150* next)
{
    if (Differs_f26150(&owner->state, next)) {
        owner->state = *next;
        ++owner->revision;
        owner->dirty = true;
    }
}
