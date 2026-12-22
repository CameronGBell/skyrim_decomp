// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; type names are declared in ExtraFactionChanges_185a80.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraFactionChanges: EXE_RTTI
// ExtraFactionChanges::GetFactionRank: GUESS(low)
// 0x185bc0 ExtraFactionChanges::GetFactionRank
// CI hash: 0x185bc0 ?GetFactionRank@ExtraFactionChanges@@QEBAHPEAVTESFaction@@@Z
// Adapted bodies: none
#include "ExtraFactionChanges_185bc0.h"

// Returns the listed rank of the faction, or -1 when it is not listed.
std::int32_t ExtraFactionChanges::GetFactionRank(TESFaction* a_faction) const
{
    std::int32_t rank = -1;
    bool found = false;
    for (auto it = factionChanges.begin(); !found && it != factionChanges.end(); ++it) {
        found = a_faction == it->faction;
        rank = found ? it->rank : -1;
    }
    return rank;
}
