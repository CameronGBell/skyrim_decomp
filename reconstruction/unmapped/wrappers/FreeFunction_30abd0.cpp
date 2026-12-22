// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x30abd0 Function30abd0
// CI hash: 0x30abd0 ?Function30abd0@@YAHPEBUHost30abd0@@0@Z
// Adapted bodies: none
// Function30abd0, Host30abd0, key8, unk00: GUESS(low) STANDIN
#include "FreeFunction_30abd0.h"

// Compares two 32-bit unsigned keys, returning -1 if lhs > rhs, 1 if lhs < rhs, and 0 if equal.
std::int32_t Function30abd0(const Host30abd0* a_lhs, const Host30abd0* a_rhs)
{
    if (a_lhs->key8 > a_rhs->key8)
    {
        return -1;
    }
    return a_lhs->key8 < a_rhs->key8 ? 1 : 0;
}
