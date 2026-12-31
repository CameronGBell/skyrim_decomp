// Source exposure: mixed (pinned image listing, merged Skyrim combat sources, community declarations, CrashLogger PDB and sibling code via the shared headers).
// Code origin: reconstruction using the shared CombatInventory.h types and the accepted CombatMagicCasterTargetEffect_837440.cpp example.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1409b0000_a_o2.cpp:559 (CC0-1.0), through the merged CombatBlackboard::GetValue
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141050000_8_o2.cpp:609-837 (CC0-1.0), through CombatMagicCasterTargetEffect_837440.cpp
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141050000_9_o2.cpp:631 resembles CombatMagicCasterScript::CheckShouldEquip (not adapted from this file, identified by check_origin after drafting from the Skyrim example, CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x838340 CombatMagicCasterScript::CheckShouldEquip
// CI hash: 0x838340 ?CheckShouldEquip@CombatMagicCasterScript@@SA_NPEAVCombatController@@PEAVCombatInventoryItemMagic@@@Z
// Adapted bodies: CombatMagicCasterScript::CheckShouldEquip follows the checks in the merged CombatMagicCasterTargetEffect_837440.cpp, with the timer and conditions of this function.
// a_controller, a_item, result, target: GUESS(low)
#include "CombatMagicCasterScript_838340.h"

// Wait for the script timer and skip the equipment check while fleeing.
bool CombatMagicCasterScript::CheckShouldEquip(CombatController* a_controller, CombatInventoryItemMagic* a_item)
{
    bool result = false;
    if (!a_controller->IsFleeing() && a_controller->blackboard->GetValue(g_key3254a60).IsElapsed()) {
        const CombatActorLock target(GetDeliveryTarget(a_controller, a_item));
        if (CheckCost(a_controller, a_item) && !CheckAlreadyCast(target.actor, a_item->GetMagic()) &&
            CheckTargetValid(a_controller, target.actor, a_item)) {
            result = true;
        }
    }
    return result;
}
