// Source exposure: mixed (the pinned image listing and its run-time type information; through CombatActorRef.h, CommonLibSSE-NG declarations; through CombatBehaviorThread.h and CombatBehaviorTreeNode.h, GPL-3.0 CommonLibSSE fork declarations and sibling decompilation code; CrashLogger PDB declarations).
// Code origin: the behavior's Update is written from the pinned image listing as a twin of 0x8b9770 (skyrim/ai/combat/CombatBehaviorAttack_8b9770): source copied, the name replaced; the node template's Slot04 follows the merged header CombatBehaviorTreeNodeObjectBase_879640.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Licence note: the GPL-3.0 CommonLibSSE fork declarations are only included, through CombatBehaviorThread.h (directly and through CombatBehaviorTreeNode.h); nothing in this file is adapted from them.
// CombatBehaviorSpecialAttack_8bae30: EXE_RTTI STANDIN; the two tables that hold the function in slot 4 name CombatBehaviorTreeNodeObjectBase<CombatBehaviorSpecialAttack>; the address is appended for the reason CombatBehaviorTreeNodeObjectBase_8bad30.h gives
// CombatBehaviorSpecialAttack_8bae30::Update: GUESS(low); the name the merged CombatBehaviorTreeNodeObjectBase_879640.h gives it
// CombatBehaviorTreeNodeObjectBase_8bad30, CombatBehaviorTreeNodeObjectBase_8bad30::Slot04: from CombatBehaviorTreeNodeObjectBase_8bad30.h, labelled there
// CombatBehaviorController: CRASHLOGGER_PDB(59818@2026.10.24); from its generated header, which CombatBehaviorAttack_8b9770.h includes
// Context8b8b40, Context8b8b40::Function8b8b40: from CombatBehaviorAttack_8b9770.h, labelled there
#pragma once

#include "CombatBehaviorTreeNodeObjectBase_8bad30.h"

// The behavior of the node; only what the node calls is declared. CombatBehaviorSpecialAttack_8b9a90 is this class too, but
// declares Update for its own copy; here Update is inline.
class CombatBehaviorSpecialAttack_8bae30
{
public:
    void Update();
};

// compared: 0x8bae30, CombatBehaviorTreeNodeObjectBase_8bad30<CombatBehaviorSpecialAttack_8bae30>::Slot04
