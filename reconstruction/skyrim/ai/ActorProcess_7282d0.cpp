// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB layouts; the image's run-time type information; the sources the included headers name).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x7282d0 ActorProcess::RemovePerkEntry
// CI hash: 0x7282d0 ?RemovePerkEntry@ActorProcess@@QEAAXPEAVBGSPerkEntry@@@Z
// Adapted bodies: none.
#include "ActorProcess_7282d0.h"

// Forgets an entry point perk entry the actor had; other kinds of entry are not kept here.
void ActorProcess::RemovePerkEntry(BGSPerkEntry* a_entry)
{
    if (middleHigh && middleHigh->perkData && a_entry && a_entry->GetType() == PERK_ENTRY_TYPE::kEntryPoint) {
        const std::uint8_t entryPoint = static_cast<BGSEntryPointPerkEntry*>(a_entry)->entryData.entryPoint;
        if (entryPoint < AIPerkData::kEntryPointCount) {
            AIPerkData* const   perkData = middleHigh->perkData;
            const std::uint32_t index = FindPerkEntry(entryPoint, a_entry);
            if (index < perkData->perkEntryArrays[entryPoint].size) {
                perkData->perkEntryArrays[entryPoint].RemoveAt(index);
            }
        }
    }
}
