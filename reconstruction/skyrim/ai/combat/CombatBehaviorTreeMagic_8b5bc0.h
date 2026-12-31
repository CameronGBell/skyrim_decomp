// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; declarations of CombatBehaviorTree_8c4bd0.h, CombatBehaviorTreeCloseMovement_885fa0.h, CombatBehaviorTreeNode_8752f0.h, CombatBehaviorExpression.h, CombatBehaviorSavedData.h, and CombatBehaviorTreeActionEquipmentSelector_87a740.h, labelled there; the form of the tree from CombatBehaviorTreeRangedMovement_8c4bd0.cpp).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original; the class names and template arguments are from the image's run-time type information, the bodies from the pinned image listing
// Adapted bodies: none known
// CombatBehaviorTreeMagic: EXE_RTTI STANDIN; the class of CombatBehaviorTreeLowCombat_afad0.h, which declares only its constructor there and not BuildTree
// CombatBehaviorContextMagic: EXE_RTTI STANDIN; a view of the class of CombatBehaviorContextMagic.h with the functions the tree names. They cannot be declared there: MagicSystem::CastingType stands in CombatBehaviorExpression.h, whose TESObjectREFR and Actor clash with those of CombatActorLock.h in units that use both
// CombatBehaviorContextMagic::Function8b4840: GUESS(low); the run-time type information names its type in the class of the node that calls it: MagicSystem::CastingType () const of this class; main compares it as Obj8b4840::Function8b4840, declared void, and that unit does not use the value
// CombatBehaviorContextMagic::CalcCastMagicChance, CombatBehaviorContextMagic::CalcDualCastMagicChance: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatBehaviorCastConcentrationSpell, CombatBehaviorCastImmediateSpell, CombatBehaviorPrepareDualCast: EXE_RTTI
// CombatBehaviorTreeCreateContextNode1: EXE_RTTI STANDIN; a view of the node class of CombatBehaviorTreeCreateContextNode1_55f2f0.h, whose base declares no constructor and which cannot be included beside CombatBehaviorTree_8c4bd0.h
// CreateContextNode, RandomNode, a_name, a_chance, a_node, a_arg0, arg0, kCastingTypeFireAndForget, kCastingTypeConcentration, kText_1961970, kText_1961980, kText_1961998, kText_19619b0, kText_19619d0, kText_19619f0, kText_1961a10, kText_1961a28, kText_1961a48, kText_1961a68, kText_1961a90, kText_1961ab0, kText_1961ad0, kText_1961af0: GUESS(low)
// CombatBehaviorChildSelector, CombatBehaviorTreeCloseMovement, CombatBehaviorTreeCloseMovement::RandomNode, CombatBehaviorTreeHeapNode, CombatBehaviorTreeNode, CombatBehaviorTree_8c4bd0, BuildTree, CreateTree, CreateNode, TreeBuilder, ValueNode, MemberFunc, GetNode, MagicSystem, MagicSystem::CastingType, CombatBehaviorExpression, CombatBehaviorMemberFunc, CombatBehaviorFallbackSelector, NextChildSelector, ValueChildSelector, CombatBehaviorIdle, CombatBehaviorRepeat, CombatBehaviorEquipContext, Function55fc90: from skyrim/ai/combat/CombatBehaviorTreeCloseMovement_885fa0.h, skyrim/ai/combat/CombatBehaviorTree_8c4bd0.h, skyrim/ai/combat/CombatBehaviorExpression.h and skyrim/ai/combat/CombatBehaviorSavedData.h, labelled there
#pragma once

#include "CombatBehaviorExpression.h"
#include "CombatBehaviorSavedData.h"
#include "CombatBehaviorTreeActionEquipmentSelector_87a740.h"
#include "CombatBehaviorTreeCloseMovement_885fa0.h"
#include "CombatBehaviorTree_8c4bd0.h"

class CombatBehaviorCastConcentrationSpell;
class CombatBehaviorCastImmediateSpell;
class CombatBehaviorPrepareDualCast;

// The context of the behaviors that cast a spell, as far as the tree names its functions.
class CombatBehaviorContextMagic
{
public:
    MagicSystem::CastingType Function8b4840() const;           // callee at 0x8b4840
    float                    CalcCastMagicChance() const;      // callee at 0x8b4c00
    float                    CalcDualCastMagicChance() const;  // callee at 0x8b4c40
};

// The texts are defined in the image; the tree only needs their addresses.
extern const char kText_1961970[];  // 0x1961970, the name of a node for CombatBehaviorContextMagic
extern const char kText_1961980[];  // 0x1961980, the name of a node for CombatBehaviorChildSelector<ValueChildSelector>
extern const char kText_1961998[];  // 0x1961998, the name of a node for CombatBehaviorRepeat
extern const char kText_19619b0[];  // 0x19619b0, the name of a node for CombatBehaviorFallbackSelector<NextChildSelector>
extern const char kText_19619d0[];  // 0x19619d0, the name of a node for CombatBehaviorPrepareDualCast
extern const char kText_19619f0[];  // 0x19619f0, the name of a node for CombatBehaviorCastImmediateSpell with a flag
extern const char kText_1961a10[];  // 0x1961a10, the name of a node for CombatBehaviorCastImmediateSpell
extern const char kText_1961a28[];  // 0x1961a28, the name of a node for CombatBehaviorIdle
extern const char kText_1961a48[];  // 0x1961a48, the name of a node for CombatBehaviorRepeat
extern const char kText_1961a68[];  // 0x1961a68, the name of a node for CombatBehaviorFallbackSelector<NextChildSelector>
extern const char kText_1961a90[];  // 0x1961a90, the name of a node for CombatBehaviorPrepareDualCast
extern const char kText_1961ab0[];  // 0x1961ab0, the name of a node for CombatBehaviorCastConcentrationSpell with a flag
extern const char kText_1961ad0[];  // 0x1961ad0, the name of a node for CombatBehaviorCastConcentrationSpell
extern const char kText_1961af0[];  // 0x1961af0, the name of a node for CombatBehaviorIdle

constexpr MagicSystem::CastingType kCastingTypeFireAndForget = static_cast<MagicSystem::CastingType>(1);
constexpr MagicSystem::CastingType kCastingTypeConcentration = static_cast<MagicSystem::CastingType>(2);

// A node that makes the context its children work in from one argument.
template <class T, class ARG0>
class CombatBehaviorTreeCreateContextNode1 : public CombatBehaviorTreeHeapNode
{
public:
    explicit CombatBehaviorTreeCreateContextNode1(const ARG0& a_arg0) : arg0(a_arg0) {}
    ~CombatBehaviorTreeCreateContextNode1() override;  // 00, deleting destructor at 0x8b67f0

    ARG0 arg0;  // 28
};

// These instances have bodies of their own in the image and are called there.
template <>
CombatBehaviorTreeNode* CombatBehaviorTree_8c4bd0::CreateNode<CombatBehaviorFallbackSelector<NextChildSelector>>();  // callee at 0x8879b0
template <>
CombatBehaviorTreeNode* CombatBehaviorTree_8c4bd0::CreateNode<CombatBehaviorPrepareDualCast>();  // callee at 0x8b66f0

// Guess from its name: the tree of an actor that casts spells.
class CombatBehaviorTreeMagic : public CombatBehaviorTree_8c4bd0
{
public:
    // Makes the node of a context that is built from one argument.
    template <class T, class ARG0>
    static CombatBehaviorTreeNode* CreateContextNode(const ARG0& a_arg0)
    {
        return new CombatBehaviorTreeCreateContextNode1<T, ARG0>(a_arg0);
    }

    // 0x8b65c0
    // Adds a node that is entered with the given chance, which a member function of the magic context works out.
    static TreeBuilder RandomNode(const char* a_name,
        const CombatBehaviorExpression<CombatBehaviorMemberFunc<CombatBehaviorContextMagic, float (CombatBehaviorContextMagic::*)() const>>& a_chance,
        CombatBehaviorTreeNode* a_node)
    {
        return CombatBehaviorTreeCloseMovement::RandomNode(a_name, a_chance, a_node);
    }

    void BuildTree() override;  // 00, compared: 0x8b5bc0
};
