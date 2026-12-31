// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x14a3b10 BitWriter_14a3b10::Write
// CI hash: 0x14a3b10 ?Write@BitWriter_14a3b10@@QEAAX_K0@Z
// Adapted bodies: none
#include "BitWriter_14a3b10.h"

// Stores the low bits of the value at the current place and moves past them; a value may run on into the next word.
void BitWriter_14a3b10::Write(std::uint64_t a_value, std::uint64_t a_bitCount)
{
    const std::uint64_t end = bitPosition + a_bitCount;
    const std::uint64_t mask = (1ull << a_bitCount) - 1;
    a_value &= mask;

    word[0] = (word[0] & ~(mask << bitPosition)) | (a_value << bitPosition);
    if (end > kWordBits) {
        const std::uint64_t stored = kWordBits - bitPosition;
        word[1] = (word[1] & ~(mask >> stored)) | (a_value >> stored);
    }
    bitPosition = end % kWordBits;
    word += end / kWordBits;
}
