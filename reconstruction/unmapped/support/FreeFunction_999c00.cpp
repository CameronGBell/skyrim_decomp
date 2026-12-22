// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x999c00 Function999c00
// Adapted bodies: none.
#include "FreeFunction_999c00.h"

// Validate the handle generation and the object's back reference.
bool Function999c00(const unsigned* handle)
{
    const unsigned value = *handle;
    const unsigned index = value & 0xfffff;
    const auto& entry = entries999c00[index];
    const unsigned flags = entry.flags;
    if ((flags & 0x4000000) && !((flags ^ value) & 0x3f00000) &&
        (entry.object->state >> 11) == index && value != invalid999c00) {
        return true;
    }
    return false;
}
