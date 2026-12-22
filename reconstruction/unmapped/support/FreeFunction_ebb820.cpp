// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; declaration and body written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xebb820 CountSetBits
// CI hash: 0xebb820 ?CountSetBits@@YAH_K@Z
// Adapted bodies: none
#include "FreeFunction_ebb820.h"

// Counts the set bits of a mask, testing from the top bit down.
int CountSetBits(std::uint64_t a_mask)
{
    int count = 0;
    std::uint64_t bit = 0x8000000000000000ull;
    for (int i = 0; i < 64; ++i) {
        count += (a_mask & bit) != 0;
        bit >>= 1;
    }
    return count;
}
