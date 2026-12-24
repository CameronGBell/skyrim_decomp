// Source exposure: mixed (community declarations; CrashLogger PDB names; the Fallout 3 sibling and the Fallout 4 symbol file, through the shared header bscore/AutoMemContext.h; the pinned image listing).
// Code origin: adapted from the merged unit TitleSequenceMenu_9850b0, with this function's own constants from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AutoMemContext: SYMBOLS(fo4-pdb)
// AutoMemContext::AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x92ce80 Function92ce80
// CI hash: 0x92ce80 ?Function92ce80@@YAXXZ
// Adapted bodies: TitleSequenceMenu::Function9850b0, from skyrim/interface/TitleSequenceMenu_9850b0.cpp; the allocation-context guard comes from the shared header bscore/AutoMemContext.h
#include "FreeFunction_92ce80.h"
#include "bscore/AutoMemContext.h"

// Queues a show message (type 1) for the favorites menu while the thread's allocation context is switched.
void Function92ce80()
{
    AutoMemContext context(0x46);
    g_uiMessageQueue->AddMessage(g_interfaceStrings->favoritesMenu, 1, nullptr);
}
