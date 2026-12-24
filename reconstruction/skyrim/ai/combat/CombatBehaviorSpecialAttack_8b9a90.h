// Source exposure: mixed (the pinned image listing and its run-time type information; through CombatActorRef.h, CommonLibSSE-NG declarations; through CombatBehaviorThread.h, GPL-3.0 CommonLibSSE fork declarations and sibling decompilation code; CrashLogger PDB declarations).
// Code origin: written from the pinned image listing as a twin of 0x8b9770 (skyrim/ai/combat/CombatBehaviorAttack_8b9770): source copied, the class replaced.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Licence note: the GPL-3.0 CommonLibSSE fork declarations are only included, through CombatBehaviorThread.h, which states that licence; nothing in this file is adapted from them.
// CombatBehaviorThread, CombatBehaviorThread::Ascend, CombatBehaviorThread::GetContext, g_currentThread_tls_0x6a0: from the merged header CombatBehaviorThread.h, labelled there
// CombatController, CombatActorLock, Actor: from the merged header CombatActorRef.h, labelled there
// CombatBehaviorController: CRASHLOGGER_PDB(59818@2026.10.24); from its generated header, which CombatBehaviorAttack_8b9770.h includes
// CombatBehaviorSpecialAttack_8b9a90: GUESS(medium) STANDIN; the class CombatBehaviorSpecialAttack of the image, see the comment at the class
// CombatBehaviorSpecialAttack_8b9a90::Update: GUESS(low); the name the merged CombatBehaviorTreeNodeObjectBase_879640.h gives it
// Context8b8b40, Context8b8b40::Function8b8b40: from CombatBehaviorAttack_8b9770.h, labelled there
#pragma once

#include "CombatBehaviorAttack_8b9770.h"

// The special attack behavior. The node class CombatBehaviorTreeNodeObjectBase<CombatBehaviorSpecialAttack> has the same
// body inline in its slot 04 (0x8bae30). As for CombatBehaviorAttack_8b9770, the owner is inferred from the place in the
// image, here directly after 0x8b9880, which only this node uses, and the address is appended for the reason given there.
class CombatBehaviorSpecialAttack_8b9a90
{
public:
    void Update();  // compared: 0x8b9a90
};
