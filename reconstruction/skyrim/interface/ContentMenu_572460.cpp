// Source exposure: mixed (the pinned image listing; through bscore/BSTArray_ce0a20.h: sibling game-code names and bodies, 2013 map names, community headers, CrashLogger PDB names, type information of the image and the public Fallout 4 sibling).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x572460 ContentMenu::Function572460
// CI hash: 0x572460 ?Function572460@ContentMenu@@QEAAXXZ
// Adapted bodies: none
#include "ContentMenu_572460.h"

// Fills the buffer again with zeros, unkC0 of them, and calls a function of the menu's script object.
void ContentMenu::Function572460()
{
    unkC8.ClearAndFree();
    unkC8.AddCopies(unkC0, 0);
    unk68.Invoke(g_string18eece8, nullptr, nullptr, 0);
}
