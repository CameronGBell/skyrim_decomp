// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x288950 Function288950
// Adapted bodies: none
#include "FreeFunction_288950.h"

// Resolves a base pointer and selects offset 0xD8 for kind 7 or when flagged, otherwise 0xB0.
std::uint8_t* Function288950(std::int32_t a_kind, bool a_flag)
{
    std::uint8_t* base = Call1544f0(a_kind, a_flag);
    if (a_kind == 7 || a_flag) {
        return base + 0xD8;
    }
    return base + 0xB0;
}
