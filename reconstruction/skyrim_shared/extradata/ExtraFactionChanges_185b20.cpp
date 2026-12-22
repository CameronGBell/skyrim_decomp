// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; type names are declared in ExtraFactionChanges_185a80.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraFactionChanges: EXE_RTTI
// ExtraFactionChanges::IsFactionRemoved: GUESS(low)
// 0x185b20 ExtraFactionChanges::IsFactionRemoved
// CI hash: 0x185b20 ?IsFactionRemoved@ExtraFactionChanges@@QEBA_NPEAVTESFaction@@@Z
// Adapted bodies: none
#include "ExtraFactionChanges_185b20.h"

// Tells whether the changes mark the faction as left.
bool ExtraFactionChanges::IsFactionRemoved(TESFaction* a_faction) const
{
    std::int8_t rank = -1;
    bool found = false;
    for (auto it = factionChanges.begin(); !found && it != factionChanges.end(); ++it) {
        found = a_faction == it->faction;
        rank = found ? it->rank : -1;
    }
    return found && rank == -1;
}
