// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x11a18c0 Function11a18c0
// CI hash: 0x11a18c0 ?Function11a18c0@@YAXPEAUHost11a18c0@@@Z
// Adapted bodies: none
// Function11a18c0, Host11a18c0, cb120, g_desc11a18c0, unk00, Callee11a14b0: GUESS(low) STANDIN
#include "FreeFunction_11a18c0.h"

// Invokes a stored host callback when present, or delegates to the fallback callee with a global descriptor.
void Function11a18c0(Host11a18c0* a_host)
{
    if (a_host->cb120)
    {
        a_host->cb120(a_host);
    }
    else
    {
        Callee11a14b0(a_host, &g_desc11a18c0);
    }
}
