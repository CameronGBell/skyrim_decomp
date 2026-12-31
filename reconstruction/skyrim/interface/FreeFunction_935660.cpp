// Source exposure: mixed (through DialogueMenu_92ac00.h, CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the shape follows the merged twin at 0x92ac00
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x935660 Function935660
// CI hash: 0x935660 ?Function935660@@YAXXZ
// Adapted bodies: the compared body, from its twin 0x92ac00 (skyrim/interface/DialogueMenu_92ac00.cpp)
#include "FreeFunction_935660.h"
#include "bscore/AutoMemContext.h"

// Hides the menu and forgets the five indices kept for it.
void Function935660()
{
    AutoMemContext context(0x46);
    g_uiMessageQueue21a05c0->AddMessage(&g_interfaceStrings_935660->menuNameA0, UIMessageType::kHide, nullptr);
    g_index20bac3c = -1;
    g_index20bac40 = -1;
    g_index20bac44 = -1;
    g_index20bac48 = -1;
    g_index20bac4c = -1;
}
