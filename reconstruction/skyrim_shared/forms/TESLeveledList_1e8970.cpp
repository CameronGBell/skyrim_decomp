// Source exposure: mixed (community declarations; the public Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: written from the pinned image listing with the cited sibling body at hand; the steps agree.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1e8970 TESLeveledList::FreeLeveledList
// Adapted bodies: the steps of FreeLeveledList, from the cited sibling body (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14015ba50.cpp:109
#include "TESLeveledList_1e8970.h"

// Deletes the entries of the list and the array of the entries that scripts have added.
void TESLeveledList::FreeLeveledList()
{
    AutoMemContext context(kFormContext);

    delete[] entries;
    entries = nullptr;
    numEntries = 0;

    delete[] scriptAddedEntries;
    scriptAddedEntries = nullptr;
    numScriptAdded = 0;
}
