// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x118f940 Function118f940
// CI hash: 0x118f940 ?Function118f940@@YA_NPEAUHost118f940@@@Z
// Adapted bodies: none
// Function118f940, Host118f940, flagc0, unk00: GUESS(low) STANDIN
#include "FreeFunction_118f940.h"

// Clears a nonzero byte flag on the host and returns true.
bool Function118f940(Host118f940* a_host)
{
    if (a_host->flagc0 != 0)
    {
        a_host->flagc0 = 0;
    }
    return true;
}
