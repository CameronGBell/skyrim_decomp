// Source exposure: mixed (community headers, 2013 map names and the Fallout 3, Fallout 4 and New Vegas siblings through included headers, the pinned image listing).
// Code origin: follows ExtraFactionChanges::WriteRankEntry and the append in the included TESActorBaseData_1dd700.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1858f0 ExtraFactionChanges::SetFactionRank
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: WriteRankEntry in skyrim_shared/extradata/ExtraFactionChanges_185ce0.cpp. AppendFaction uses fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission).
#include "ExtraFactionChanges_1858f0.h"

// Assigns the rank only when this entry belongs to the requested faction.
inline bool UpdateRank_1858f0(FACTION_RANK& entry, TESFaction* faction, std::int8_t rank)
{
    const bool found = entry.faction == faction;
    if (found) {
        entry.rank = rank;
    }
    return found;
}

// Updates the first change for this faction or adds a new rank if the faction is absent.
void ExtraFactionChanges::SetFactionRank(TESFaction* faction, std::int32_t rank)
{
    constexpr std::uint32_t kFactionMemoryContext = 0x61;
    AutoMemContext scope(kFactionMemoryContext);
    const auto newRank = static_cast<std::int8_t>(rank);
    bool found = false;
    for (auto it = BeginFaction(factionChanges); !found && EndFaction(factionChanges).pointer != it.pointer; ++it.pointer) {
        found = UpdateRank_1858f0(*it.pointer, faction, newRank);
    }
    if (!found) {
        AppendFaction(factionChanges, FACTION_RANK(faction, newRank));
    }
}
