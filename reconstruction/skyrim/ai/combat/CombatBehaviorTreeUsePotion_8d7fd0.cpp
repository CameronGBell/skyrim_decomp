// Source exposure: mixed (the image's run-time type information; the pinned image listing; declarations of the headers this unit includes, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: follows the merged units CombatBehaviorTreeHide_8a1ce0 and CombatBehaviorTreeShout_8d1500 (skyrim/ai/combat) in the form of the tree; the nodes, their order and their arguments are from the pinned image listing
// 0x8d7fd0 CombatBehaviorTreeUsePotion::BuildTree
// CI hash: 0x8d7fd0 ?BuildTree@CombatBehaviorTreeUsePotion@@UEAAXXZ
// Adapted bodies: the form of the compared body, from the merged units 0x8a1ce0 and 0x8d1500; its nodes are from the pinned image listing
#include "CombatBehaviorTreeUsePotion_8d7fd0.h"

// Builds the tree. Guess from the names of its nodes: in the context of the potion, the actor repeatedly drinks it and then
// waits, or else idles. guess: the context is built from the inventory item that Function55fc90 of the equip context hands out.
void CombatBehaviorTreeUsePotion::BuildTree()
{
    const float wait = g_drinkPotionWait20a2fe0;
    CreateTree(
        TreeBuilder(kText_19673c0, CombatBehaviorTreeShout::CreateContextNode<CombatBehaviorContextUsePotion>(MemberFunc<CombatBehaviorEquipContext>(&CombatBehaviorEquipContext::Function55fc90)))
            [TreeBuilder(kText_19673d8, CreateNode<CombatBehaviorRepeat>())
                 [TreeBuilder(kText_19673f0, CreateNode<CombatBehaviorFallbackSelector<NextChildSelector>>())
                      [TreeBuilder(kText_1967408, CreateNode<CombatBehaviorSequence>())
                           [TreeBuilder(kText_1967420, CreateNode<CombatBehaviorDrinkPotion>())
                            << TreeBuilder(kText_1967430, CreateNode<CombatBehaviorIdle>(wait))]
                       << TreeBuilder(kText_1967448, CreateNode<CombatBehaviorIdle>(0.25f))]]]
            .GetNode());
}
