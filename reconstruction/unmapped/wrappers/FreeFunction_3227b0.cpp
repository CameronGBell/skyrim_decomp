// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x3227b0 Function3227b0
// CI hash: 0x3227b0 ?Function3227b0@@YA_NPEAX@Z
// Adapted bodies: none
// Function3227b0, Result3227b0, flags44, unk00, Callee3226f0: GUESS(low) STANDIN
#include "FreeFunction_3227b0.h"

// Calls the helper and returns bit 0 of the result byte field when non-null, or false.
bool Function3227b0(void* a_arg)
{
    if (const Result3227b0* res = Callee3226f0(a_arg))
    {
        return (res->flags44 & 1u) != 0;
    }
    return false;
}
