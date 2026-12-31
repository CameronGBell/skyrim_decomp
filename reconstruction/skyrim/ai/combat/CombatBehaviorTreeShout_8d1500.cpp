// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; declarations of CombatBehaviorTree_8c4bd0.h, CombatBehaviorTreeNode_8752f0.h, CombatBehaviorSavedData.h, CombatBehaviorContextMagic.h, FreeFunction_4270d0.h and Obj55fc90.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the merged twin 0x899130 (skyrim/ai/combat/CombatBehaviorTreeFlankingMovement_899130.cpp) and written from the pinned image listing.
// 0x8d1500 CombatBehaviorTreeShout::BuildTree
// CI hash: 0x8d1500 ?BuildTree@CombatBehaviorTreeShout@@UEAAXXZ
// Adapted bodies: the form of the compared body, from the merged unit 0x899130 (skyrim/ai/combat/CombatBehaviorTreeFlankingMovement_899130.cpp); its nodes are from the pinned image listing
#include "CombatBehaviorTreeShout_8d1500.h"

// Builds the tree. Guess from the names of its nodes: in the context of the equipped shout, the actor repeatedly casts it and
// waits, with a chance that the context works out, or else idles. The context is built from what Function55fc90 hands out;
// main has that getter only under the stand-in Obj55fc90, and guess: the object here is the equip context.
void CombatBehaviorTreeShout::BuildTree()
{
    CreateTree(
        TreeBuilder(kText_19662b8, CreateContextNode<CombatBehaviorContextShout>(MemberFunc<Obj55fc90>(&Obj55fc90::Function55fc90)))
            [TreeBuilder(kText_19662c8, CreateNode<CombatBehaviorRepeat>())
                 [TreeBuilder(kText_19662e0, CreateNode<CombatBehaviorFallbackSelector<NextChildSelector>>())
                      [ConditionalNode(kText_19662f8, Func(&Function4270d0, MemberFunc<CombatBehaviorContextShout>(&CombatBehaviorContextShout::Function8d0fa0)), CreateNode<CombatBehaviorSequence>(), true, kRandomNodeFormat_18ed420)
                           [TreeBuilder(kText_1966310, CreateNode<CombatBehaviorCastShout>())
                            << TreeBuilder(kText_1966320, CreateNode<CombatBehaviorIdle>(1.0f))]
                       << TreeBuilder(kText_1966330, CreateNode<CombatBehaviorIdle>(0.25f))]]]
            .GetNode());
}
