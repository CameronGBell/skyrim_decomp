// Source exposure: mixed (the pinned image listing and its run-time type information; through CombatActorRef.h, CommonLibSSE-NG declarations; through CombatBehaviorThread.h and CombatBehaviorTreeNode.h, GPL-3.0 CommonLibSSE fork declarations and sibling decompilation code; CrashLogger PDB declarations).
// Code origin: the behavior's Update is written from the pinned image listing as a twin of 0x8b9770 (skyrim/ai/combat/CombatBehaviorAttack_8b9770): source copied, the name replaced; the node template's Slot04 follows the merged header CombatBehaviorTreeNodeObjectBase_879640.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Licence note: the GPL-3.0 CommonLibSSE fork declarations are only included, through CombatBehaviorThread.h (directly and through CombatBehaviorTreeNode.h); nothing in this file is adapted from them.
// CombatBehaviorTreeNodeObjectBase_8bad30, CombatBehaviorAttack_8bad30: EXE_RTTI STANDIN; the two tables that hold the function in slot 4 name CombatBehaviorTreeNodeObjectBase<CombatBehaviorAttack>; the address is appended because the merged header with these names cannot be used here
// CombatBehaviorTreeNodeObjectBase_8bad30::Slot04, CombatBehaviorAttack_8bad30::Update, a_thread: GUESS(low); the names the merged CombatBehaviorTreeNodeObjectBase_879640.h gives them
// CombatBehaviorController: CRASHLOGGER_PDB(59818@2026.10.24); from its generated header, which CombatBehaviorAttack_8b9770.h includes
// Context8b8b40, Context8b8b40::Function8b8b40: from CombatBehaviorAttack_8b9770.h, labelled there
#pragma once

#include "CombatBehaviorTreeNode.h"
#include "CombatBehaviorAttack_8b9770.h"

// The merged CombatBehaviorTreeNodeObjectBase_879640.h declares both classes below, but it cannot be included with
// CombatActorRef.h: each has its own CombatController, and only the second types the attacker this function reads.
// CombatBehaviorAttack_8b9770 is this class too, but declares Update for its own copy; here Update is inline.
class CombatBehaviorAttack_8bad30
{
public:
    void Update();
};

template <class T>
class CombatBehaviorTreeNodeObjectBase_8bad30 : public CombatBehaviorTreeNode
{
public:
    // Updates the behavior at the thread's current frame.
    void Slot04(CombatBehaviorThread* a_thread) override { a_thread->GetObject<T>().Update(); }  // compared: 0x8bad30
};
