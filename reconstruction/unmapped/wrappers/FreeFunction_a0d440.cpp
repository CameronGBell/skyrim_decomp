// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa0d440 Functiona0d440
// CI hash: 0xa0d440 ?Functiona0d440@@YAXPEAX0PEAUHosta0d440@@_N@Z
// Adapted bodies: none
// Functiona0d440, Hosta0d440, flags204, unk00: GUESS(low) STANDIN
#include "FreeFunction_a0d440.h"

// Ignores two leading arguments and sets or clears bit 9 of a 32-bit host flags field.
void Functiona0d440(void*, void*, Hosta0d440* a_host, bool a_enable)
{
    if (a_enable)
    {
        a_host->flags204 |= 0x200u;
    }
    else
    {
        a_host->flags204 &= ~0x200u;
    }
}
