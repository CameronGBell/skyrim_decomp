// Source exposure: mixed (pinned image listing; community declarations; names from a sibling symbol file; the sources of the included header).
// Code origin: original reconstruction from the pinned image listing; the list of factions as in the merged Actor_676930.cpp; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: none
// 0x69d1f0 Actor_69d1f0::Function69d1f0
// CI hash: 0x69d1f0 ?Function69d1f0@Actor_69d1f0@@QEAAX_NH@Z
// factions, base, changes, i: GUESS(low)
#include "Actor_69d1f0.h"

// For each faction of this actor that can own things, adds the actor's friendship with the player at the given rank to what the
// player has with the faction, or takes it away.
void Actor_69d1f0::Function69d1f0(bool a_add, std::int32_t a_rank)
{
    FactionList                      factions;
    const TESNPC* const              base = data.objectReference;
    const ExtraFactionChanges* const changes = extraList.GetFactionChanges();
    if (changes) {
        factions.CollectWithChanges(base->factions, changes->factionChanges);
    } else {
        factions.Collect(base->factions);
    }
    for (std::uint32_t i = 0; i < factions.count.size; ++i) {
        if (CanBeOwner69d1f0(FactionAt(factions, i))) {
            if (a_add) {
                Player69d1f0()->AddOwnerFactionFriendship(FactionAt(factions, i), a_rank);
            } else {
                Player69d1f0()->RemoveOwnerFactionFriendship(FactionAt(factions, i), a_rank);
            }
        }
    }
}
