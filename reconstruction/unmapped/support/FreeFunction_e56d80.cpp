// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe56d80 Functione56d80
// Adapted bodies: none.
#include "FreeFunction_e56d80.h"

// Advance the eight-slot multiply-with-carry generator and scale the upper 24 bits.
float Functione56d80()
{
    g_index_e56d80 = (g_index_e56d80 + 1) & 7;
    const std::uint64_t product = 0x2ab5245eULL * g_values_e56d80[g_index_e56d80] + g_carry_e56d80;
    g_carry_e56d80 = static_cast<unsigned>(product >> 32);
    unsigned sum = static_cast<unsigned>(product) + g_carry_e56d80;
    if (sum < g_carry_e56d80) {
        ++sum;
        ++g_carry_e56d80;
    }
    const unsigned value = 0xfffffffeu - sum;
    g_values_e56d80[g_index_e56d80] = value;
    return static_cast<float>(value >> 8) / g_scale_e56d80;
}
