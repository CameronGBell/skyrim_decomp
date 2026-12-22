// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x6e5730 Function6e5730
// CI hash: 0x6e5730 ?Function6e5730@@YAXXZ
// Adapted bodies: none
// Function6e5730, State6e5730, flag16, unk00, g_flag6e5730, g_state6e5730, g_count6e5730, g_target6e5730, Callee77b9b0: GUESS(low) STANDIN
#include "FreeFunction_6e5730.h"

// Forwards a global target when all three guard globals are clear.
void Function6e5730()
{
    if (g_flag6e5730 == 0 && g_state6e5730->flag16 == 0 && g_count6e5730 == 0)
    {
        Callee77b9b0(g_target6e5730);
    }
}
