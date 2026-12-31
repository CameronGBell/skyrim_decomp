// Source exposure: mixed (sibling source, community headers and Fallout 4 PDB names through the included BoundScript_14990b0.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1413752b0.cpp:141 resembles BoundScript::operator delete (operatordelete in the origin check; found by the origin check after drafting; not opened for this note, and the unit records no body adapted from it; CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1499750 BSScript::BoundScript::operator delete
// CI hash: 0x1499750 ??3BoundScript@BSScript@@SAXPEAXI@Z
// Adapted bodies: none
#include "MemoryManager_1499750.h"

// Gives a script's memory back when its constructor throws; the number of settings is the one its operator new was given.
// All callers in the image are clean-up code of the functions that create such scripts.
void BSScript::BoundScript::operator delete(void* a_memory, std::uint32_t)
{
    MemoryManager::Instance().Deallocate(a_memory, false);
}
