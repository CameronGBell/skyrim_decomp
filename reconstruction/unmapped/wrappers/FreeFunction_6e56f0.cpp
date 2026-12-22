// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x6e56f0 Function6e56f0
// CI hash: 0x6e56f0 ?Function6e56f0@@YAXXZ
// Adapted bodies: none
// Function6e56f0, State6e56f0, flag16, unk00, g_flag6e56f0, g_state6e56f0, g_count6e56f0, g_target6e56f0, Callee77c1e0: GUESS(low) STANDIN
#include "FreeFunction_6e56f0.h"

// Forwards a global target with zero when all three guard globals are clear.
void Function6e56f0()
{
    if (g_flag6e56f0 == 0 && g_state6e56f0->flag16 == 0 && g_count6e56f0 == 0)
    {
        Callee77c1e0(g_target6e56f0, 0u);
    }
}
