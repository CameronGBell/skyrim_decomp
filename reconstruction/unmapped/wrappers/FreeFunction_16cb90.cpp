// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x16cb90 Function16cb90
// CI hash: 0x16cb90 ?Function16cb90@@YAEPEAX@Z
// Adapted bodies: none
// Function16cb90, Result16cb90, val20, unk00, Callee17e840: GUESS(low) STANDIN
#include "FreeFunction_16cb90.h"

// Queries the helper with constant 0x91 and returns a byte member when non-null, or 0.
std::uint8_t Function16cb90(void* a_arg)
{
    if (const Result16cb90* res = Callee17e840(a_arg, 0x91u))
    {
        return res->val20;
    }
    return 0;
}
