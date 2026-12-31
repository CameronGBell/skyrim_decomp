// Source exposure: mixed (community declarations; names and structure of the sibling decompilation momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x67ed10 Actor::CalculateCurrentVendorFaction
// CI hash: 0x67ed10 ?CalculateCurrentVendorFaction@Actor@@QEAAXXZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d70000_e_f2.cpp:111
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140dc0000_d_f2.cpp:48
// Adapted bodies: Actor::CalculateCurrentVendorFaction, with the check of one faction, which is a function of its own there, in the loop; Actor::GetFactions, the iterator and the time stamp accessors in the header, from the first file
#include "Actor_67ed10.h"

// Looks up the faction the actor trades for, unless that was done a short while ago: the first one whose shop hours,
// conditions and place all fit the actor now.
void Actor::CalculateCurrentVendorFaction()
{
    if (calculateVendorFactionTimer.IsSet() &&
        calculateVendorFactionTimer.GetElapsedTime() < g_vendorFactionInterval20b6800) {
        return;
    }
    calculateVendorFactionTimer.SetNow();
    vendorFaction = nullptr;

    FactionArray factions;
    GetFactions(factions);
    for (FactionArray::iterator it = factions.begin(); !vendorFaction && factions.end() != it; ++it) {
        TESFaction* faction = *it;
        if (faction) {
            const FACTION_VENDOR_DATA* vendorData = &faction->vendorData;
            // NOTE: original tests the address of the vendor data, which every faction has; the Fallout 4 function does too.
            if (vendorData && g_hour3244174 > vendorData->vendorValues.startHour &&
                g_hour3244174 < faction->vendorData.vendorValues.endHour &&
                (!faction->vendorData.vendorConditions || faction->vendorData.vendorConditions->IsTrue(this, this)) &&
                faction->vendorData.vendorLocation &&
                faction->vendorData.vendorLocation->IsAtLocation(this, (*it)->vendorData.vendorValues.locationRadius)) {
                vendorFaction = *it;
            }
        }
    }
}
