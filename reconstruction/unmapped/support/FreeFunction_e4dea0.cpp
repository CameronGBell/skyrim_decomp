// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe4dea0 Functione4dea0
// Adapted bodies: none
#include "FreeFunction_e4dea0.h"

// Refreshes a_obj when either low bit of flags1C8 is set, then returns count168 as float.
float Functione4dea0(Obje4dea0* a_obj)
{
    if ((a_obj->flags1C8 & 0x03u) != 0u) {
        Refreshe4dea0(a_obj);
        a_obj->flags1C8 &= static_cast<std::uint8_t>(~0x03u);
    }
    const std::uint32_t count = a_obj->count168;
    return (count != 0u) ? static_cast<float>(count) : 0.0f;
}
