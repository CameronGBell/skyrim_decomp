// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x13079c0 (unmapped/support/Owner13079c0_13079c0): source copied, names replaced by placeholders.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x138e6e0 Owner138e6e0::Function138e6e0
// Adapted bodies: none.
// CI hash: 0x138e6e0 ?Function138e6e0@Owner138e6e0@@SAXAEBVSharedPtr138e6e0@@PEAVTarget138e6e0@@@Z
#include "Owner138e6e0_138e6e0.h"

// When the object exists and its own weak pointer is empty or expired, makes that weak pointer refer to the object through the shared pointer's control block.
void Owner138e6e0::Function138e6e0(const SharedPtr138e6e0& a_self, Target138e6e0* a_object)
{
    if (a_object && (a_object->wptr.rep == nullptr || a_object->wptr.rep->uses == 0)) {
        SharedPtr138e6e0 shared(a_self, a_object);
        WeakPtr138e6e0 weak(shared);
        weak.Swap(a_object->wptr);
    }
}