// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xbec900 CountSetBitsbec900
// CI hash: 0xbec900 ?CountSetBitsbec900@@YAHPEBIH@Z
// Adapted bodies: none.
// std::int32_t, std::uint32_t: the standard library's own names
#include "FreeFunction_bec900.h"

// Counts the set bits among the first a_bitCount bits of an array of words; 0 when a_bitCount is zero or less.
std::int32_t CountSetBitsbec900(const std::uint32_t* a_words, std::int32_t a_bitCount)
{
    const std::int32_t wordCount = (a_bitCount + kWordBitsbec900 - 1) >> kWordShiftbec900;
    std::int32_t total = 0;
    // The last word comes first, without the bits past the end.
    // NOTE: original reads a word in front of the array when a_bitCount is zero or less; the loop then does not count it.
    std::uint32_t word = a_words[wordCount - 1] & LowBitsbec900(((a_bitCount - 1) & (kWordBitsbec900 - 1)) + 1);
    // The walk holds one word, and its step fetches the next one from the front.
    // NOTE: original also fetches after the last pass: that is the last word again, and it is not counted a second time.
    for (std::int32_t i = 0; i < wordCount; word = a_words[i++]) {
        total += CountBitsOfWordbec900(word);
    }
    return total;
}
