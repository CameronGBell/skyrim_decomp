// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x139fd90 Function139fd90
// CI hash: 0x139fd90 ?Function139fd90@@YAPEAUSub139fd90@@PEAUHost139fd90@@@Z
// Adapted bodies: none
// Function139fd90, Host139fd90, Inner139fd90, Sub139fd90, inner23028, sub2c0, value, unk00, Callee13d67b0: GUESS(low) STANDIN
#include "FreeFunction_139fd90.h"

// Returns an embedded subobject of a nested member when non-null, or delegates to the fallback callee.
Sub139fd90* Function139fd90(Host139fd90* a_host)
{
    if (Inner139fd90* inner = a_host->inner23028)
    {
        return &inner->sub2c0;
    }
    return Callee13d67b0(a_host);
}
