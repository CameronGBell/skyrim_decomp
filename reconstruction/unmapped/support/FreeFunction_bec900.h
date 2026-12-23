// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// CountSetBitsbec900, CountBitsOfWordbec900, LowBitsbec900, kWordBitsbec900, kWordShiftbec900, kAllBitsbec900, a_words, a_bitCount, a_word, a_count, sum, wordCount, total, word, i: GUESS(low)
// std::int32_t, std::uint32_t: the standard library's own names
#pragma once

#include <cstdint>

constexpr std::int32_t  kWordBitsbec900 = 32;          // the bits of one word
constexpr std::int32_t  kWordShiftbec900 = 5;          // turns a number of bits into a number of words
constexpr std::uint32_t kAllBitsbec900 = 0xFFFFFFFFu;  // a word with every bit set

// Counts the set bits of a word by adding up neighbouring fields of doubling width.
inline std::uint32_t CountBitsOfWordbec900(std::uint32_t a_word)
{
    std::uint32_t sum = ((a_word >> 1) & 0x55555555u) + (a_word & 0x55555555u);
    sum = ((sum >> 2) & 0x33333333u) + (sum & 0x33333333u);
    sum = ((sum >> 4) & 0x0F0F0F0Fu) + (sum & 0x0F0F0F0Fu);
    sum = ((sum >> 8) & 0x000F000Fu) + (sum & 0x000F000Fu);
    return (sum & 0xFFu) + (sum >> 16);
}

// A word whose a_count lowest bits are set, for a count from 1 to 32. All 32 are a case of their own, because C++ does
// not define a shift by the full width of a word.
inline std::uint32_t LowBitsbec900(std::int32_t a_count)
{
    if (a_count == kWordBitsbec900) {
        return kAllBitsbec900;
    }
    return ~(kAllBitsbec900 << a_count);
}

// Counts the set bits among the first a_bitCount bits of an array of words; 0 when a_bitCount is zero or less.
std::int32_t CountSetBitsbec900(const std::uint32_t* a_words, std::int32_t a_bitCount);  // compared: 0xbec900
