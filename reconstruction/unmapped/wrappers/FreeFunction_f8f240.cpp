// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xf8f240 Functionf8f240
// CI hash: 0xf8f240 ?Functionf8f240@@YAPEAUHostf8f240@@PEAU1@@Z
// Adapted bodies: none
// Functionf8f240, Hostf8f240, unk00, f04, f0c, f14, f1c, f24, f2c, f34, f3c: GUESS(low) STANDIN
#include "FreeFunction_f8f240.h"

// Clears a packed sequence of host fields starting at offset 4 and returns the host pointer.
Hostf8f240* Functionf8f240(Hostf8f240* a_host)
{
    a_host->f04 = 0;
    a_host->f0c = 0;
    a_host->f14 = 0;
    a_host->f1c = 0;
    a_host->f24 = 0;
    a_host->f2c = 0;
    a_host->f34 = 0;
    a_host->f3c = 0;
    return a_host;
}
