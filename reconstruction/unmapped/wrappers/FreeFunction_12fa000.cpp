// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x12fa000 Function12fa000
// CI hash: 0x12fa000 ?Function12fa000@@YAXPEAUHost12fa000@@@Z
// Adapted bodies: none
// Function12fa000, Host12fa000, flag928, unk00: GUESS(low) STANDIN
#include "FreeFunction_12fa000.h"

// Clears a byte flag on the host when it is nonzero.
void Function12fa000(Host12fa000* a_host)
{
    if (a_host->flag928 != 0)
    {
        a_host->flag928 = 0;
    }
}
