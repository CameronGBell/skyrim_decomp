// Source exposure: mixed (pinned image listing, merged Skyrim combat sources, community declarations, CrashLogger PDB and sibling code via the shared headers).
// Code origin: reconstruction using the shared CombatInventory.h types and the accepted CombatMagicCasterTargetEffect_837440.cpp example.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// As named in CombatMagicCasterScript_83c7a0.h. Only the equipment check is needed here.
// CombatMagicCasterScript: EXE_RTTI STANDIN
// Following CombatMagicCasterTargetEffect_837440.h and CombatBlackboardKey_17a15a0.cpp.
// CombatMagicCasterScript::CheckShouldEquip, g_key3254a60: GUESS(low)
#pragma once

#include "CombatInventory.h"

extern const CombatBlackboardKey<AITimer> g_key3254a60;  // data at 0x3254a60

class CombatMagicCasterScript : public CombatMagicCaster
{
public:
    static bool CheckShouldEquip(CombatController* a_controller, CombatInventoryItemMagic* a_item);
};
