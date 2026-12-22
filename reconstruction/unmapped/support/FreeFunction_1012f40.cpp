// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x1012f40 Function1012f40
// Adapted bodies: none
// Function1012f40, SlotObj_1012f40, vfn_00, vfn_01, vfn_02, g_slots_332ff80: GUESS(low) STANDIN
#include "FreeFunction_1012f40.h"

void Function1012f40()
{
    for (int i = 0; i < 0x40; ++i)
    {
        if (g_slots_332ff80[i])
        {
            g_slots_332ff80[i]->vfn_02();
        }
    }
}
