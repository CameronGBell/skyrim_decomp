// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x824770 Function824770
// Adapted bodies: none
// Function824770, Entry_824770, Owner_824770, ptr_00, items_178, count_188: GUESS(low) STANDIN
#include "FreeFunction_824770.h"

// Returns true if the target pointer appears in the entry array.
bool Function824770(const Owner_824770* a_owner, void* a_target)
{
    std::uint32_t count = a_owner->count_188;
    std::uint32_t found = 0xFFFFFFFFu;
    for (std::uint32_t i = 0u; i < count && found == 0xFFFFFFFFu; ++i)
    {
        if (a_owner->items_178[i].ptr_00 == a_target)
        {
            found = i;
        }
    }
    return found != 0xFFFFFFFFu;
}
