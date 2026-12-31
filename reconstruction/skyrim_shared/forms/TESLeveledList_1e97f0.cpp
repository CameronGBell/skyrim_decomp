// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1e97f0 TESLeveledList::AddScriptAddedEntry
// Adapted bodies: none
#include "TESLeveledList_1e97f0.h"

// Puts an entry at the end of those that scripts have added; the array grows by one place.
void TESLeveledList::AddScriptAddedEntry(LEVELED_OBJECT* a_object)
{
    ScriptAddedEntry* const oldEntries = scriptAddedEntries;
    ScriptAddedEntry* const newEntries = new ScriptAddedEntry[numScriptAdded + 1];

    CopyMemory10c240(newEntries, (numScriptAdded + 1) * sizeof(ScriptAddedEntry), oldEntries, numScriptAdded * sizeof(ScriptAddedEntry));
    newEntries[numScriptAdded].object = a_object;
    ++numScriptAdded;
    scriptAddedEntries = newEntries;
    delete[] oldEntries;
}
