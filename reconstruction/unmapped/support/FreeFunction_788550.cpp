// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x788550 Function788550
// Adapted bodies: none
// Function788550, Owner_788550, items_180, count_190: GUESS(low) STANDIN
#include "FreeFunction_788550.h"

// Returns true if the target value is present in the first ID array.
bool Function788550(const Owner_788550* a_owner, const std::uint32_t* a_target)
{
    std::uint32_t count = a_owner->count_190;
    std::uint32_t found = 0xFFFFFFFFu;
    for (std::uint32_t i = 0u; i < count && found == 0xFFFFFFFFu; ++i)
    {
        if (a_owner->items_180[i] == *a_target)
        {
            found = i;
        }
    }
    return found != 0xFFFFFFFFu;
}
