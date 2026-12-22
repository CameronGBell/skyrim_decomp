// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x104d9e0 Function104d9e0
// CI hash: 0x104d9e0 ?Function104d9e0@@YAXPEAUHost104d9e0@@PEBUArg104d9e0@@@Z
// Adapted bodies: none
// Function104d9e0, Host104d9e0, Arg104d9e0, flags18, flag10, unk00: GUESS(low) STANDIN
#include "FreeFunction_104d9e0.h"

// Sets or clears bit 0 of a 16-bit host flags field based on whether the argument field is nonzero.
void Function104d9e0(Host104d9e0* a_host, const Arg104d9e0* a_arg)
{
    if (a_arg->flag10 != 0)
    {
        a_host->flags18 |= 1u;
    }
    else
    {
        a_host->flags18 &= static_cast<std::uint16_t>(~1u);
    }
}
