// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; type names are declared in ExtraFactionChanges_185a80.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraFactionChanges: EXE_RTTI
// ExtraFactionChanges::IsInFaction: GUESS(low)
// 0x185a80 ExtraFactionChanges::IsInFaction
// CI hash: 0x185a80 ?IsInFaction@ExtraFactionChanges@@QEBA_NPEAVTESFaction@@@Z
// Adapted bodies: none
#include "ExtraFactionChanges_185a80.h"

// Tells whether the changes list the faction with a rank of zero or more.
bool ExtraFactionChanges::IsInFaction(TESFaction* a_faction) const
{
    std::int8_t rank = -1;
    bool found = false;
    for (auto it = factionChanges.begin(); !found && it != factionChanges.end(); ++it) {
        found = a_faction == it->faction;
        rank = found ? it->rank : -1;
    }
    return rank >= 0;
}
