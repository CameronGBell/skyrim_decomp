// Source exposure: mixed (Fallout 4 sibling resemblance, the pinned image listing; CrashLogger PDB names; through AutoMemContext.h, ExtraFactionChanges_185a80.h, community headers and sibling decompilation code and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x170ff0 ExtraDataList::Function170ff0
// Adapted bodies: none
#include "ExtraDataList_170ff0.h"

// Add a new faction record or replace the ranks and crime faction of the existing one.
void ExtraDataList::Function170ff0(const ExtraFactionChanges& a_data)
{
    constexpr std::uint32_t kMemoryContext = 0x61;
    constexpr std::uint32_t kFactionChanges = 0x5B;
    AutoMemContext context(kMemoryContext);
    WriteLockGuard guard(lock);
    auto* existing = static_cast<ExtraFactionChanges*>(GetByType(kFactionChanges));
    if (!existing) {
        Add(new ExtraFactionChanges(a_data));
    } else {
        existing->CopyFrom(a_data.factionChanges);
        existing->crimeFaction = a_data.crimeFaction;
    }
}
