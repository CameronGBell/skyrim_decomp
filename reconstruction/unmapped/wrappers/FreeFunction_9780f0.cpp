// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x9780f0 Function9780f0
// CI hash: 0x9780f0 ?Function9780f0@@YAXPEBUHost9780f0@@@Z
// Adapted bodies: none
// Function9780f0, Host9780f0, Sub9780f0, Callee9780f0, unk00, f10, f18, unk20, sub28, tag30: GUESS(low) STANDIN
#include "FreeFunction_9780f0.h"

// Forwards sub28->f10 narrowed to float to the helper when f18 is non-null and tag30 is 1.
void Function9780f0(const Host9780f0* a_host)
{
    if (a_host->f18 && a_host->tag30 == 1)
    {
        Callee9780f0(a_host->f18, static_cast<float>(a_host->sub28->f10));
    }
}
