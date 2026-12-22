// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x1619d00 Function1619d00
// CI hash: 0x1619d00 ?Function1619d00@@YAXPEAUHost1619d00@@@Z
// Adapted bodies: none
// Function1619d00, Host1619d00, flag98, flag99, val_e0, unk08, unk9a: GUESS(low) STANDIN
#include "FreeFunction_1619d00.h"

// Marks flag99 and dispatches a virtual slot with a 32-bit member when flag98 is clear.
void Function1619d00(Host1619d00* a_host)
{
    if (a_host->flag98 == 0)
    {
        a_host->flag99 = 1;
        a_host->Slot017(a_host->val_e0);
    }
}
