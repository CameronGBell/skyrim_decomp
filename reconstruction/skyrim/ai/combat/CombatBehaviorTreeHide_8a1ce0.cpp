// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; declarations of CombatBehaviorTree_8c4bd0.h, CombatBehaviorTreeNode_8752f0.h, CombatBehaviorSavedData.h and CombatBlackboardFlag_af5f0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the merged twin 0x899130 (skyrim/ai/combat/CombatBehaviorTreeFlankingMovement_899130.cpp) and written from the pinned image listing.
// 0x8a1ce0 CombatBehaviorTreeHide::BuildTree
// CI hash: 0x8a1ce0 ?BuildTree@CombatBehaviorTreeHide@@UEAAXXZ
// Adapted bodies: the form of the compared body, from the merged unit 0x899130 (skyrim/ai/combat/CombatBehaviorTreeFlankingMovement_899130.cpp); its nodes are from the pinned image listing
#include "CombatBehaviorTreeHide_8a1ce0.h"

// Builds the tree. Guess from the names of its nodes: a flag marks the actor as hiding while it repeatedly flees to cover, or
// tracks its target while it stays hidden.
void CombatBehaviorTreeHide::BuildTree()
{
    CreateTree(
        TreeBuilder(kText_195f068, CreateContextNode<CombatBehaviorContextHide>())
            [TreeBuilder(kText_195f078, CreateNode<CombatBehaviorEnableBlackboardFlag>(&g_hidingFlag32551d8))
                 [TreeBuilder(kText_195f090, CreateNode<CombatBehaviorRepeat>())
                      [TreeBuilder(kText_195f0a0, CreateNode<CombatBehaviorSequence>())
                           [TreeBuilder(kText_195f058, CreateNode<CombatBehaviorFallbackSelector<NextChildSelector>>())
                                [TreeBuilder(kText_195f0b0, CreateNode<CombatBehaviorFleeToCover>())
                                 << TreeBuilder(kText_195f0c8, CreateNode<CombatBehaviorFlee>())
                                 << TreeBuilder(kText_195f0e0, CreateNode<CombatBehaviorForceSuccess>())]
                            << TreeBuilder(kText_195f028, CreateNode<CombatBehaviorParallel>())
                                   [TreeBuilder(kText_195f038, CreateNode<CombatBehaviorTrackTarget>())
                                    << TreeBuilder(kText_195de50, CreateNode<CombatBehaviorHide>())]]]]]
            .GetNode());
}
