// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x10307a0 Function10307a0
// CI hash: 0x10307a0 ?Function10307a0@@YAHPEAXPEBH1@Z
// Adapted bodies: none
// Function10307a0: GUESS(low) STANDIN
#include "FreeFunction_10307a0.h"

// Performs a signed three-way comparison of two pointed-to 32-bit integers.
std::int32_t Function10307a0(void*, const std::int32_t* a_lhs, const std::int32_t* a_rhs)
{
    if (*a_lhs == *a_rhs)
    {
        return 0;
    }
    return *a_lhs < *a_rhs ? -1 : 1;
}
