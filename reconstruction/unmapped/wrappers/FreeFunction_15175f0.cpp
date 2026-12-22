// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x15175f0 Function15175f0
// CI hash: 0x15175f0 ?Function15175f0@@YAHPEBUHost15175f0@@@Z
// Adapted bodies: none
// Function15175f0, Host15175f0, Inner15175f0, inner128, val34, unk00: GUESS(low) STANDIN
#include "FreeFunction_15175f0.h"

// Sets a nested 32-bit field to INT32_MAX when the inner pointer is non-null and returns 0.
std::int32_t Function15175f0(const Host15175f0* a_host)
{
    if (Inner15175f0* inner = a_host->inner128)
    {
        inner->val34 = 0x7fffffff;
    }
    return 0;
}
