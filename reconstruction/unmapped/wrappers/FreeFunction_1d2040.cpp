// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x1d2040 Function1d2040
// CI hash: 0x1d2040 ?Function1d2040@@YA_NPEBUHost1d2040@@@Z
// Adapted bodies: none
// Function1d2040, Host1d2040, ptr8, unk00, Callee320140: GUESS(low) STANDIN
#include "FreeFunction_1d2040.h"

// Calls the helper on a pointer member when non-null and checks whether its signed result is non-negative.
bool Function1d2040(const Host1d2040* a_host)
{
    if (void* target = a_host->ptr8)
    {
        return Callee320140(target) >= 0;
    }
    return false;
}
