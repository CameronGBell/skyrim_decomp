// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Type, type: GUESS(low); offsets and sizes are from the listing
// WorldOperation: GUESS(low) STANDIN; only what these functions need is declared
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

// Work that waits until the world is no longer locked.
struct WorldOperation
{
    enum Type : std::uint8_t
    {
        kSetShape = 5
    };

    std::uint8_t type;  // 00
};
