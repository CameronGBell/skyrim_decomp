// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; declarations of CombatBehaviorTree_8c4bd0.h, CombatBehaviorTreeNode_8752f0.h, CombatBehaviorSavedData.h, CombatBehaviorTreeActionEquipmentSelector_87a740.h, CombatBehaviorTreeNodeObject2_8d4770.h and CombatBehaviorContextFlee_89ef40.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: follows the merged unit CombatBehaviorTreeAcquireWeapon_877a00 (skyrim/ai/combat) in the form of the tree; the nodes, their order and their arguments are from the pinned image listing, the class names and template arguments from the image's run-time type information, except for the const of the two member functions that BuildTree names in a note
// 0x8a1230 CombatBehaviorTreeFlee::BuildTree
// CI hash: 0x8a1230 ?BuildTree@CombatBehaviorTreeFlee@@UEAAXXZ
// Adapted bodies: the form of the compared body, from the merged unit 0x877a00 (skyrim/ai/combat/CombatBehaviorTreeAcquireWeapon_877a00.cpp)
#include "CombatBehaviorTreeFlee_8a1230.h"

// Builds the tree. Guess from the names of its nodes: an actor whose confidence does not return either hides or, when a check
// passes, flees to one of several places.
void CombatBehaviorTreeFlee::BuildTree()
{
    // NOTE: StartFlee and Function89edc0 are const members by the image's type names. This class declares both without const, as
    // the merged unit of StartFlee does, so the two nodes that take them have pointers to members without const here.
    CreateTree(
        TreeBuilder(kText_195ef70, CreateContextNode<CombatBehaviorContextFlee>())
            [TreeBuilder(kText_195ef80, CreateNode<CombatBehaviorRepeat>())
                 [TreeBuilder(kText_195ef90, CreateNode<CombatBehaviorSequence>())
                      [TreeBuilder(kText_195efa0, CreateEvaluateNode(MemberFunc<CombatBehaviorContextFlee>(&CombatBehaviorContextFlee::StartFlee)))
                       << ConditionalNode(kText_195efb0, MemberFunc<CombatBehaviorContextFlee>(&CombatBehaviorContextFlee::Function89edc0), CreateNode<CombatBehaviorFallbackSelector<NextChildSelector>>(), false)
                              [TreeBuilder(kText_195efc0, CreateNode<CombatBehaviorFleeToAlly>())
                               << TreeBuilder(kText_195efd0, CreateNode<CombatBehaviorFleeThroughDoor>())
                               << TreeBuilder(kText_195efe8, CreateNode<CombatBehaviorFleeToCover>())
                               << TreeBuilder(kText_184e274, CreateNode<CombatBehaviorFlee>())
                               << TreeBuilder(kText_195eff8, CreateNode<CombatBehaviorFlee>(1.0f))
                               << TreeBuilder(kText_195f010, CreateEvaluateNode(!MemberFunc<CombatState>(&CombatState::BoostConfidence)))]
                       << TreeBuilder(kText_195f028, CreateNode<CombatBehaviorParallel>())
                              [TreeBuilder(kText_195f038, CreateNode<CombatBehaviorTrackTarget>())
                               << TreeBuilder(kText_195f048, CreateNode<CombatBehaviorFaceAngle>(kFaceAngleTurn, true))
                               << TreeBuilder(kText_195f058, CreateNode<CombatBehaviorFallbackSelector<NextChildSelector>>())
                                      [TreeBuilder(kText_195de50, CreateNode<CombatBehaviorHide>())
                                       << TreeBuilder(kText_195f010, CreateEvaluateNode(MemberFunc<CombatState>(&CombatState::BoostConfidence)))]]]]]
            .GetNode());
}
