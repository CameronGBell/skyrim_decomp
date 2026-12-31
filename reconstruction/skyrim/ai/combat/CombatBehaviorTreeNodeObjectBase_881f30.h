// Source exposure: mixed (the image's run-time type information; declarations of community declarations, a sibling source and CrashLogger PDB names through CombatBehaviorThread.h and CombatBehaviorTreeNode.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatBehaviorTreeNodeObjectBase_881f30: STANDIN EXE_RTTI; the class CombatBehaviorTreeNodeObjectBase of the type information. The merged header CombatBehaviorTreeNodeObjectBase_879640.h cannot be used here: it brings in a second definition of CombatController
// CombatBehaviorBash: EXE_RTTI
// CombatBehaviorTreeNode, CombatBehaviorTreeNode::Slot04: from the merged header CombatBehaviorTreeNode.h, labelled there
// CombatBehaviorThread, g_currentThread_tls_0x6a0: from the merged header CombatBehaviorThread.h, labelled there
// CombatActorLock, CombatController, Actor: from the merged header CombatActorRef.h, labelled there
// CombatBehaviorController, CombatBehaviorController::combatController: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatBehaviorBash::Update, CombatBehaviorController::unk00, kAttackStateShift, a_thread: GUESS(low)
#pragma once

#include "CombatActorRef.h"
#include "CombatBehaviorTreeNode.h"

#include <cstddef>
#include <cstdint>

class CombatBehaviorController
{
public:
    std::uint8_t      unk00[0x20];       // 00
    CombatController* combatController;  // 20
};
static_assert(offsetof(CombatBehaviorController, combatController) == 0x20, "CombatBehaviorController::combatController offset");

// The attack state is the top four bits of the actor's first state word; zero means no attack.
constexpr std::uint32_t kAttackStateShift = 28;

class CombatBehaviorBash
{
public:
    // Ends the behavior once the attacker is no longer attacking.
    void Update()
    {
        const CombatActorLock attacker(g_currentThread_tls_0x6a0->controller->combatController->GetAttackerRef());
        if (attacker.actor->actorState1 >> kAttackStateShift == 0) {
            g_currentThread_tls_0x6a0->Ascend();
        }
    }
};

// A node whose behavior keeps its object on the thread's stack while it runs.
template <class T>
class CombatBehaviorTreeNodeObjectBase_881f30 : public CombatBehaviorTreeNode
{
public:
    void Slot04(CombatBehaviorThread* a_thread) override { a_thread->GetObject<T>().Update(); }
};
