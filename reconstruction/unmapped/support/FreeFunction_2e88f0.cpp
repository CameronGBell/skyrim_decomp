// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x2e88f0 Function2e88f0
// Adapted bodies: none
#include "FreeFunction_2e88f0.h"

// Looks up the sub-object from the field at +0x70 and forwards the update if present.
void* Function2e88f0(Owner_2e88f0* a_owner, void* a_item, std::uint32_t a_count)
{
    SubObject_2e88f0* const obj = GetSubObject_164c20(&a_owner->sub70);
    if (obj) {
        return obj->UpdateSubObject_23cb30(a_item, a_count);
    }
    return nullptr;
}
