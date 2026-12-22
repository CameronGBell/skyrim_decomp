// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x52e530 Function52e530
// CI hash: 0x52e530 ?Function52e530@@YAHPEBUHost52e530@@0@Z
// Adapted bodies: none
// Function52e530, Host52e530, unk00, f04: GUESS(low) STANDIN
#include "FreeFunction_52e530.h"

// Three-way compares f04 between two objects, returning -1, 0, or 1.
std::int32_t Function52e530(const Host52e530* a_lhs, const Host52e530* a_rhs)
{
    if (!(a_lhs->f04 >= a_rhs->f04))
    {
        return -1;
    }
    return a_lhs->f04 > a_rhs->f04 ? 1 : 0;
}
