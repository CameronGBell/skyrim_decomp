// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x5ef490 Function5ef490
// CI hash: 0x5ef490 ?Function5ef490@@YAHPEBUHost5ef490@@0@Z
// Adapted bodies: none
// Function5ef490, Host5ef490, Inner5ef490, inner50, val37, unk00: GUESS(low) STANDIN
#include "FreeFunction_5ef490.h"

// Compares two nested unsigned byte fields, returning -1 if lhs > rhs, 1 if lhs < rhs, and 0 if equal.
std::int32_t Function5ef490(const Host5ef490* a_lhs, const Host5ef490* a_rhs)
{
    std::uint8_t lhs = a_lhs->inner50->val37;
    std::uint8_t rhs = a_rhs->inner50->val37;
    if (lhs > rhs)
    {
        return -1;
    }
    return lhs < rhs ? 1 : 0;
}
