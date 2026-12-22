// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x1561cf0 Function1561cf0
// CI hash: 0x1561cf0 ?Function1561cf0@@YAPEAUHost1561cf0@@PEAU1@@Z
// Adapted bodies: none
// Function1561cf0, Host1561cf0, f00, f08, f10, f18, unk20, f24, f26: GUESS(low) STANDIN
#include "FreeFunction_1561cf0.h"

// Zeros the host fields and returns the host pointer.
Host1561cf0* Function1561cf0(Host1561cf0* a_host)
{
    a_host->f08 = 0;
    a_host->f10 = 0;
    a_host->f18 = 0;
    a_host->f26 = 0;
    a_host->f00 = 0;
    a_host->f24 = 0;
    return a_host;
}
