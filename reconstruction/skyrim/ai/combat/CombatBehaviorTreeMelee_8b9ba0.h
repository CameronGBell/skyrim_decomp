// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names through skyrim/ai/combat/CombatBehaviorTree_8c4bd0.h, labelled there; declarations of skyrim/ai/combat/CombatBehaviorContextMelee.h, CombatBehaviorExpression.h, CombatBehaviorSavedData.h, CombatBehaviorTreeBlock_8809c0.h, CombatBehaviorTreeNode_8752f0.h and CombatBehaviorTree_8c4bd0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: follows the merged unit CombatBehaviorTreeBlock_8809c0 (skyrim/ai/combat) in the form of the tree; the nodes, their order and their arguments are from the pinned image listing, the class names and template arguments from the image's run-time type information
// CombatBehaviorTreeMelee, CombatBehaviorAttack, CombatBehaviorSpecialAttack: EXE_RTTI STANDIN
// Function8f2720, Function8f2900, a_attacker, a_target, kMeleeContextAttackType, kText_185b14c, kText_1960570, kText_1962410, kText_1962420, kText_1962430, kText_1962440: GUESS(low)
// CombatBehaviorTreeBlock, CreateContextNode, RandomNode: from skyrim/ai/combat/CombatBehaviorTreeBlock_8809c0.h, labelled there
// CombatBehaviorTree_8c4bd0, BuildTree, CreateTree, CreateNode, CombatBehaviorTree, CombatBehaviorAttacker, CombatBehaviorTarget, TreeBuilder, MemberFunc, Func, GetNode, CombatBehaviorContextMelee, ATTACK_TYPE, CombatBehaviorEquipContext, Function55fc90, CombatBehaviorRepeat, CombatBehaviorFallbackSelector, NextChildSelector, CombatBehaviorIdle, Actor: from skyrim/ai/combat/CombatBehaviorTree_8c4bd0.h, skyrim/ai/combat/CombatBehaviorExpression.h, skyrim/ai/combat/CombatBehaviorContextMelee.h and skyrim/ai/combat/CombatBehaviorSavedData.h, labelled there
#pragma once

#include "CombatBehaviorContextMelee.h"
#include "CombatBehaviorSavedData.h"
#include "CombatBehaviorTreeBlock_8809c0.h"
#include "CombatBehaviorTree_8c4bd0.h"

class CombatBehaviorAttack;
class CombatBehaviorSpecialAttack;

// The texts are defined in the image; the tree only needs their addresses.
extern const char kText_185b14c[];  // 0x185b14c, the name of a node for CombatBehaviorAttack
extern const char kText_1960570[];  // 0x1960570, the name of a node for CombatBehaviorFallbackSelector<NextChildSelector>
extern const char kText_1962410[];  // 0x1962410, the name of a node for CombatBehaviorContextMelee
extern const char kText_1962420[];  // 0x1962420, the name of a node for CombatBehaviorRepeat
extern const char kText_1962430[];  // 0x1962430, the name of a node for CombatBehaviorSpecialAttack
extern const char kText_1962440[];  // 0x1962440, the name of a node for CombatBehaviorIdle

// guess: the kind of attack that the context of a plain melee attack is built with.
constexpr CombatBehaviorContextMelee::ATTACK_TYPE kMeleeContextAttackType = static_cast<CombatBehaviorContextMelee::ATTACK_TYPE>(0);

float Function8f2720(Actor* a_attacker, Actor* a_target);  // callee at 0x8f2720
float Function8f2900(Actor* a_attacker);                   // callee at 0x8f2900

// Guess from its name: the tree of an actor that fights with a melee weapon.
class CombatBehaviorTreeMelee : public CombatBehaviorTree_8c4bd0
{
public:
    void BuildTree() override;  // 00, compared: 0x8b9ba0
};
