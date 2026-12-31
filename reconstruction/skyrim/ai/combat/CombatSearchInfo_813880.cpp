// Source exposure: mixed (the Fallout 4 sibling, through the merged combat group unit; community declarations; CrashLogger PDB names; the pinned image listing; through the included headers what they name).
// Code origin: adapted in part; see Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x813880 CombatSearchInfo::CombatSearchInfo
// CI hash: 0x813880 ??0CombatSearchInfo@@QEAA@PEAVCombatController@@IMM@Z
// Adapted bodies: in the .h
#include "CombatSearchInfo_813880.h"

// Takes the measures of the fighter, the two positions and the last seen places. Type 0 also gets a copy of the aim controller.
CombatSearchInfo::CombatSearchInfo(CombatController* a_controller, std::uint32_t a_type, float a_value14, float a_value18) :
    searcher(nullptr), aimController(nullptr)
{
    // Places the enemy was seen this long ago or less are taken.
    constexpr float kSearchPlaceMaxAge = 5.0f;

    const CombatActorLock attacker(a_controller->GetAttacker());
    const CombatActorLock target(a_controller->GetTarget());

    searcher = a_controller->attackerHandle;
    type = a_type;
    radius = attacker.actor->GetBoundRadius();
    const float fullHeight = attacker.actor->GetHeight();
    height = attacker.actor->UsesEyeHeight685bc0() ? attacker.actor->GetEyeHeight685b30(false) : fullHeight;
    coverLevel = static_cast<std::uint8_t>(GetCoverLevel(fullHeight, false, true));
    eyeCoverLevel = static_cast<std::uint8_t>(GetCoverLevel(height, false, true));
    attackerPosition = attacker.actor->position;
    targetPosition = target.actor->position;
    a_controller->combatGroup->BuildTargetLastSeenLocationArray(lastSeenLocations, kSearchPlaceMaxAge);
    if (type == 0 && a_controller->currentAimController) {
        aimController = a_controller->currentAimController->Clone();
        aimController->Start();
    }
    unk14 = a_value14;
    unk18 = a_value18;
}
