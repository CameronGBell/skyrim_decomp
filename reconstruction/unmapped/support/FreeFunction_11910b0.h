// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11910b0, Block11910b0, unknown11910b0, count11910b0, extendedCount11910b0: GUESS(low)
#pragma once

#include <cstdint>

struct Block11910b0 {
    unsigned char unknown11910b0[24];
    unsigned count11910b0;
    std::uint64_t extendedCount11910b0;
};

bool Function11910b0(const Block11910b0* block, std::uintptr_t count, std::uintptr_t shift, std::uintptr_t mask);
