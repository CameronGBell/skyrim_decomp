// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the executable's run-time type information; merged units; the pinned image listing).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x5e3c70 SummonCreatureEffect::GetBestSummonLocation
// CI hash: 0x5e3c70 ?GetBestSummonLocation@SummonCreatureEffect@@QEAA_NPEAVActor@@AEAUNiPoint3@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c80000_5_f4.cpp:556
// Adapted bodies: SummonCreatureEffect::GetBestSummonLocation, from the sibling line above
#include "SummonCreatureEffect_5e3c70.h"

// Finds a free place in front of the summoner for the creature the effect calls; false when it calls none or there is no room.
bool SummonCreatureEffect::GetBestSummonLocation(Actor* a_actor, NiPoint3& a_result)
{
    bool found = false;
    TESForm* const form = GetBaseObject()->data.associatedForm;
    if (form && form->IsBoundObject()) {
        TESBoundObject* const summon = static_cast<TESBoundObject*>(form);
        BSPathingLocation ownerLocation = g_pathing31df208->MakePathingLocation(a_actor);
        const float ownerRadius = a_actor->GetBoundRadius();
        const float summonRadius = summon->GetBoundXYSize();

        const float    angle = a_actor->GetHeading(false);
        const NiPoint3 direction(std::sin(angle), std::cos(angle), 0.0f);
        const NiPoint3 wanted = GetLocation(ownerLocation) + direction * (0.5f * g_summonSearchRadius20ab868.data.f + (summonRadius + ownerRadius));

        BSPathingLocation searchLocation;
        CheckLineOfSightFilterMisc filter(summonRadius);
        g_pathing31df208->CheckLineOfSight(ownerLocation, wanted, &searchLocation, &filter);

        BSPathingAvoidNodeArray avoidNodes;
        avoidNodes.Append(BSPathingAvoidNode(GetLocation(ownerLocation), summonRadius + ownerRadius, 1000.0f));

        const float searchRadius = summonRadius + ownerRadius + g_summonSearchRadius20ab868.data.f;
        BSPathingLocation foundLocation;
        if (g_pathing31df208->FindClosestLocationForSphere(searchLocation, searchRadius, summonRadius, foundLocation, &avoidNodes, true)) {
            a_result = GetLocation(foundLocation);
            found = true;
        }
    }
    return found;
}
