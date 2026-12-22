// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x14d0f0 Function14d0f0
// CI hash: 0x14d0f0 ?Function14d0f0@@YA_NPEAX@Z
// Adapted bodies: none
// Function14d0f0, Result14d0f0, flags6b, unk00, Callee14d060: GUESS(low) STANDIN
#include "FreeFunction_14d0f0.h"

// Calls the helper and returns bit 0 of the result byte field when non-null, or false.
bool Function14d0f0(void* a_arg)
{
    if (const Result14d0f0* res = Callee14d060(a_arg))
    {
        return (res->flags6b & 1u) != 0;
    }
    return false;
}
