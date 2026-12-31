// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layouts; the executable's run-time type information; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// 0x397260 BGSPerk::Function397260
#include "BGSPerk_397260.h"

// Adds an entry to the perk. A missing entry or one the perk already has is refused; otherwise the
// entry goes in at its sorted place and learns its parent perk.
bool BGSPerk::Function397260(BGSPerkEntry* a_entry)
{
    if (!a_entry || perkEntries.Find(a_entry) != BSTArray<BGSPerkEntry*>::kInvalidIndex) {
        return false;
    }

    const std::uint32_t index = perkEntries.GetInsertIndex(a_entry, Function397550);
    if (index != BSTArray<BGSPerkEntry*>::kInvalidIndex) {
        perkEntries.InsertAt(index, a_entry);
    }
    a_entry->SetParent(this);
    return true;
}
