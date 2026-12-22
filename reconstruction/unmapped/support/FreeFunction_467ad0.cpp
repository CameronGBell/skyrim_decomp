// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x467ad0 Function467ad0
// Adapted bodies: none
// Function467ad0, IdArray_467ad0, items_00, count_10: GUESS(low) STANDIN
#include "FreeFunction_467ad0.h"

// Returns true if the target value is present in the array.
bool Function467ad0(const IdArray_467ad0* a_array, const std::uint32_t* a_target)
{
    std::uint32_t count = a_array->count_10;
    std::uint32_t found = 0xFFFFFFFFu;
    for (std::uint32_t i = 0u; i < count && found == 0xFFFFFFFFu; ++i)
    {
        if (a_array->items_00[i] == *a_target)
        {
            found = i;
        }
    }
    return found != 0xFFFFFFFFu;
}
