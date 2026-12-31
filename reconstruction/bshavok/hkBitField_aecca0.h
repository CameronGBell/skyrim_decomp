// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkBitField, AreAllBitsSet, words, numWords, capacity, numBits: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

class hkBitField
{
public:
    bool AreAllBitsSet() const;
    std::uint32_t* words;     // 00
    std::int32_t   numWords;  // 08
    std::int32_t   capacity;  // 0C
    std::int32_t   numBits;   // 10
};
