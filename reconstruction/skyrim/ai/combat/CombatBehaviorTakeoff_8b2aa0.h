// Source exposure: mixed (the image's run-time type information; declarations of community declarations, a sibling source and CrashLogger PDB names through CombatBehaviorThread.h and CombatBehaviorTreeNode.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatBehaviorTreeNodeObjectBase_881f30, CombatBehaviorController, CombatActorLock: from CombatBehaviorTreeNodeObjectBase_881f30.h, labelled there
// CombatBehaviorTakeoff: EXE_RTTI
// CombatBehaviorTakeoff::Update, kUnknownFlyBit: GUESS(low)
#pragma once

#include "CombatBehaviorTreeNodeObjectBase_881f30.h"

#include <cstdint>

// guess: one of the bits of the fly state, set once the actor is in the air
constexpr std::uint32_t kUnknownFlyBit = 0x80000;

class CombatBehaviorTakeoff
{
public:
    // Ends the behavior once the attacker has the fly bit.
    void Update()
    {
        const CombatActorLock attacker(g_currentThread_tls_0x6a0->controller->combatController->GetAttackerRef());
        if ((attacker.actor->actorState1 & kUnknownFlyBit) != 0) {
            g_currentThread_tls_0x6a0->Ascend();
        }
    }
};
