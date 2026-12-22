// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x43f170 Function43f170
// CI hash: 0x43f170 ?Function43f170@@YAHPEBUHost43f170@@0@Z
// Adapted bodies: none
// Function43f170, Host43f170, unk00, fa8: GUESS(low) STANDIN
#include "FreeFunction_43f170.h"

// Three-way compares fa8 between two objects via their difference, returning -1, 0, or 1.
std::int32_t Function43f170(const Host43f170* a_lhs, const Host43f170* a_rhs)
{
    float diff = a_lhs->fa8 - a_rhs->fa8;
    if (!(diff >= 0.0f))
    {
        return -1;
    }
    return diff > 0.0f ? 1 : 0;
}
