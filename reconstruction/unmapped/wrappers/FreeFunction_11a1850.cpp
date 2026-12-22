// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x11a1850 Function11a1850
// CI hash: 0x11a1850 ?Function11a1850@@YAXPEAUHost11a1850@@@Z
// Adapted bodies: none
// Function11a1850, Host11a1850, cb118, g_desc11a1850, unk00, Callee11a14b0: GUESS(low) STANDIN
#include "FreeFunction_11a1850.h"

// Invokes a stored host callback when present, or delegates to the fallback callee with a global descriptor.
void Function11a1850(Host11a1850* a_host)
{
    if (a_host->cb118)
    {
        a_host->cb118(a_host);
    }
    else
    {
        Callee11a14b0(a_host, &g_desc11a1850);
    }
}
