// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x963de0 Function963de0
// Adapted bodies: none
// Function963de0, PtrArray_963de0, items_00, count_10: GUESS(low) STANDIN
#include "FreeFunction_963de0.h"

// Searches the pointer array in reverse for the target value.
std::uint32_t Function963de0(const PtrArray_963de0* a_array, void* const* a_target)
{
    std::uint32_t found = 0xFFFFFFFFu;
    for (std::uint32_t i = a_array->count_10 - 1u; i != 0xFFFFFFFFu && found == 0xFFFFFFFFu; --i)
    {
        if (a_array->items_00[i] == *a_target)
        {
            found = i;
        }
    }
    return found;
}
