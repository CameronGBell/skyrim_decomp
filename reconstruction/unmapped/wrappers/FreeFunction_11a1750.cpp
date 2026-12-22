// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x11a1750 Function11a1750
// CI hash: 0x11a1750 ?Function11a1750@@YAXPEBUHost11a1750@@@Z
// Adapted bodies: none
// Function11a1750, Host11a1750, ptr128, unk00, Callee15a99a8: GUESS(low) STANDIN
#include "FreeFunction_11a1750.h"

// Forwards a host pointer member when both the host and member pointers are non-null.
void Function11a1750(const Host11a1750* a_host)
{
    if (a_host)
    {
        if (void* target = a_host->ptr128)
        {
            Callee15a99a8(target);
        }
    }
}
