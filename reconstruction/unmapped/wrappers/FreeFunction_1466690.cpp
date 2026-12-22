// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x1466690 Function1466690
// CI hash: 0x1466690 ?Function1466690@@YAXPEAUHost1466690@@@Z
// Adapted bodies: none
// Function1466690, Host1466690, Inner1466690, inner40, flag2221, unk00, Callee146d220, Callee1464840: GUESS(low) STANDIN
#include "FreeFunction_1466690.h"

// Dispatches the host to one of two callees based on a nested byte flag.
void Function1466690(Host1466690* a_host)
{
    if (a_host->inner40->flag2221 != 0)
    {
        Callee146d220(a_host);
    }
    else
    {
        Callee1464840(a_host);
    }
}
