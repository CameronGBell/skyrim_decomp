// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xe51b90 Functione51b90
// Adapted bodies: none
#include "FreeFunction_e51b90.h"

// Performs a two-level bitmap table lookup on a 16-bit code unit via g_tablee51b90.
std::int32_t Functione51b90(std::uint16_t a_ch)
{
    const std::uint32_t entry = g_tablee51b90[a_ch >> 8];
    if (entry == 0u) {
        return 0;
    }
    if (entry == 1u) {
        return 1;
    }
    const std::uint32_t row = entry + ((a_ch >> 4) & 0xFu);
    const std::uint32_t bit = a_ch & 0xFu;
    return (g_tablee51b90[row] & (1u << bit)) != 0u;
}
