// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; declarations of CombatBehaviorTree_8c4bd0.h, CombatBehaviorTreeNode_8752f0.h, CombatBehaviorSavedData.h and CombatBlackboardFlag_af5f0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the merged twin 0x899130 (skyrim/ai/combat/CombatBehaviorTreeFlankingMovement_899130.cpp) and written from the pinned image listing.
// CombatBehaviorTreeHide: EXE_RTTI STANDIN; a second declaration of the class of the same name in CombatBehaviorTreeRanged_912d0.h, kept apart because that one stands on the other declaration of the tree base and has no BuildTree
// CombatBehaviorContextHide, CombatBehaviorForceSuccess: EXE_RTTI
// kText_195de50, kText_195f028, kText_195f038, kText_195f058, kText_195f068, kText_195f078, kText_195f090, kText_195f0a0, kText_195f0b0, kText_195f0c8, kText_195f0e0: GUESS(low)
// TreeBuilder, CreateTree, GetNode: CRASHLOGGER_PDB(59818@2026.10.24); as skyrim/ai/combat/CombatBehaviorTree_8c4bd0.h labels them
// CombatBehaviorTree_8c4bd0, BuildTree, CreateNode, CreateContextNode: from skyrim/ai/combat/CombatBehaviorTree_8c4bd0.h, labelled there
// CombatBehaviorHide, CombatBehaviorTrackTarget, CombatBehaviorParallel, CombatBehaviorFlee, CombatBehaviorFleeToCover, CombatBehaviorFallbackSelector, NextChildSelector, CombatBehaviorSequence, CombatBehaviorRepeat, CombatBehaviorEnableBlackboardFlag: from skyrim/ai/combat/CombatBehaviorSavedData.h, labelled there
// g_hidingFlag32551d8: from skyrim/ai/combat/CombatBlackboardFlag_af5f0.h, labelled there
// Adapted bodies: the form of the compared body, from the merged unit 0x899130 (skyrim/ai/combat/CombatBehaviorTreeFlankingMovement_899130.cpp); its nodes are from the pinned image listing
#pragma once

#include "CombatBehaviorSavedData.h"
#include "CombatBehaviorTree_8c4bd0.h"
#include "CombatBlackboardFlag_af5f0.h"

// Only named in this unit, as arguments of the node templates, which do not need their definitions.
class CombatBehaviorContextHide;
class CombatBehaviorForceSuccess;

// The texts are defined in the image; the tree only needs their addresses.
extern const char kText_195de50[];  // 0x195de50, the name of a node for CombatBehaviorHide
extern const char kText_195f028[];  // 0x195f028, the name of a node for CombatBehaviorParallel
extern const char kText_195f038[];  // 0x195f038, the name of a node for CombatBehaviorTrackTarget
extern const char kText_195f058[];  // 0x195f058, the name of a node for CombatBehaviorFallbackSelector<NextChildSelector>
extern const char kText_195f068[];  // 0x195f068, the name of a node for CombatBehaviorContextHide
extern const char kText_195f078[];  // 0x195f078, the name of a node for CombatBehaviorEnableBlackboardFlag
extern const char kText_195f090[];  // 0x195f090, the name of a node for CombatBehaviorRepeat
extern const char kText_195f0a0[];  // 0x195f0a0, the name of a node for CombatBehaviorSequence
extern const char kText_195f0b0[];  // 0x195f0b0, the name of a node for CombatBehaviorFleeToCover
extern const char kText_195f0c8[];  // 0x195f0c8, the name of a node for CombatBehaviorFlee
extern const char kText_195f0e0[];  // 0x195f0e0, the name of a node for CombatBehaviorForceSuccess

// These instances have bodies of their own in the image and are called there.
// noinline: the target calls this instance out of line
template <>
CombatBehaviorTreeNode* CombatBehaviorTree_8c4bd0::CreateNode<CombatBehaviorHide>();  // callee at 0x8a5ff0
// noinline: the target calls this instance out of line
template <>
CombatBehaviorTreeNode* CombatBehaviorTree_8c4bd0::CreateNode<CombatBehaviorTrackTarget>();  // callee at 0x8a6110
// noinline: the target calls this instance out of line
template <>
CombatBehaviorTreeNode* CombatBehaviorTree_8c4bd0::CreateNode<CombatBehaviorParallel>();  // callee at 0x8a6080
// noinline: the target calls this instance out of line
template <>
CombatBehaviorTreeNode* CombatBehaviorTree_8c4bd0::CreateNode<CombatBehaviorFlee>();  // callee at 0x8a5ed0
// noinline: the target calls this instance out of line
template <>
CombatBehaviorTreeNode* CombatBehaviorTree_8c4bd0::CreateNode<CombatBehaviorFleeToCover>();  // callee at 0x8a5f60
// noinline: the target calls this instance out of line
template <>
CombatBehaviorTreeNode* CombatBehaviorTree_8c4bd0::CreateNode<CombatBehaviorFallbackSelector<NextChildSelector>>();  // callee at 0x8879b0
// noinline: the target calls this instance out of line
template <>
CombatBehaviorTreeNode* CombatBehaviorTree_8c4bd0::CreateNode<CombatBehaviorSequence>();  // callee at 0x878770
// noinline: the target calls this instance out of line
template <>
CombatBehaviorTreeNode* CombatBehaviorTree_8c4bd0::CreateNode<CombatBehaviorRepeat>();  // callee at 0x87bf20

// Guess from its name: the tree of an actor that hides.
class CombatBehaviorTreeHide : public CombatBehaviorTree_8c4bd0
{
public:
    void BuildTree() override;  // 00, compared: 0x8a1ce0
};
