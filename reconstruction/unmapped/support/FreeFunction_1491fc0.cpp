// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1491fc0 Function1491fc0
// Adapted bodies: none
#include "FreeFunction_1491fc0.h"

// Looks up *keyPtr via Helper14968b0 when flags20 & 3 equals 2 and skip is false, storing node->value08 into out.
Out1491fc0* Function1491fc0(const Obj1491fc0* obj, Out1491fc0* out, void* const* keyPtr, bool skip)
{
    const std::uint32_t tag = obj->flags20 & 3u;
    out->ptr00 = nullptr;
    if (tag == 3u || (!skip && tag == 2u)) {
        Node1491fc0* node = Helper14968b0(obj, *keyPtr);
        if (node != nullptr) {
            out->ptr00 = node->value08;
        }
    }
    return out;
}
