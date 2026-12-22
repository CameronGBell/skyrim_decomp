// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x15dee50 Function15dee50
// CI hash: 0x15dee50 ?Function15dee50@@YAXPEAXPEBUEvent15dee50@@@Z
// Adapted bodies: none
// Function15dee50, Event15dee50, CalleeA15dee50, CalleeB15dee50, f00, unk08, f10, f14: GUESS(low) STANDIN
#include "FreeFunction_15dee50.h"

// Dispatches event tag 3 or tag 1 with subtag 3 to the corresponding helper.
void Function15dee50(void* a_host, const Event15dee50* a_ev)
{
    std::int32_t tag = a_ev->f14;
    if (tag == 3)
    {
        CalleeA15dee50(a_host, a_ev);
    }
    else if (tag == 1 && a_ev->f10 == 3)
    {
        CalleeB15dee50(a_ev->f00);
    }
}
