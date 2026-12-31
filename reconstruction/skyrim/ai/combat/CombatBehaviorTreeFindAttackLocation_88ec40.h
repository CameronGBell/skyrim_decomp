// Source exposure: mixed (the image's run-time type information; the pinned image listing; declarations of skyrim/ai/combat/CombatBehaviorSavedData.h, skyrim/ai/combat/CombatBehaviorTreeNodeObject2_8d4770.h, skyrim/ai/combat/CombatBehaviorTree_8c4bd0.h and unmapped/support/Obj892e90.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: follows the merged units CombatBehaviorTreeHide_8a1ce0 and CombatBehaviorTreeShout_8d1500 (skyrim/ai/combat) in the form of the tree; the nodes, their order and their arguments are from the pinned image listing, the class names and template arguments from the image's run-time type information
// CombatBehaviorTreeFindAttackLocation, CombatBehaviorFindAllyAttackLocation, CombatBehaviorFindAttackLocation, CombatBehaviorFindLateralAttackLocation, CombatBehaviorSetBlackboardData, CombatBlackboardKey: EXE_RTTI STANDIN
// ARG0, ARG1, a_arg0, a_arg1, kText_195c058, kText_195c078, kText_195c098, kText_195c0b8, kText_195c0d0, kText_195c0f0, g_failedTimestampKey20b9e90: GUESS(low)
// CombatBehaviorTree_8c4bd0, BuildTree, CreateTree, CreateNode, CreateContextNode, TreeBuilder, Func, GetNode: from skyrim/ai/combat/CombatBehaviorTree_8c4bd0.h, labelled there
// CombatBehaviorTreeNodeObject2: from skyrim/ai/combat/CombatBehaviorTreeNodeObject2_8d4770.h, labelled there
// CombatBehaviorContextFindAttackLocation, CombatBehaviorFallbackSelector, NextChildSelector, AITimeStamp: from skyrim/ai/combat/CombatBehaviorSavedData.h, labelled there
// Obj892e90, Function892e90: from unmapped/support/Obj892e90.h, labelled there
#pragma once

#include "CombatBehaviorSavedData.h"
#include "CombatBehaviorTreeNodeObject2_8d4770.h"
#include "CombatBehaviorTree_8c4bd0.h"
#include "../../../unmapped/support/Obj892e90.h"

class CombatBehaviorFindAllyAttackLocation;
class CombatBehaviorFindAttackLocation;
class CombatBehaviorFindLateralAttackLocation;
class CombatBehaviorSetBlackboardData;

// Only its address is used here.
template <class T>
class CombatBlackboardKey;

extern CombatBlackboardKey<AITimeStamp> g_failedTimestampKey20b9e90;  // data at 0x20b9e90

// The texts are defined in the image; the tree only needs their addresses.
extern const char kText_195c058[];  // 0x195c058, the name of a node for CombatBehaviorContextFindAttackLocation
extern const char kText_195c078[];  // 0x195c078, the name of a node for CombatBehaviorFallbackSelector<NextChildSelector>
extern const char kText_195c098[];  // 0x195c098, the name of a node for CombatBehaviorFindLateralAttackLocation
extern const char kText_195c0b8[];  // 0x195c0b8, the name of a node for CombatBehaviorFindAttackLocation
extern const char kText_195c0d0[];  // 0x195c0d0, the name of a node for CombatBehaviorFindAllyAttackLocation
extern const char kText_195c0f0[];  // 0x195c0f0, the name of a node for CombatBehaviorSetBlackboardData

// Guess from its name: the tree of an actor that looks for a place to attack from.
class CombatBehaviorTreeFindAttackLocation : public CombatBehaviorTree_8c4bd0
{
public:
    using CombatBehaviorTree_8c4bd0::CreateNode;

    // Makes a node whose behavior takes two arguments.
    template <class T, class ARG0, class ARG1>
    static CombatBehaviorTreeNode* CreateNode(const ARG0& a_arg0, const ARG1& a_arg1)
    {
        return new CombatBehaviorTreeNodeObject2<T, ARG0, ARG1>(a_arg0, a_arg1);
    }

    void BuildTree() override;  // 00, compared: 0x88ec40
};
