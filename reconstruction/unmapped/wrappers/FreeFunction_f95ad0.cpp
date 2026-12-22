// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xf95ad0 Functionf95ad0
// CI hash: 0xf95ad0 ?Functionf95ad0@@YAPEAUHostf95ad0@@PEAU1@@Z
// Adapted bodies: none
// Functionf95ad0, Hostf95ad0, unk00, f04, f0c, unk10, f1c, f24, f2c, f34, f3c, f44: GUESS(low) STANDIN
#include "FreeFunction_f95ad0.h"

// Clears two packed ranges of host fields and returns the host pointer.
Hostf95ad0* Functionf95ad0(Hostf95ad0* a_host)
{
    a_host->f04 = 0;
    a_host->f0c = 0;
    a_host->f1c = 0;
    a_host->f24 = 0;
    a_host->f2c = 0;
    a_host->f34 = 0;
    a_host->f3c = 0;
    a_host->f44 = 0;
    return a_host;
}
