// Source exposure: mixed (pinned image listing, merged Skyrim combat sources, community declarations, CrashLogger PDB and sibling code via the shared headers).
// Code origin: reconstruction using the shared CombatInventory.h types and the accepted CombatMagicCasterTargetEffect_837440.cpp example.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1409b0000_a_o2.cpp:559 (CC0-1.0), through the merged CombatBlackboard::GetValue
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141050000_8_o2.cpp:609-837 (CC0-1.0), through CombatMagicCasterTargetEffect_837440.cpp
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x834cb0 CombatMagicCasterRestore::CheckShouldEquip
// CI hash: 0x834cb0 ?CheckShouldEquip@CombatMagicCasterRestore@@SA_NPEAVCombatController@@PEAVCombatInventoryItemMagic@@@Z
// Adapted bodies: CombatMagicCasterRestore::CheckShouldEquip follows the checks in the merged CombatMagicCasterTargetEffect_837440.cpp, with the timer and conditions of this function.
// a_controller, a_item, result, target, magic: GUESS(low)
#include "CombatMagicCasterRestore_834cb0.h"

// A restore spell also needs a target that can benefit from its primary effect.
bool CombatMagicCasterRestore::CheckShouldEquip(CombatController* a_controller, CombatInventoryItemMagic* a_item)
{
    bool result = false;
    if (a_controller->blackboard->GetValue(g_key3254a10).IsElapsed() && CheckCost(a_controller, a_item)) {
        MagicItem* magic = a_item->GetMagic();
        const CombatActorLock target(GetDeliveryTarget(a_controller, magic));
        if (target.actor && !CheckAlreadyCast(target.actor, magic) && CheckTargetValid(a_controller, target.actor, a_item)) {
            result = Function835240(a_controller, target.actor, a_item->effect->baseEffect->primaryAV, 0);
        }
    }
    return result;
}
