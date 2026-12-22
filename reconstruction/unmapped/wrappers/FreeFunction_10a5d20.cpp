// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x10a5d20 Function10a5d20
// CI hash: 0x10a5d20 ?Function10a5d20@@YAXPEAUHost10a5d20@@@Z
// Adapted bodies: none
// Function10a5d20, Host10a5d20, b2, b3, unk00: GUESS(low) STANDIN
#include "FreeFunction_10a5d20.h"

// Clears byte member at offset 3 when byte member at offset 2 is zero.
void Function10a5d20(Host10a5d20* a_host)
{
    if (a_host->b2 == 0)
    {
        a_host->b3 = 0;
    }
}
