// Source exposure: mixed (pinned image listing; community declarations; CrashLogger PDB names; merged units).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// victim, list, base, changes, it, ignores, ownCrimeFaction: GUESS(low); local names
// 0x676930 Actor::IgnoresCrime
// CI hash: 0x676930 ?IgnoresCrime@Actor@@QEBA_NW4CRIME_TYPE@@PEBV1@PEBVTESObjectREFR@@H@Z
// Target: sse-steam-1-7-104, 799 bytes
// Adapted bodies: none
#include "Actor_676930.h"

// Whether this actor lets a crime pass. One of the actor's factions or its crime faction can ignore it; otherwise only a
// unique actor whose relationship to the player outweighs the price of the crime does.
bool Actor::IgnoresCrime(CRIME_TYPE a_crimeType, const Actor* a_criminal, const TESObjectREFR* a_crimeTarget,
                         std::int32_t a_crimeCost) const
{
    bool ignores = false;
    if (a_criminal) {
        const Actor* victim = nullptr;
        if (a_crimeTarget) {
            victim = a_crimeTarget->AsActor();
        }

        FactionList                      list;
        const TESNPC* const              base = data.objectReference;
        const ExtraFactionChanges* const changes = extraList.GetFactionChanges();
        if (changes) {
            list.CollectWithChanges(base->factions, changes->factionChanges);
        } else {
            list.Collect(base->factions);
        }

        for (FactionIterator it = list.begin(); !ignores && list.end() != it; ++it) {
            ignores = *it && FactionIgnoresCrime(*it, a_crimeType, victim);
        }

        TESFaction* const ownCrimeFaction = GetCrimeFactionOverride();
        if (!ignores) {
            if (ownCrimeFaction) {
                ignores = FactionIgnoresCrime(ownCrimeFaction, a_crimeType, victim);
            }
            if (!ignores && a_crimeType != CRIME_TYPE::kPickpocket &&
                (a_crimeType != CRIME_TYPE::kAttack || a_crimeTarget != this)) {
                ignores = a_criminal == g_player3230778 && data.objectReference && data.objectReference->IsUnique() &&
                          !IsOfferEnoughFromPlayer(a_crimeTarget, a_crimeCost);
            }
        }
    }
    return ignores;
}
