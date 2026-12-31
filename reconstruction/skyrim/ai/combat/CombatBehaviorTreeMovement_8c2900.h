// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; declarations of CombatBehaviorTree_8c4bd0.h, CombatBehaviorExpression.h, CombatBehaviorSavedData.h, Setting.h and CombatBehaviorTreeNodeObject2_8d4770.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: follows the merged unit CombatBehaviorTreeFlight_8ad1c0 (skyrim/ai/combat) in the form of the tree; the nodes, their order and their arguments are from the pinned image listing, the class names and template arguments from the image's run-time type information
// CombatBehaviorTreeMovement: EXE_RTTI STANDIN; a second declaration of the class in CombatBehaviorTreeLowCombat_afad0.h, which cannot be included here: it brings the class CombatBehaviorTree of CombatBehaviorTreeRanged_912d0.h, a second definition of the one of CombatBehaviorExpression.h. There the class has a constructor and no BuildTree
// TESCombatStyle: EXE_RTTI STANDIN; a view of the class of the same name in CombatController.h, which cannot be included here: its CombatState is a second definition of the one of CombatBehaviorSavedData.h
// TESCombatStyle::FLAG: EXE_RTTI
// TESCombatStyle::Function8c3d00, kCombatStyleFlagUnk2, kFlyStateNone, a_flags, a_function, a_arg0, a_arg1, call, T, ARG0, ARG1, FUNCTION: GUESS(low)
// CombatBehaviorTreeNodeObject2, arg0, ConditionalChildSelector, CombatBehaviorDynamicSelector, CombatBehaviorIdle, CombatBehaviorRepeat, CombatBehaviorAcquireResource, CombatBehaviorParallel, Actor, BSFixedString, CombatController, CheckCombatArea, CombatGroup, CombatInventory, CombatState, Function856ce0, Function856df0, Function8c3d10, CombatBehaviorTree_8c4bd0, BuildTree, CreateTree, CreateNode, CreateLink, TreeBuilder, ValueNode, MemberFunc, GetNode, CombatBehaviorExpression, GetFloat, fCombatRangedDistance, FLY_STATE, CombatBehaviorTree, CombatBehaviorAttacker, CombatBehaviorMemberFunc1, ActorState, function, Function8b0db0, Function673bb0, Function6a6a40, Function673b60, Function8c3cc0, Function8c3ce0, Function8b3de0: from skyrim/ai/combat/CombatBehaviorTreeNodeObject2_8d4770.h, skyrim/ai/combat/CombatBehaviorSavedData.h, skyrim/ai/combat/CombatBehaviorTree_8c4bd0.h, skyrim/ai/combat/Setting.h, skyrim/ai/combat/CombatBehaviorExpression.h, labelled there
// kText_1837610, kText_184e274, kText_19577b8, kText_1957c98, kText_1959240, kText_1959d48, kText_195a8e0, kText_195a8f0, kText_195ca50, kText_195de50, kText_195fa48, kText_1962670, kText_1962698, kText_19628b0, kText_1963bc0, kText_1963bd8, kText_1963bf8, kText_1963c10, kText_1963c20, kText_1963c30, kText_1963c40, kText_1963c50, kText_1963c70, kText_1963c80, kText_1963c90, kText_1963ca0, kText_1963cb8, kText_1963cd0, kText_1963ce8, kText_1b59d38: GUESS(low)
#pragma once

#include "CombatBehaviorExpression.h"
#include "CombatBehaviorSavedData.h"
#include "CombatBehaviorTreeNodeObject2_8d4770.h"
#include "CombatBehaviorTree_8c4bd0.h"
#include <cstdint>

class ConditionalChildSelector;

// The style of fighting of an actor.
class TESCombatStyle
{
public:
    // The type is known by its name only; the one value the tree passes is kCombatStyleFlagUnk2.
    enum FLAG : int
    {
    };

    bool Function8c3d00(std::uint32_t a_flags) const;  // callee at 0x8c3d00
};

// The texts are defined in the image; the tree only needs their addresses.
extern const char kText_1837610[];  // 0x1837610, the name of the resource to acquire
extern const char kText_184e274[];  // 0x184e274, the name of the tree of the flee link
extern const char kText_19577b8[];  // 0x19577b8, the name of the tree of the weapon link
extern const char kText_1957c98[];  // 0x1957c98, the name of the node that acquires it
extern const char kText_1959240[];  // 0x1959240, the name of the tree of the dodge link
extern const char kText_1959d48[];  // 0x1959d48, the name of the tree of the close movement link
extern const char kText_195a8e0[];  // 0x195a8e0, the name of the repeating node
extern const char kText_195a8f0[];  // 0x195a8f0, the name of the selector node
extern const char kText_195ca50[];  // 0x195ca50, the name of the tree of the flanking link
extern const char kText_195de50[];  // 0x195de50, the name of the tree of the hide link
extern const char kText_195fa48[];  // 0x195fa48, the name of the tree of the flight link
extern const char kText_1962670[];  // 0x1962670, the name of the tree of the unreachable target link
extern const char kText_1962698[];  // 0x1962698, the name of the tree of the combat area link
extern const char kText_19628b0[];  // 0x19628b0, the name of the tree of the water link
extern const char kText_1963bc0[];  // 0x1963bc0, the name of the parallel node
extern const char kText_1963bd8[];  // 0x1963bd8, the name of a link node
extern const char kText_1963bf8[];  // 0x1963bf8, the name of a link node
extern const char kText_1963c10[];  // 0x1963c10, the name of a value node
extern const char kText_1963c20[];  // 0x1963c20, the name of a value node
extern const char kText_1963c30[];  // 0x1963c30, the name of a value node
extern const char kText_1963c40[];  // 0x1963c40, the name of a value node
extern const char kText_1963c50[];  // 0x1963c50, the name of a value node
extern const char kText_1963c70[];  // 0x1963c70, the name of a value node
extern const char kText_1963c80[];  // 0x1963c80, the name of a value node
extern const char kText_1963c90[];  // 0x1963c90, the name of the tree of the ranged link
extern const char kText_1963ca0[];  // 0x1963ca0, the name of a value node
extern const char kText_1963cb8[];  // 0x1963cb8, the name of a value node
extern const char kText_1963cd0[];  // 0x1963cd0, the name of a value node
extern const char kText_1963ce8[];  // 0x1963ce8, the name of a link node
extern const char kText_1b59d38[];  // 0x1b59d38, the name of the tree of the search link

constexpr TESCombatStyle::FLAG kCombatStyleFlagUnk2 = static_cast<TESCombatStyle::FLAG>(2);
// The state of an actor that does not fly (guess).
constexpr FLY_STATE kFlyStateNone = static_cast<FLY_STATE>(0);

// Guess from its name: the tree that chooses how an actor moves in combat.
// NOTE: the run-time type names of its nodes make CombatState::Function856ce0 a const member function and Actor::Function673b60 a non-const one. CombatController.h and the header of Character::FightsInWater declare
// these two addresses the other way round.
class CombatBehaviorTreeMovement : public CombatBehaviorTree_8c4bd0
{
public:
    using CombatBehaviorTree_8c4bd0::MemberFunc;

    // Makes a test that calls a member function with one argument.
    template <class T, class FUNCTION, class ARG0>
    static CombatBehaviorExpression<CombatBehaviorMemberFunc1<T, FUNCTION, ARG0>> MemberFunc(FUNCTION a_function, const ARG0& a_arg0)
    {
        CombatBehaviorMemberFunc1<T, FUNCTION, ARG0> call;
        call.function = a_function;
        call.arg0 = a_arg0;
        return CombatBehaviorExpression<CombatBehaviorMemberFunc1<T, FUNCTION, ARG0>>(call);
    }

    using CombatBehaviorTree_8c4bd0::CreateNode;

    // Makes a node whose behavior is built from two arguments.
    template <class T, class ARG0, class ARG1>
    static CombatBehaviorTreeNode* CreateNode(const ARG0& a_arg0, const ARG1& a_arg1)
    {
        return new CombatBehaviorTreeNodeObject2<T, ARG0, ARG1>(a_arg0, a_arg1);
    }

    void BuildTree() override;  // 00, compared: 0x8c2900
};
