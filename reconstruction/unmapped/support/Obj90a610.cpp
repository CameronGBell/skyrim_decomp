// Source exposure: mixed (community declarations; CrashLogger PDB names; the Fallout 3 sibling and the Fallout 4 symbol file, through the shared header bscore/AutoMemContext.h; the pinned image listing).
// Code origin: adapted from the merged unit DialogueMenu_92ac00, with this function's own constants from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AutoMemContext: SYMBOLS(fo4-pdb)
// AutoMemContext::AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x90a610 Obj90a610::Function90a610
// CI hash: 0x90a610 ?Function90a610@Obj90a610@@QEAAXXZ
// Adapted bodies: DialogueMenu::Function92ac00, from skyrim/interface/DialogueMenu_92ac00.cpp; the allocation-context guard comes from the shared header bscore/AutoMemContext.h
#include "Obj90a610.h"
#include "bscore/AutoMemContext.h"

// Queues a hide message (type 3) for the console while the thread's allocation context is switched.
void Obj90a610::Function90a610()
{
    AutoMemContext context(0x46);
    const auto* const names = reinterpret_cast<const InterfaceStrings90a610*>(g_interfaceStrings);
    g_uiMessageQueue->AddMessage(names->console, 3, nullptr);
}
