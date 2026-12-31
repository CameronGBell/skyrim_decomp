// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing; the walk over the factions follows the twin 0x69c810 (skyrim_shared/actors/Character_69c810), whose header is included
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x69c5f0 Character69c5f0::Function69c5f0
// CI hash: 0x69c5f0 ?Function69c5f0@Character69c5f0@@QEAAHXZ
// Adapted bodies: the compared body, from its twin 0x69c810 (skyrim_shared/actors/Character_69c810)
#include "Character_69c5f0.h"

// Adds up the minor crime counters of all factions the character belongs to, with the changes made in play.
std::int32_t Character69c5f0::Function69c5f0()
{
    std::int32_t total = 0;
    Visitor6b5e60 visitor;
    TESNPC* base = unk40;
    ExtraFactionChanges* changes = extraList.GetFactionChanges();
    if (changes) {
        visitor.Function1dc190(base->actorData.factions, changes->factions);
    } else {
        visitor.Function1dc3e0(base->actorData.factions);
    }
    for (FactionIterator69c5f0 it(visitor.begin()); FactionIterator69c5f0(visitor.end()) != it; ++it) {
        TESFaction* faction = *it;
        if (faction) {
            total += static_cast<TESFaction69c5f0*>(faction)->minorCrime;
        }
    }
    return total;
}
