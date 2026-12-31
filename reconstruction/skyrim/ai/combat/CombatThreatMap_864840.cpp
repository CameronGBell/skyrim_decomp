// Source exposure: mixed (the pinned image listing; run-time type information; community declarations; CrashLogger PDB names; FO4 PDB and 2013 map names of the shape classes; a Fallout 4 sibling name).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x864840 CombatThreatMap::GetAverageThreatLevel
// Adapted bodies: none
#include "CombatThreatMap_864840.h"

// Lists the threats that a_actor will meet within a_time and returns the sum of their levels as a share of the health of the actor.
float CombatThreatMap::GetAverageThreatLevel(Actor* a_actor, float a_time, ThreatList& a_threats)
{
    a_threats.Clear();
    float total = 0.0f;
    if (!table.empty()) {
        NiPoint3 location(0.0f, 0.0f, 0.0f);
        CombatUtilities::CalculateAnticipatedLocation(a_actor, a_time, location);
        const NiPoint3 movement = location - a_actor->GetPosition();
        MovingCapsule  shape;
        a_actor->GetSweptShape566ce0(movement, shape);
        table.RegisterThreatsInView(ThreatsInView(a_actor, &shape, a_time, a_threats));
        for (std::uint32_t i = 0; i < a_threats.size; ++i) {
            total += a_threats[i]->threatLevel;
        }
        return total / a_actor->valueOwner.GetActorValue(ActorValueOwner::kHealth);
    }
    return 0.0f;
}
