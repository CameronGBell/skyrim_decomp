// Source exposure: mixed (community headers; 2013 map symbol names and the Fallout 4 sibling, through included headers; one name from the public Fallout: New Vegas sibling; the pinned image listing; the included bscore/MemoryContextScope.h, labelled there).
// Code origin: original reconstruction from the pinned image listing, except the append, which adapts BSTArray::Add of reconstruction/bscore/BSTArray_3aa130.h; the position type comes from reconstruction/unmapped/support/FreeFunction_202ba0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
// 0x185ce0 ExtraFactionChanges::Function185ce0
// CI hash: 0x185ce0 ?Function185ce0@ExtraFactionChanges@@QEAAXPEAVTESNPC@@@Z
// 0x1857d0 ExtraFactionChanges::RemoveFaction
// CI hash: 0x1857d0 ?RemoveFaction@ExtraFactionChanges@@QEAAXPEAVTESFaction@@@Z
// Adapted bodies: AppendFaction, in the included TESActorBaseData_1dd700.h, adapts BSTArray::Add from fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission).
// kFactionMemoryContext, kFactionRemoved, scope (local names): GUESS(low)
// MemoryContextScope: from bscore/MemoryContextScope.h, labelled there
#include "ExtraFactionChanges_185ce0.h"

#include "../../bscore/MemoryContextScope.h"

namespace
{
    constexpr std::uint32_t kFactionMemoryContext = 0x61;
    constexpr std::int8_t kFactionRemoved = -1;
}

// Gives the first change entry of a_faction the rank, or appends an entry when there is none.
inline void ExtraFactionChanges::WriteRankEntry(TESFaction* a_faction, std::int8_t a_rank)
{
    MemoryContextScope scope(kFactionMemoryContext);
    bool found = false;
    for (auto it = BeginFaction(factionChanges); !found && EndFaction(factionChanges).pointer != it.pointer; ++it.pointer) {
        found = it.pointer->faction == a_faction;
        if (found) {
            it.pointer->rank = a_rank;
        }
    }
    if (!found) {
        AppendFaction(factionChanges, FACTION_RANK(a_faction, a_rank));
    }
}

// Takes the reference out of a_faction: the change list keeps the faction with rank -1. guess: a general helper, so it sets
// the memory context itself, whatever its caller has set.
void ExtraFactionChanges::RemoveFaction(TESFaction* a_faction)
{
    MemoryContextScope scope(kFactionMemoryContext);
    if (a_faction) {
        WriteRankEntry(a_faction, kFactionRemoved);
    }
}

// Gives each non-null faction of the actor base rank -1 in the change list, adding an entry when it has none, then sets
// the rank of every change entry to -1. The call, each faction of the actor base and each entry written for one run
// in a memory context scope.
void ExtraFactionChanges::Function185ce0(TESNPC* a_base)
{
    MemoryContextScope scope(kFactionMemoryContext);
    for (auto it = BeginFaction(a_base->factions); EndFaction(a_base->factions).pointer != it.pointer; ++it.pointer) {
        RemoveFaction(it.pointer->faction);
    }
    for (auto it = BeginFaction(factionChanges); EndFaction(factionChanges).pointer != it.pointer; ++it.pointer) {
        it.pointer->rank = kFactionRemoved;
    }
}
