// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x15f64c0 Function15f64c0
// CI hash: 0x15f64c0 ?Function15f64c0@@YAXPEAXPEBUEvent15f64c0@@@Z
// Adapted bodies: none
// Function15f64c0, Event15f64c0, CalleeA15f64c0, CalleeB15f64c0, f00, unk08, f10, f14: GUESS(low) STANDIN
#include "FreeFunction_15f64c0.h"

// Dispatches event tag 3 or tag 1 with subtag 3 to the corresponding helper.
void Function15f64c0(void* a_host, const Event15f64c0* a_ev)
{
    std::int32_t tag = a_ev->f14;
    if (tag == 3)
    {
        CalleeA15f64c0(a_host, a_ev);
    }
    else if (tag == 1 && a_ev->f10 == 3)
    {
        CalleeB15f64c0(a_ev->f00);
    }
}
