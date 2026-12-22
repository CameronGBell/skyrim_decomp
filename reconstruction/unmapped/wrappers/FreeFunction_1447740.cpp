// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x1447740 Function1447740
// CI hash: 0x1447740 ?Function1447740@@YAXPEAX0I0I@Z
// Adapted bodies: none
// Function1447740, Callee14474f0: GUESS(low) STANDIN
#include "FreeFunction_1447740.h"

// Ignores the first argument and forwards the remaining four arguments when the target is non-null.
void Function1447740(void*, void* a_target, std::uint32_t a_a0, void* a_a1, std::uint32_t a_a2)
{
    if (a_target)
    {
        Callee14474f0(a_target, a_a0, a_a1, a_a2);
    }
}
