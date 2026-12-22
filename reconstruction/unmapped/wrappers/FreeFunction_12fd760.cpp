// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x12fd760 Function12fd760
// CI hash: 0x12fd760 ?Function12fd760@@YAXIPEAX0@Z
// Adapted bodies: none
// Function12fd760, Host12fd760, g_host12fd760, target1a70, unk00, Callee0: GUESS(low) STANDIN
#include "FreeFunction_12fd760.h"

// Forwards three arguments to a global host target pointer when non-null.
void Function12fd760(std::uint32_t a_a0, void* a_a1, void* a_a2)
{
    if (void* target = g_host12fd760->target1a70)
    {
        Callee0(target, a_a0, a_a1, a_a2);
    }
}
