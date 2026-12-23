// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned executable listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xe4de60 Functione4de60
// Adapted bodies: none
#include "FreeFunction_e4de60.h"

// Refreshes a_obj via Functione4b740 when flags1C8 bits 0..1 are set and returns count16C as float.
float Functione4de60(Obje4de60* a_obj)
{
    if ((a_obj->flags1C8 & 3u) != 0u) {
        Functione4b740(a_obj);
        a_obj->flags1C8 &= static_cast<std::uint8_t>(~3u);
    }
    const std::uint32_t count = a_obj->count16C;
    if (count != 0u) {
        return static_cast<float>(count);
    }
    return 0.0f;
}
