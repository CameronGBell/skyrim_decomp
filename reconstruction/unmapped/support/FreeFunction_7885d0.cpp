// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x7885d0 Function7885d0
// Adapted bodies: none
// Function7885d0, Owner_7885d0, items_1a0, count_1b0: GUESS(low) STANDIN
#include "FreeFunction_7885d0.h"

// Returns true if the target value is present in the second ID array.
bool Function7885d0(const Owner_7885d0* a_owner, const std::uint32_t* a_target)
{
    std::uint32_t count = a_owner->count_1b0;
    std::uint32_t found = 0xFFFFFFFFu;
    for (std::uint32_t i = 0u; i < count && found == 0xFFFFFFFFu; ++i)
    {
        if (a_owner->items_1a0[i] == *a_target)
        {
            found = i;
        }
    }
    return found != 0xFFFFFFFFu;
}
