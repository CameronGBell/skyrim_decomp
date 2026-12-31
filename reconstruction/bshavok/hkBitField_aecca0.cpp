// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xaecca0 hkBitField::AreAllBitsSet
// CI hash: 0xaecca0 ?AreAllBitsSet@hkBitField@@QEBA_NXZ
// Adapted bodies: none
#include "hkBitField_aecca0.h"

// Whether no bit is clear. The last counted bit is not tested; this is how the original counts.
bool hkBitField::AreAllBitsSet() const
{
    const std::int32_t last = numBits - 1;
    const std::int32_t numFull = last >> 5;
    for (std::int32_t i = 0; i < numFull; i++) {
        if (words[i] != 0xFFFFFFFF) {
            return false;
        }
    }
    if ((last + 31) >> 5 != numFull) {
        const std::uint32_t mask = ~(0xFFFFFFFF << (last & 31));
        return (words[numFull] & mask) == mask;
    }
    return true;
}
