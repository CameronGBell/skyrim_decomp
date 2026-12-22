// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xcd5c20 Functioncd5c20
// Adapted bodies: none.
#include "FreeFunction_cd5c20.h"

// Returns the child's leaf value when the child accepts, otherwise val78.
float Functioncd5c20(Owner_cd5c20* a_owner)
{
    if (a_owner->child_b8 && a_owner->child_b8->Slot20())
    {
        return a_owner->child_b8->Slot38()->Slot10();
    }
    return a_owner->val78;
}
