// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione4fd20, Packede4fd20, unknown, value, flags: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Packede4fd20 {
    unsigned unknown;
    std::uint16_t value : 12;
    std::uint16_t : 4;
    std::uint16_t flags;
};

void Functione4fd20(Packede4fd20* field, float input);
