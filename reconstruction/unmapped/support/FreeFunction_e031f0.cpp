// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe031f0 Functione031f0
// Adapted bodies: none
#include "FreeFunction_e031f0.h"

// Computes a rolling XOR digest over data->count12 entries starting from data->seed11.
std::uint64_t Functione031f0(void* unused, const DataE031f0* data)
{
    (void)unused;
    std::uint64_t hash = data->seed11;
    for (std::uint16_t i = 0u; i < data->count12; ++i) {
        const EntryE031f0& entry = data->items18[i];
        const std::uint64_t val = entry.val04;
        hash ^= (val >> 16) ^ entry.tag00 ^ val;
    }
    return hash;
}
