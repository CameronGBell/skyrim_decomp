// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa003e0 Functiona003e0
// CI hash: 0xa003e0 ?Functiona003e0@@YAXPEAX0PEAUHosta003e0@@@Z
// Adapted bodies: none
// Functiona003e0, Hosta003e0, flags10, unk00, Callee67f7b0: GUESS(low) STANDIN
#include "FreeFunction_a003e0.h"

// Ignores two leading arguments and forwards the host with two zero arguments when mask 0x820 is clear.
void Functiona003e0(void*, void*, Hosta003e0* a_host)
{
    if ((a_host->flags10 & 0x820u) == 0)
    {
        Callee67f7b0(a_host, 0u, 0u);
    }
}
