// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x15fad00 Function15fad00
// CI hash: 0x15fad00 ?Function15fad00@@YAXPEAXPEBUEvent15fad00@@@Z
// Adapted bodies: none
// Function15fad00, Event15fad00, Node15fad00, CalleeA15fad00, CalleeB15fad00, unk00, f50, unk54, f60, node00, unk08, f14: GUESS(low) STANDIN
#include "FreeFunction_15fad00.h"

// Dispatches node payload when node tag is 0xe, otherwise dispatches host when event tag is 0xb.
void Function15fad00(void* a_host, const Event15fad00* a_ev)
{
    const Node15fad00* n = a_ev->node00;
    if (n && n->f50 == 0x0e)
    {
        CalleeA15fad00(n->f60);
    }
    else if (a_ev->f14 == 0x0b)
    {
        CalleeB15fad00(a_host);
    }
}
