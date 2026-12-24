// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x13079c0 Owner13079c0::Function13079c0
// Adapted bodies: none.
// CI hash: 0x13079c0 ?Function13079c0@Owner13079c0@@SAXAEBVSharedPtr13079c0@@PEAVTarget13079c0@@@Z
#include "Owner13079c0_13079c0.h"

// When the object exists and its own weak pointer is empty or expired, makes that weak pointer refer to the object through the shared pointer's control block.
void Owner13079c0::Function13079c0(const SharedPtr13079c0& a_self, Target13079c0* a_object)
{
    if (a_object && (a_object->wptr.rep == nullptr || a_object->wptr.rep->uses == 0)) {
        SharedPtr13079c0 shared(a_self, a_object);
        WeakPtr13079c0 weak(shared);
        weak.Swap(a_object->wptr);
    }
}