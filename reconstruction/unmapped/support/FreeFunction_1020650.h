// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1020650, Layout_1020650, unknown, unknown28, depth, layers, levels, dimension: GUESS(low)
#pragma once

#include <cstdint>

struct Layout_1020650 {
    std::uint64_t unknown[2];
    std::uint64_t depth;
    std::uint64_t layers;
    std::uint64_t levels;
    std::uint64_t unknown28;
    int dimension;
};

std::uint64_t Function1020650(const Layout_1020650* layout, std::uint64_t level,
                              std::uint64_t layer, std::uint64_t slice);
