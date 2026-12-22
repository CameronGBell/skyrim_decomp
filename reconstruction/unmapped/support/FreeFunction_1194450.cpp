// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1194450 Function1194450
// Adapted bodies: none
#include "FreeFunction_1194450.h"

// Rounds the requested value up to the object's alignment and stores it.
std::uint64_t Function1194450(Obj_1194450* a_obj, std::uint64_t a_value)
{
    const std::uint64_t align = GetAlignment_1194450(a_obj);
    const std::uint64_t total = (a_value - 1) + align;
    const std::uint64_t aligned = total - (total % align);
    a_obj->aligned740 = aligned;
    return aligned;
}
