// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xe14b80 Functione14b80
// CI hash: 0xe14b80 ?Functione14b80@@YAXPEAUHoste14b80@@@Z
// Adapted bodies: none
// Functione14b80, Hoste14b80, cb20, ctx28, unk00: GUESS(low) STANDIN
#include "FreeFunction_e14b80.h"

// Invokes the stored callback with the host and context pointer when present.
void Functione14b80(Hoste14b80* a_host)
{
    if (a_host->cb20)
    {
        a_host->cb20(a_host, a_host->ctx28);
    }
}
