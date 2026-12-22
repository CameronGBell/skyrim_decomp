// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xd61100 Functiond61100
// CI hash: 0xd61100 ?Functiond61100@@YAPEAXPEAUHostd61100@@@Z
// Adapted bodies: none
// Functiond61100, Hostd61100, Innerd61100, Interfaced61100, iface30, inner310, ptr30, unk00, unk38: GUESS(low) STANDIN
#include "FreeFunction_d61100.h"

// Returns a cached nested pointer when available, or delegates to a virtual slot on the fallback interface.
void* Functiond61100(Hostd61100* a_host)
{
    if (const Innerd61100* inner = a_host->inner310)
    {
        return inner->ptr30;
    }
    return a_host->iface30->Slot018();
}
