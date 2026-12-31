// Source exposure: mixed (the image's run-time type information; the pinned image listing; declarations of skyrim/ai/combat/CombatBehaviorSavedData.h, skyrim/ai/combat/CombatBehaviorTreeShout_8d1500.h and skyrim/ai/combat/CombatBehaviorTree_8c4bd0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: follows the merged units CombatBehaviorTreeHide_8a1ce0 and CombatBehaviorTreeShout_8d1500 (skyrim/ai/combat) in the form of the tree; the nodes, their order and their arguments are from the pinned image listing, the class names and template arguments from the image's run-time type information
// CombatBehaviorTreeUsePotion, CombatBehaviorContextUsePotion, CombatBehaviorDrinkPotion: EXE_RTTI STANDIN
// kText_19673c0, kText_19673d8, kText_19673f0, kText_1967408, kText_1967420, kText_1967430, kText_1967448, g_drinkPotionWait20a2fe0, wait: GUESS(low)
// CombatBehaviorTree_8c4bd0, BuildTree, CreateTree, CreateNode, TreeBuilder, MemberFunc, GetNode: from skyrim/ai/combat/CombatBehaviorTree_8c4bd0.h, labelled there
// CombatBehaviorTreeShout, CreateContextNode: from skyrim/ai/combat/CombatBehaviorTreeShout_8d1500.h, labelled there
// CombatBehaviorIdle, CombatBehaviorRepeat, CombatBehaviorSequence, CombatBehaviorFallbackSelector, NextChildSelector, CombatBehaviorEquipContext, Function55fc90: from skyrim/ai/combat/CombatBehaviorSavedData.h, labelled there
#pragma once

#include "CombatBehaviorSavedData.h"
#include "CombatBehaviorTreeShout_8d1500.h"
#include "CombatBehaviorTree_8c4bd0.h"

class CombatBehaviorContextUsePotion;
class CombatBehaviorDrinkPotion;

extern float g_drinkPotionWait20a2fe0;  // data at 0x20a2fe0

// The texts are defined in the image; the tree only needs their addresses.
extern const char kText_19673c0[];  // 0x19673c0, the name of a node for CombatBehaviorContextUsePotion
extern const char kText_19673d8[];  // 0x19673d8, the name of a node for CombatBehaviorRepeat
extern const char kText_19673f0[];  // 0x19673f0, the name of a node for CombatBehaviorFallbackSelector<NextChildSelector>
extern const char kText_1967408[];  // 0x1967408, the name of a node for CombatBehaviorSequence
extern const char kText_1967420[];  // 0x1967420, the name of a node for CombatBehaviorDrinkPotion
extern const char kText_1967430[];  // 0x1967430, the name of the node for CombatBehaviorIdle that waits after the potion
extern const char kText_1967448[];  // 0x1967448, the name of the other node for CombatBehaviorIdle

// Guess from its name: the tree of an actor that drinks a potion.
class CombatBehaviorTreeUsePotion : public CombatBehaviorTree_8c4bd0
{
public:
    void BuildTree() override;  // 00, compared: 0x8d7fd0
};
