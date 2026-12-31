// Source exposure: mixed (names of the 2013 symbol map; community headers; sibling sources and CrashLogger PDB names through the shared headers; merged units; the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing; the paired header adapts SkyCellIDArray::SetSize from the merged bscore/BSTArray_3ac6e0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3119e0 TESWorldSpace::LoadAllSkyCellIDs
// Adapted bodies: none
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140490000_6_f4.cpp:393 resembles TESWorldSpace::LoadAllSkyCellIDs (not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "TESWorldSpace_3119e0.h"

// Reads which form ID the sky cell of each world space had and gives the cells those IDs again.
void TESWorldSpace::LoadAllSkyCellIDs(BGSLoadGameBuffer* a_buffer)
{
    SkyCellIDArray      entries;
    const std::uint32_t savedCount = a_buffer->LoadVariableSizedValue();
    entries.SetSize(savedCount);
    for (std::uint32_t i = 0; i < savedCount; ++i) {
        SkyCellID& entry = entries[i];
        FormID     worldID = 0;
        a_buffer->ReadFormID(worldID);
        entry.world = dynamic_cast<TESWorldSpace*>(TESForm::LookupByID(worldID));
        a_buffer->ReadFormID(entry.cellID);
    }

    // all cells give their present IDs up first, so that none is still taken below
    const std::uint32_t count = entries.size();
    for (std::uint32_t i = 0; i < count; ++i) {
        if (entries[i].world && !(entries[i].world->parentUseFlags & (1 << PARENT_USE_SKY_CELL))) {
            TESObjectCELL* skyCell = entries[i].world->GetSkyCell();
            skyCell->SetFormID(0, true);
        }
    }

    for (std::uint32_t i = 0; i < count; ++i) {
        if (entries[i].world && !(entries[i].world->parentUseFlags & (1 << PARENT_USE_SKY_CELL))) {
            gBGSSaveLoadGame->Function617f20(entries[i].cellID);
            gBGSSaveLoadGame->ClearChanges(entries[i].cellID);
            TESObjectCELL* skyCell = entries[i].world->GetSkyCell();
            skyCell->SetFormID(entries[i].cellID, true);
        }
    }
}
