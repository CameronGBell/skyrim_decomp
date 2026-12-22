// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11910b0 Function11910b0
// Adapted bodies: none.
#include "FreeFunction_11910b0.h"

// Check whether the aligned allocation fits while leaving room for a split header.
bool Function11910b0(const Block11910b0* block, std::uintptr_t count, std::uintptr_t shift, std::uintptr_t mask)
{
    const auto bytes = count << shift;
    const auto start = reinterpret_cast<std::uintptr_t>(block);
    auto aligned = (start + mask) & ~mask;
    auto gap = aligned - start;
    while (gap && gap < 32) {
        aligned += mask + 1;
        gap += mask + 1;
    }

    std::uintptr_t capacity = block->count11910b0;
    if (capacity >= 65)
        capacity = block->extendedCount11910b0;
    return aligned + bytes <= start + (capacity << shift);
}
