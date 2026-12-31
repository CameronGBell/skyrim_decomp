// Source exposure: mixed (the pinned image listing; community headers; CrashLogger PDB names; through the included header, sibling sources and names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x81f4d0 UpdateGroupThreat_81f4d0
// Adapted bodies: none
#include "FreeFunction_81f4d0.h"

// Recomputes member and target threat totals and averages once the refresh interval elapses.
void UpdateGroupThreat_81f4d0(CombatGroup_81f4d0* a_self)
{
    if (!a_self->threatTimer.IsExpired()) {
        return;
    }

    a_self->totalMemberThreat = 0.0f;
    a_self->avgMemberStrength = 0.0f;
    const std::uint32_t memberArraySize = a_self->members.QSize();
    std::uint32_t validMembers = 0;
    for (std::uint32_t i = 0; i < memberArraySize; ++i) {
        CombatMember_81f4d0& member = a_self->members.QItems()[i];
        const ActorPtr_81f4d0 actor(member.handle);
        if (!actor) {
            continue;
        }
        bool include = true;
        if (actor.get() == g_player_81f4d0) {
            member.groupStrength = g_player_81f4d0->GetStrength();
            member.threatValue = g_player_81f4d0->GetThreat(member.groupStrength);
        } else {
            CombatController_81f4d0* const controller = actor->combatController;
            if (controller) {
                const bool fleeing = controller->IsFleeing();
                member.groupStrength = controller->GetStrength();
                member.threatValue = controller->GetThreat();
                if (fleeing) {
                    include = false;
                }
            }
        }
        if (include && member.threatValue >= 0.0f && member.groupStrength >= 0.0f) {
            a_self->totalMemberThreat += member.threatValue;
            a_self->avgMemberStrength = a_self->avgMemberStrength + member.groupStrength;
            ++validMembers;
        }
    }
    if (validMembers != 0) {
        a_self->avgMemberStrength /= static_cast<float>(validMembers);
    }

    a_self->totalTargetThreat = 0.0f;
    a_self->avgTargetThreat = 0.0f;
    const std::uint32_t targetArraySize = a_self->targets.QSize();
    std::uint32_t validTargets = 0;
    for (std::uint32_t i = 0; i < targetArraySize; ++i) {
        const ActorHandle_81f4d0 handle = a_self->targets.QItems()[i].handle;
        const ActorPtr_81f4d0 actor(handle);
        if (!actor) {
            continue;
        }
        bool include = true;
        float threat = 0.0f;
        if (actor.get() == g_player_81f4d0) {
            threat = g_player_81f4d0->GetThreat(-1.0f);
        } else if (actor->CheckState_691aa0()) {
            include = false;
        } else if (actor->combatController) {
            threat = actor->combatController->GetThreat();
        } else {
            threat = actor->GetThreat(-1.0f);
        }
        if (include && threat >= 0.0f) {
            a_self->totalTargetThreat += threat;
            ++validTargets;
        }
    }
    if (validTargets != 0) {
        a_self->avgTargetThreat = a_self->totalTargetThreat / static_cast<float>(validTargets);
    }

    a_self->threatTimer.Start(g_updateInterval_81f4d0);
}
