// Source exposure: mixed (pinned image listing, community declarations, RTTI and CrashLogger names through hkpCdBody_b3fce0.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb7e1e0 ArrayOwner_b7e1e0::AppendOccupiedIndices
// Adapted bodies: none
#include "ArrayOwner_b7e1e0.h"

// Append each occupied slot's index in ascending order.
void ArrayOwner_b7e1e0::AppendOccupiedIndices(hkArray<std::uint16_t>& a_indices) const
{
    for (std::int32_t i = 0; i < slots._size; ++i) {
        if (slots._data[i] != 0xFF) {
            PushBackCopy(a_indices, static_cast<std::uint16_t>(i));
        }
    }
}
