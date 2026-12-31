// Source exposure: mixed (the image's run-time type information; the pinned image listing; declarations of the headers this unit includes, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: follows the merged units CombatBehaviorTreeHide_8a1ce0 and CombatBehaviorTreeShout_8d1500 (skyrim/ai/combat) in the form of the tree; the nodes, their order and their arguments are from the pinned image listing
// 0x88ec40 CombatBehaviorTreeFindAttackLocation::BuildTree
// CI hash: 0x88ec40 ?BuildTree@CombatBehaviorTreeFindAttackLocation@@UEAAXXZ
// Adapted bodies: the form of the compared body, from the merged units 0x8a1ce0 and 0x8d1500; its nodes are from the pinned image listing
#include "CombatBehaviorTreeFindAttackLocation_88ec40.h"

// Builds the tree. Guess from the names of its nodes: the actor tries a place to the side, then any place, then one near an
// ally, and otherwise notes the time of the failure on the blackboard.
void CombatBehaviorTreeFindAttackLocation::BuildTree()
{
    CreateTree(
        TreeBuilder(kText_195c058, CreateContextNode<CombatBehaviorContextFindAttackLocation>())
            [TreeBuilder(kText_195c078, CreateNode<CombatBehaviorFallbackSelector<NextChildSelector>>())
                 [TreeBuilder(kText_195c098, CreateNode<CombatBehaviorFindLateralAttackLocation>())
                  << TreeBuilder(kText_195c0b8, CreateNode<CombatBehaviorFindAttackLocation>())
                  << TreeBuilder(kText_195c0d0, CreateNode<CombatBehaviorFindAllyAttackLocation>())
                  << TreeBuilder(kText_195c0f0, CreateNode<CombatBehaviorSetBlackboardData>(&g_failedTimestampKey20b9e90, Func(&Obj892e90::Function892e90)))]]
            .GetNode());
}
