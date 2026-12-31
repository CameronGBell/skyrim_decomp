// Source exposure: mixed (community declarations through bscore/BSTArray_ce0cb0.h, bscore/MemoryManager.h and skyrim_shared/refs/BSPointerHandleLookup.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; CombatActorRef_8b7a60, CombatActorLock_8b7a60 and CombatController_8b7a60::GetAttackerRef follow skyrim/ai/combat/CombatActorRef.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8b7a60 AttackContext_8b7a60::AttackContext_8b7a60
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: CombatActorLock_8b7a60::CombatActorLock_8b7a60 and CombatController_8b7a60::GetAttackerRef in the header, from skyrim/ai/combat/CombatActorRef.h (MIT).
#include "FreeFunction_8b7a60.h"

#include <cfloat>

// Initializes a melee attack context with slot, reach, animation speed multiplier, and melee aim controller.
AttackContext_8b7a60::AttackContext_8b7a60(EquipItem_8b7a60* a_item, std::uint32_t a_slot)
    : reach00(-1.0f)
    , slot04(a_slot)
    , time08(-FLT_MAX)
    , unk0C(0xFFFFFFFFu)
    , unk10(0u)
    , unk30(0u)
    , speedMult34(1.0f)
    , aimController38()
{
    const CombatActorLock_8b7a60 attacker(GetCurrentCombatController_8b7a60()->GetAttackerRef());

    if (slot04 == 0u) {
        const void* const equipSlot = a_item->equipSlot20;
        if (equipSlot == BGSDefaultObjectManager::GetLeftHandEquip()) {
            slot04 = 2u;
        }
    }

    reach00 = (slot04 != 1u) ? a_item->GetReach() : g_bashReach20a57b0;

    float animSpeed = 0.0f;
    if (slot04 != 1u) {
        const FixedString_8b7a60& speedVar = (slot04 == 0u)
            ? Function1544f0()->weaponSpeedMult368
            : Function1544f0()->leftWeaponSpeedMult370;
        if (attacker.actor->GetGraphVariableFloat(speedVar, animSpeed)) {
            speedMult34 = 1.0f / animSpeed;
        }
    }

    aimController38 = new CombatMeleeAimController_8b7a60(
        GetCurrentCombatController_8b7a60(),
        3u,
        reach00 + g_minRangeOffset20a1978,
        reach00 + g_maxRangeOffset20a1990);
    aimController38->Slot08();
}
