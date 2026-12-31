// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x139b3b0 DestroyTextRange
// Adapted bodies: none
#include "FreeFunction_139b3b0.h"

// Release the constructed range through its allocator.
void DestroyTextRange(bnet::impl::StdAllocator<Element139b3b0>& a_allocator, Element139b3b0* a_first, Element139b3b0* a_end)
{
    for (; a_first != a_end; ++a_first) {
        a_allocator.destroy(a_first);
    }
}
