// Source exposure: mixed (the pinned image listing and run-time type information, CrashLogger names and community and sibling declarations through CombatBehaviorTree_8c4bd0.h, CombatBehaviorExpression.h, CombatBehaviorSavedData.h and Setting.h, labelled there).
// Code origin: follows the merged CombatBehaviorTreeMovement_8c2900 tree and the comparison operators of CombatBehaviorTree_8c4bd0.h. Node types, order and arguments are from the pinned image.
// SPDX-License-Identifier: CC0-1.0
// CombatBehaviorTreeLowCombat, CombatBehaviorAttackLow, CombatBehaviorPursueTarget: EXE_RTTI STANDIN
// kText_184e274, kText_185b14c, kText_18cf178, kText_19612e0, kText_19612f8, kText_1b59d38: GUESS(low); names for the node and link texts
// lowCombatDistance, Function86a730, a_first, a_second, distance: GUESS(medium); the attack condition compares the two actors' squared distance with a squared setting
// CombatBehaviorTree_8c4bd0, BuildTree, CreateTree, CreateLink, CreateNode, ValueNode, TreeBuilder, Func, MemberFunc, GetNode: from skyrim/ai/combat/CombatBehaviorTree_8c4bd0.h, labelled there
// CombatBehaviorExpression, CombatBehaviorBinaryExpression, OpLessThan, CombatBehaviorTree, CombatBehaviorAttacker, CombatBehaviorTarget, CombatGroup, Function8b3de0, TESObjectREFR: from skyrim/ai/combat/CombatBehaviorExpression.h, labelled there
// CombatBehaviorDynamicSelector, ConditionalChildSelector, CombatBehaviorRepeat, CombatState, Function856ce0, Function8b3ea0: from skyrim/ai/combat/CombatBehaviorSavedData.h, labelled there
// Setting, GetFloat: from skyrim/ai/combat/Setting.h, labelled there
// A, B, a_left, a_right, comparison: GUESS(low); operands of the comparison
#pragma once

#include "CombatBehaviorTree_8c4bd0.h"
#include "Setting.h"

class CombatBehaviorAttackLow;
class CombatBehaviorPursueTarget;

extern const char kText_184e274[];
extern const char kText_185b14c[];
extern const char kText_18cf178[];
extern const char kText_19612e0[];
extern const char kText_19612f8[];
extern const char kText_1b59d38[];

extern Setting lowCombatDistance;  // 0x20a5220

// The node's type uses pointers to non-const objects for both arguments.
float Function86a730(TESObjectREFR* a_first, TESObjectREFR* a_second);  // callee at 0x86a730

// A deferred comparison, like operator> in the tree builder.
template <class A, class B>
inline CombatBehaviorExpression<CombatBehaviorBinaryExpression<A, B, OpLessThan>> operator<(const CombatBehaviorExpression<A>& a_left, const B& a_right)
{
    CombatBehaviorBinaryExpression<A, B, OpLessThan> comparison;
    comparison.left = a_left.expression;
    comparison.right = a_right;
    return CombatBehaviorExpression<CombatBehaviorBinaryExpression<A, B, OpLessThan>>(comparison);
}

// The startup view of this tree in CombatBehaviorTreeLowCombat_afad0.h has no builder.
class CombatBehaviorTreeLowCombat : public CombatBehaviorTree_8c4bd0
{
public:
    void BuildTree() override;  // 00, compared: 0x8b31d0
};
