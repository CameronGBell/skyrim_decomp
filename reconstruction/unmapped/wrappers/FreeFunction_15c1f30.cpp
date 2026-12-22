// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x15c1f30 Function15c1f30
// CI hash: 0x15c1f30 ?Function15c1f30@@YAXPEAX0I@Z
// Adapted bodies: none
// Function15c1f30, Callee15c1c10: GUESS(low) STANDIN
#include "FreeFunction_15c1f30.h"

// Invokes the callee with 0x49 when the third argument is zero.
void Function15c1f30(void*, void*, std::uint32_t a_flag)
{
    if (a_flag == 0)
    {
        Callee15c1c10(0x49u);
    }
}
