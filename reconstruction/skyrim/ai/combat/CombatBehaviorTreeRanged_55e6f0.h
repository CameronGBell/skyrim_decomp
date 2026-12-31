// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names through skyrim/ai/combat/CombatBehaviorTree_8c4bd0.h, labelled there; declarations of skyrim/ai/combat/CombatBehaviorExpression.h, CombatBehaviorSavedData.h, CombatBehaviorTreeBlock_8809c0.h, CombatBehaviorTreeNode_8752f0.h, CombatBehaviorTreeShout_8d1500.h and CombatBehaviorTree_8c4bd0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: follows the merged units CombatBehaviorTreeBlock_8809c0 and CombatBehaviorTreeShout_8d1500 (skyrim/ai/combat) in the form of the tree; the nodes, their order and their arguments are from the pinned image listing, the class names and template arguments from the image's run-time type information
// CombatBehaviorTreeRanged: EXE_RTTI STANDIN; the class of CombatBehaviorTreeRanged_912d0.h, which declares only its constructor there and not BuildTree
// Function8f3380, a_attacker, kText_18ed0f8, kText_18ed108, kText_18ed120, kText_18ed138, kText_18ed148: GUESS(low)
// CombatBehaviorTreeBlock, CombatBehaviorTreeShout, CreateContextNode, RandomNode: from skyrim/ai/combat/CombatBehaviorTreeBlock_8809c0.h and skyrim/ai/combat/CombatBehaviorTreeShout_8d1500.h, labelled there
// CombatBehaviorTree_8c4bd0, BuildTree, CreateTree, CreateNode, CombatBehaviorTree, CombatBehaviorAttacker, TreeBuilder, MemberFunc, Func, GetNode, CombatBehaviorContextRanged, CombatBehaviorEquipContext, Function55fc90, CombatBehaviorRepeat, CombatBehaviorFallbackSelector, NextChildSelector, CombatBehaviorRangedAttack, CombatBehaviorIdle, Actor: from skyrim/ai/combat/CombatBehaviorTree_8c4bd0.h, skyrim/ai/combat/CombatBehaviorExpression.h and skyrim/ai/combat/CombatBehaviorSavedData.h, labelled there
#pragma once

#include "CombatBehaviorSavedData.h"
#include "CombatBehaviorTreeBlock_8809c0.h"
#include "CombatBehaviorTreeShout_8d1500.h"
#include "CombatBehaviorTree_8c4bd0.h"

// The texts are defined in the image; the tree only needs their addresses.
extern const char kText_18ed0f8[];  // 0x18ed0f8, the name of a node for CombatBehaviorContextRanged
extern const char kText_18ed108[];  // 0x18ed108, the name of a node for CombatBehaviorRepeat
extern const char kText_18ed120[];  // 0x18ed120, the name of a node for CombatBehaviorFallbackSelector<NextChildSelector>
extern const char kText_18ed138[];  // 0x18ed138, the name of a node for CombatBehaviorRangedAttack
extern const char kText_18ed148[];  // 0x18ed148, the name of a node for CombatBehaviorIdle

float Function8f3380(Actor* a_attacker);  // callee at 0x8f3380

// Guess from its name: the tree of an actor that fights with a bow or a crossbow.
class CombatBehaviorTreeRanged : public CombatBehaviorTree_8c4bd0
{
public:
    void BuildTree() override;  // 00, compared: 0x55e6f0
};
