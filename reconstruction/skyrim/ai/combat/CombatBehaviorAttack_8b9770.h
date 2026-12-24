// Source exposure: mixed (the pinned image listing and its run-time type information; through CombatActorRef.h, CommonLibSSE-NG declarations; through CombatBehaviorThread.h, GPL-3.0 CommonLibSSE fork declarations and sibling decompilation code; CrashLogger PDB declarations).
// Code origin: original reconstruction from the pinned image listing, on the merged combat headers; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Licence note: the GPL-3.0 CommonLibSSE fork declarations are only included, through CombatBehaviorThread.h, which states that licence; nothing in this file is adapted from them.
// CombatBehaviorThread, CombatBehaviorThread::Ascend, CombatBehaviorThread::GetContext, g_currentThread_tls_0x6a0: from the merged header CombatBehaviorThread.h, labelled there
// CombatController, CombatActorLock, Actor: from the merged header CombatActorRef.h, labelled there
// CombatBehaviorController: CRASHLOGGER_PDB(59818@2026.10.24); from its generated header
// CombatBehaviorAttack_8b9770: GUESS(medium) STANDIN; the class CombatBehaviorAttack of the image, see the comment at the class
// CombatBehaviorAttack_8b9770::Update: GUESS(low); the name the merged CombatBehaviorTreeNodeObjectBase_879640.h gives it
// Context8b8b40, Context8b8b40::Function8b8b40: GUESS(low); the class of the running behavior's context is not known
#pragma once

#include "../../../generated/crashlogger_pdb/types/CombatBehaviorController.h"
#include "CombatActorRef.h"
#include "CombatBehaviorThread.h"

class Context8b8b40
{
public:
    void Function8b8b40();  // callee at 0x8b8b40, declared only
};

// The attack behavior. The node class CombatBehaviorTreeNodeObjectBase<CombatBehaviorAttack> has the same body inline in
// its slot 04 (0x8bad30). The special attack's node has that body too; which of the two owns this copy is inferred from
// its place in the image, directly after 0x8b9550, which only the attack's node uses. The merged CombatBehaviorTreeNodeObjectBase_879640.h declares the class, but it
// cannot be included with CombatActorRef.h: each has its own CombatController, and only the second types the attacker.
class CombatBehaviorAttack_8b9770
{
public:
    void Update();  // compared: 0x8b9770
};
