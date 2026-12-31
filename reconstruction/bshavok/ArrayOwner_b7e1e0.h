// Source exposure: mixed (pinned image listing, community declarations, RTTI and CrashLogger names through hkpCdBody_b3fce0.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ArrayOwner_b7e1e0: STANDIN GUESS(low); only the leading byte array is known
// AppendOccupiedIndices, slots, a_indices: GUESS(low); the loop skips entries marked 0xFF and appends the other indices
#pragma once

#include <cstdint>

#include "ByteSlotList_b8d890.h"

class ArrayOwner_b7e1e0
{
public:
    void AppendOccupiedIndices(hkArray<std::uint16_t>& a_indices) const;

    hkArray<std::uint8_t> slots;
};
