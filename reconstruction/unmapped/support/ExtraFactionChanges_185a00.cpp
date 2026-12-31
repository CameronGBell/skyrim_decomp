// Source exposure: mixed (binary-analysis of the pinned image listing; community headers; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x185a00 ExtraFactionChanges::Function185a00
// CI hash: 0x185a00 ?Function185a00@ExtraFactionChanges@@QEAA_NPEAXC@Z
// Adapted bodies: none.
#include "ExtraFactionChanges_185a00.h"

// Updates the rank of a_faction if present in the faction changes array and returns whether it was found.
bool ExtraFactionChanges::Function185a00(void* a_faction, std::int8_t a_rank)
{
    FACTION_RANK target;
    target.faction = a_faction;
    target.rank = a_rank;

    bool found = false;
    for (auto it = factionChanges.begin(); !found && it != factionChanges.end(); ++it) {
        found = (it->faction == target.faction);
        if (found) {
            it->rank = target.rank;
        }
    }
    return found;
}
