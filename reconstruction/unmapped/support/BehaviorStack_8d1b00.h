// Source exposure: mixed (the image's run-time type information, community declarations, CrashLogger PDB names and sibling decompilation code, through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BehaviorStack_8d1b00, PushShoutContext, ItemGetter8d1b00, get, a_getter, object: GUESS(low) STANDIN; guess: one instantiation of the stack's template that builds an object from a getter
// CombatBehaviorStack, CombatBehaviorThread, g_currentThread_tls_0x6a0, CombatBehaviorContextShout: from skyrim/ai/combat/CombatBehaviorContextShout_8d0b00.h, labelled there
// CombatBehaviorContextShout::CombatBehaviorContextShout: written inline here with the body of the merged unit skyrim/ai/combat/CombatBehaviorContextShout_8d0b00.cpp, because the image has it expanded in this function
#pragma once

#include "../../skyrim/ai/combat/CombatBehaviorContextShout_8d0b00.h"

#include <cstddef>
#include <cstdint>

// Sets up the shout and tells the aim how long it is until the shout is out.
inline CombatBehaviorContextShout::CombatBehaviorContextShout(CombatInventoryItemMagic* a_item) : CombatBehaviorContextMagic(a_item)
{
    shout = static_cast<TESShout*>(a_item->GetItem());
    if (aimController) {
        const CombatBehaviorThread* const thread = g_currentThread_tls_0x6a0;
        const CombatActorLock attacker(thread->controller->combatController->GetAttacker());
        const float releaseTime = fCombatShoutReleaseTime.GetFloat();
        const float time = attacker.actor->Function6d9310(shout->Function387e20()) + releaseTime;
        aimController->unk98 = time;
        aimController->flags |= CombatProjectileAimController::kUnk10;
    }
}

// Reads the item out of the context that the running behavior was entered in.
struct ItemGetter8d1b00
{
    CombatInventoryItemMagic* const& operator()() const { return get(g_currentThread_tls_0x6a0->GetContext<char>()); }

    CombatInventoryItemMagic* const& (*get)(char* a_context);  // 00
};

struct BehaviorStack_8d1b00 : public CombatBehaviorStack
{
    // Builds the context of a shout on top of the stack and returns where it landed.
    ObjectPtr PushShoutContext(const ItemGetter8d1b00& a_getter);  // compared: 0x8d1b00
};
