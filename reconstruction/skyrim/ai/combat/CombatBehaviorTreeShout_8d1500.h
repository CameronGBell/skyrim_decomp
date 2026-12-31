// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; declarations of CombatBehaviorTree_8c4bd0.h, CombatBehaviorTreeCreateContextNode1_8d1500.h, CombatBehaviorTreeNode_8752f0.h, CombatBehaviorSavedData.h, CombatBehaviorContextMagic.h, FreeFunction_4270d0.h and Obj55fc90.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the merged twin 0x899130 (skyrim/ai/combat/CombatBehaviorTreeFlankingMovement_899130.cpp) and written from the pinned image listing.
// CombatBehaviorTreeShout: EXE_RTTI STANDIN; a second declaration of the class of the same name in CombatBehaviorTreeLowCombat_afad0.h, kept apart because that one stands on the other declaration of the tree base and has no BuildTree
// CombatBehaviorCastShout: EXE_RTTI
// ARG0, T, a_arg0, CreateContextNode, kRandomNodeFormat_18ed420, kText_19662b8, kText_19662c8, kText_19662e0, kText_19662f8, kText_1966310, kText_1966320, kText_1966330: GUESS(low)
// TreeBuilder, CreateTree, GetNode: CRASHLOGGER_PDB(59818@2026.10.24); as skyrim/ai/combat/CombatBehaviorTree_8c4bd0.h labels them
// CombatBehaviorTree_8c4bd0, BuildTree, CreateNode, ConditionalNode, Func, MemberFunc, CombatBehaviorExpression, CombatBehaviorTreeHeapNode: from skyrim/ai/combat/CombatBehaviorTree_8c4bd0.h, labelled there
// CombatBehaviorTreeCreateContextNode1: from skyrim/ai/combat/CombatBehaviorTreeCreateContextNode1_8d1500.h, labelled there
// CombatBehaviorFallbackSelector, NextChildSelector, CombatBehaviorIdle, CombatBehaviorRepeat, CombatBehaviorSequence, CombatBehaviorContextShout, Function8d0fa0, Function4270d0, Obj55fc90, Function55fc90: from skyrim/ai/combat/CombatBehaviorSavedData.h, skyrim/ai/combat/CombatBehaviorContextMagic.h, unmapped/support/FreeFunction_4270d0.h and unmapped/support/Obj55fc90.h, labelled there
// Adapted bodies: the form of the compared body, from the merged unit 0x899130 (skyrim/ai/combat/CombatBehaviorTreeFlankingMovement_899130.cpp); its nodes are from the pinned image listing
#pragma once

#include "CombatBehaviorContextMagic.h"
#include "CombatBehaviorSavedData.h"
#include "CombatBehaviorTreeCreateContextNode1_8d1500.h"
#include "CombatBehaviorTree_8c4bd0.h"
#include "../../../unmapped/support/FreeFunction_4270d0.h"
#include "../../../unmapped/support/Obj55fc90.h"

class CombatBehaviorCastShout;

// The texts are defined in the image; the tree only needs their addresses.
extern const char kRandomNodeFormat_18ed420[];  // 0x18ed420, the format of the name of a node that is entered by chance
extern const char kText_19662b8[];  // 0x19662b8, the name of a node for CombatBehaviorContextShout
extern const char kText_19662c8[];  // 0x19662c8, the name of a node for CombatBehaviorRepeat
extern const char kText_19662e0[];  // 0x19662e0, the name of a node for CombatBehaviorFallbackSelector<NextChildSelector>
extern const char kText_19662f8[];  // 0x19662f8, the name of a node for CombatBehaviorSequence
extern const char kText_1966310[];  // 0x1966310, the name of a node for CombatBehaviorCastShout
extern const char kText_1966320[];  // 0x1966320, the name of a node for CombatBehaviorIdle, the longer wait
extern const char kText_1966330[];  // 0x1966330, the name of a node for CombatBehaviorIdle

// Guess from its name: the tree of an actor that uses its shout.
class CombatBehaviorTreeShout : public CombatBehaviorTree_8c4bd0
{
public:
    void BuildTree() override;  // 00, compared: 0x8d1500

    // Makes the node of a context that is built with one argument.
    template <class T, class ARG0>
    static CombatBehaviorTreeNode* CreateContextNode(const ARG0& a_arg0)
    {
        return new CombatBehaviorTreeCreateContextNode1<T, ARG0>(a_arg0);
    }
};
