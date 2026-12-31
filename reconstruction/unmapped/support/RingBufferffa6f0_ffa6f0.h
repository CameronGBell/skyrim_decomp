// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// RingBufferffa6f0: STANDIN GUESS(low)
// FreeBytes, unk00, buffer, size, unk2C, writePosition, readPosition: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// A block that is written and read in a circle; there is no read position while it is empty.
class RingBufferffa6f0
{
public:
    std::uint32_t FreeBytes() const;  // compared: 0xffa6f0

    std::uint8_t        unk00[0x20];    // 00
    std::uint8_t*       buffer;         // 20
    std::uint32_t       size;           // 28
    std::uint32_t       unk2C;          // 2C
    const std::uint8_t* writePosition;  // 30
    const std::uint8_t* readPosition;   // 38
};
static_assert(offsetof(RingBufferffa6f0, buffer) == 0x20, "RingBufferffa6f0::buffer offset");
static_assert(offsetof(RingBufferffa6f0, readPosition) == 0x38, "RingBufferffa6f0::readPosition offset");
