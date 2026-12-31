// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BitWriter_14a3b10, Write, word, bitPosition, kWordBits, a_value, a_bitCount: GUESS(low); the only caller packs script instructions
#pragma once

#include <cstddef>
#include <cstdint>

// The place in a packed stream where the next bits go.
struct BitWriter_14a3b10
{
    static constexpr std::uint64_t kWordBits = 64;

    void Write(std::uint64_t a_value, std::uint64_t a_bitCount);  // compared: 0x14a3b10

    std::uint64_t* word;         // 00
    std::uint64_t  bitPosition;  // 08
};
static_assert(offsetof(BitWriter_14a3b10, bitPosition) == 0x08, "BitWriter_14a3b10::bitPosition offset");
