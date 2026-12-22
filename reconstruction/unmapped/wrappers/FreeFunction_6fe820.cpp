// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x6fe820 Function6fe820
// CI hash: 0x6fe820 ?Function6fe820@@YAXPEBUHost6fe820@@@Z
// Adapted bodies: none
// Function6fe820, Host6fe820, Sub6fe820, Callee6fe820, unk00, sub10, f14c, unk150, f15b, g_val_6fe820: GUESS(low) STANDIN
#include "FreeFunction_6fe820.h"

// Updates sub10 fields and forwards it to the helper when non-null.
void Function6fe820(const Host6fe820* a_host)
{
    Sub6fe820* s = a_host->sub10;
    if (s)
    {
        s->f14c = g_val_6fe820;
        s->f15b = 0;
        Callee6fe820(s);
    }
}
