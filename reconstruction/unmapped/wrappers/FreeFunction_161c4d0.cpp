// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x161c4d0 Function161c4d0
// CI hash: 0x161c4d0 ?Function161c4d0@@YAXPEAXPEBUEvent161c4d0@@@Z
// Adapted bodies: none
// Function161c4d0, Event161c4d0, Node161c4d0, CalleeA161c4d0, CalleeB161c4d0, unk00, f50, unk54, f60, node00, unk08, f14: GUESS(low) STANDIN
#include "FreeFunction_161c4d0.h"

// Dispatches node payload when node tag is 0xe, otherwise dispatches host when event tag is 0xb.
void Function161c4d0(void* a_host, const Event161c4d0* a_ev)
{
    const Node161c4d0* n = a_ev->node00;
    if (n && n->f50 == 0x0e)
    {
        CalleeA161c4d0(n->f60);
    }
    else if (a_ev->f14 == 0x0b)
    {
        CalleeB161c4d0(a_host);
    }
}
