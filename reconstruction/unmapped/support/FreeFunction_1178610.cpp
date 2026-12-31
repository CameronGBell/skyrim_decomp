// Source exposure: mixed (the pinned image listing; Fallout 4 PDB name and Fallout 3 sibling source through bscore/AutoMemContext.h).
// Code origin: written from the pinned image listing; AutoMemContext comes from bscore/AutoMemContext.h.
// SPDX-License-Identifier: CC0-1.0
// 0x1178610 Function1178610
// Function1178610, context, mgr, msgType: GUESS(low)

#include "FreeFunction_1178610.h"

// Clears and resets the manager singleton under memory context 6, then queues a UI menu message.
void Function1178610()
{
    AutoMemContext   context(6u);
    Manager_1178610* mgr = GetManager_11784f0(true);
    mgr->ClearArray();
    GetManager_11784f0(true)->Reset_11795a0();

    std::uint32_t msgType = (g_flagA_1178610 || g_flagB_1178610) ? 1u : 3u;
    g_uiQueue_1178610->AddMessage(g_uiStrings_1178610->menuName108, msgType, nullptr);
}
