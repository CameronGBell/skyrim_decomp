// Source exposure: mixed (a name from the public FNV sibling decompilation; community declarations and labelled names through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1f1440 TESSpellList::FreeSpellList
// Adapted bodies: none
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesspelllist.cpp:22 (name only)
#include "TESSpellList_1f1440.h"

// Frees the three arrays and the record that holds them.
void TESSpellList::FreeSpellList()
{
    SpellData* const data = pSpellData;
    if (data) {
        delete[] data->spells;
        delete[] data->levSpells;
        delete[] data->shouts;
        delete data;
        pSpellData = nullptr;
    }
}
