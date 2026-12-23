// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x588f30 Function588f30
// Adapted bodies: none
#include "FreeFunction_588f30.h"

// Calls Dispatch_125ad40 with the first element of a_range when non-empty and returns true if dispatched.
bool Function588f30(const PtrRange_588f30* a_range, void* a_ctx)
{
    if (static_cast<std::size_t>(a_range->end08 - a_range->begin00) >= 1) {
        Dispatch_125ad40(a_ctx, *a_range->begin00);
        return true;
    }
    return false;
}
