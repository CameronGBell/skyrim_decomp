// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xca23e0 Functionca23e0
// Adapted bodies: none
#include "FreeFunction_ca23e0.h"

// Looks up an index via HelperCa28e0 and returns the entry's value08 with bit 0 cleared, or 0 if -1.
std::uintptr_t Functionca23e0(ObjCa23e0* a_self)
{
    const std::int32_t index = HelperCa28e0(a_self);
    if (index != -1) {
        return a_self->entries10[index].value08 & ~std::uintptr_t{ 1 };
    }
    return 0;
}
