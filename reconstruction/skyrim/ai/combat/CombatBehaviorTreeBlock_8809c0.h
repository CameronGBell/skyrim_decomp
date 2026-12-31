// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names through skyrim/ai/combat/CombatBehaviorTree_8c4bd0.h, labelled there; declarations of skyrim/ai/combat/CombatBehaviorContextMelee.h, CombatBehaviorExpression.h, CombatBehaviorSavedData.h, CombatBehaviorTreeCreateContextNode1_8d1500.h, CombatBehaviorTreeNode_8752f0.h, CombatBehaviorTree_8c4bd0.h, unmapped/support/FreeFunction_4270d0.h, FreeFunction_8f2930.h, FreeFunction_8f2960.h, FreeFunction_8f2b20.h, FreeFunction_8f2b80.h and Obj55fc90.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: follows the merged units CombatBehaviorTreeHide_8a1ce0 and CombatBehaviorTreeShout_8d1500 (skyrim/ai/combat) in the form of the tree; the nodes, their order and their arguments are from the pinned image listing, the class names and template arguments from the image's run-time type information
// CombatBehaviorTreeBlock, CombatBehaviorBash: EXE_RTTI STANDIN
// kText_1862864, kText_18628a0, kText_19599c0, kText_19599d0, kText_19599e0, kText_19599f0, kText_1959a00, kText_1959a10, kBlockContextAttackType, CreateContextNode, T, ARG0, ARG1, a_arg0, a_arg1, RandomNode, CHANCE, a_name, a_chance, a_node, kRandomNodeFormat_18ed420: GUESS(low)
// Obj55fc90, Function55fc90, Function8f2930, Function8f2960, Function8f2b20, Function8f2b80, Function4270d0, CombatBehaviorTreeCreateContextNode2: from unmapped/support/Obj55fc90.h, unmapped/support/FreeFunction_8f2930.h, unmapped/support/FreeFunction_8f2960.h, unmapped/support/FreeFunction_8f2b20.h unmapped/support/FreeFunction_8f2b80.h, unmapped/support/FreeFunction_4270d0.h and skyrim/ai/combat/CombatBehaviorTreeCreateContextNode1_8d1500.h, labelled there
// CombatBehaviorTree_8c4bd0, BuildTree, CreateTree, CreateNode, CombatBehaviorTree, CombatBehaviorAttacker, CombatBehaviorTarget, CombatBehaviorTreeNode, TreeBuilder, MemberFunc, Func, ConditionalNode, GetNode, CombatBehaviorContextBlock, CombatBehaviorContextMelee, ATTACK_TYPE, CombatBehaviorBlock, CombatBehaviorBlockAttack, CombatBehaviorRepeat, CombatBehaviorFallbackSelector, NextChildSelector, CombatBehaviorIdle: from skyrim/ai/combat/CombatBehaviorTree_8c4bd0.h, skyrim/ai/combat/CombatBehaviorExpression.h, skyrim/ai/combat/CombatBehaviorTreeNode_8752f0.h, skyrim/ai/combat/CombatBehaviorContextMelee.h and skyrim/ai/combat/CombatBehaviorSavedData.h, labelled there
#pragma once

#include "CombatBehaviorContextMelee.h"
#include "CombatBehaviorSavedData.h"
#include "CombatBehaviorTreeCreateContextNode1_8d1500.h"
#include "CombatBehaviorTree_8c4bd0.h"
#include "../../../unmapped/support/FreeFunction_4270d0.h"
#include "../../../unmapped/support/FreeFunction_8f2930.h"
#include "../../../unmapped/support/FreeFunction_8f2960.h"
#include "../../../unmapped/support/FreeFunction_8f2b20.h"
#include "../../../unmapped/support/FreeFunction_8f2b80.h"
#include "../../../unmapped/support/Obj55fc90.h"

class CombatBehaviorBash;

// The texts are defined in the image; the tree only needs their addresses.
extern const char kRandomNodeFormat_18ed420[];  // 0x18ed420, the format of the name of a node that is entered by chance
extern const char kText_1862864[];  // 0x1862864, the name of two nodes for CombatBehaviorBash
extern const char kText_18628a0[];  // 0x18628a0, the name of a node for CombatBehaviorBlock
extern const char kText_19599c0[];  // 0x19599c0, the name of a node for CombatBehaviorContextBlock
extern const char kText_19599d0[];  // 0x19599d0, the name of a node for CombatBehaviorRepeat
extern const char kText_19599e0[];  // 0x19599e0, the name of a node for CombatBehaviorFallbackSelector<NextChildSelector>
extern const char kText_19599f0[];  // 0x19599f0, the name of a node for CombatBehaviorBlockAttack
extern const char kText_1959a00[];  // 0x1959a00, the name of a node for CombatBehaviorBash, with a chance of its own
extern const char kText_1959a10[];  // 0x1959a10, the name of a node for CombatBehaviorIdle

// guess: the kind of attack that the context of a block is built with.
constexpr CombatBehaviorContextMelee::ATTACK_TYPE kBlockContextAttackType = static_cast<CombatBehaviorContextMelee::ATTACK_TYPE>(1);

// This instance has a body of its own in the image and is called there.
// noinline: the target calls this instance out of line
template <>
CombatBehaviorTreeNode* CombatBehaviorTree_8c4bd0::CreateNode<CombatBehaviorBash>();  // callee at 0x881210

// Guess from its name: the tree of an actor that blocks.
class CombatBehaviorTreeBlock : public CombatBehaviorTree_8c4bd0
{
public:
    // Makes the node of a context that is built with two arguments.
    template <class T, class ARG0, class ARG1>
    static CombatBehaviorTreeNode* CreateContextNode(const ARG0& a_arg0, const ARG1& a_arg1)
    {
        return new CombatBehaviorTreeCreateContextNode2<T, ARG0, ARG1>(a_arg0, a_arg1);
    }

    // Names a node that is entered with the given chance.
    template <class CHANCE>
    static TreeBuilder RandomNode(const char* a_name, const CHANCE& a_chance, CombatBehaviorTreeNode* a_node)
    {
        return ConditionalNode(a_name, Func(Function4270d0, a_chance), a_node, true, kRandomNodeFormat_18ed420);
    }

    void BuildTree() override;  // 00, compared: 0x8809c0
};
