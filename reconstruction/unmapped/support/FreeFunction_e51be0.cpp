// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe51be0 Functione51be0
// Adapted bodies: none
#include "FreeFunction_e51be0.h"

// Tests whether a 16-bit code is set in the two-level bitmap table at 0x1a25360.
std::uint32_t Functione51be0(std::uint16_t a_code)
{
    const std::uint32_t entry = g_table1a25360[a_code >> 8];
    if (entry == 0u) {
        return 0u;
    }
    if (entry == 1u) {
        return 1u;
    }
    const std::uint32_t bits = g_table1a25360[entry + ((a_code >> 4) & 0x0Fu)];
    return (bits & (1u << (a_code & 0x0Fu))) != 0u;
}
