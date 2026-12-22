// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x15f78c0 Function15f78c0
// CI hash: 0x15f78c0 ?Function15f78c0@@YAXPEAX00I@Z
// Adapted bodies: none
// Function15f78c0, Callee15c1c10: GUESS(low) STANDIN
#include "FreeFunction_15f78c0.h"

// Invokes the callee with 0x3d when the fourth argument is zero.
void Function15f78c0(void*, void*, void*, std::uint32_t a_flag)
{
    if (a_flag == 0)
    {
        Callee15c1c10(0x3du);
    }
}
