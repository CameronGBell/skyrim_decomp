// Source exposure: mixed (community declarations; CrashLogger PDB names; the Fallout 4 sibling decompilation; the image's run-time type information; the pinned image listing; the sources the included headers name).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorMagicCaster, MagicCaster, SimpleAnimationGraphManagerHolder, IAnimationGraphManagerHolder, BShkbAnimationGraph, TESObjectREFR, Actor: EXE_RTTI; partial views; declared again because the merged views of the holder have other names for its slots or none
// ActorMagicCaster::castingArtData, ActorMagicCaster::cloneTask, ActorMagicCaster::actor, ActorMagicCaster::magicNode, ActorMagicCaster::light, ActorMagicCaster::interruptHandler, ActorMagicCaster::loadGameSubBuffer, ActorMagicCaster::castingArt, ActorMagicCaster::weaponEnchantmentController, ActorMagicCaster::costCharged, ActorMagicCaster::castingSource, ActorMagicCaster::flags, SimpleAnimationGraphManagerHolder::animationGraphManager, SimpleAnimationGraphManagerHolder::loadingTask: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); some with a plainer type
// MagicSystem, MagicSystem::CastingSource, MagicSystem::CastingSource::kLeftHand, MagicSystem::CastingSource::kRightHand: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IAnimationGraphManagerHolder::NotifyAnimationGraph, IAnimationGraphManagerHolder::GetGraphVariableImpl1, IAnimationGraphManagerHolder::GetGraphVariableImpl2, IAnimationGraphManagerHolder::GetGraphVariableImpl3, a_variableName, a_out, a_in, a_eventName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IAnimationGraphManagerHolder::InitializeAnimationGraphVariables: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); src/f4staging/f4blk_140db0000_b_f2.cpp:25; the slot is without a name in the community header
// BShkbAnimationGraph::SetGraphVariableBool, BShkbAnimationGraph::SetGraphVariableInt: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged gamebryo/nianimation/BShkbAnimationGraph_bd2ff0.h, which declares a BSAnimationGraphEvent of its own kind and cannot be included together with FreeFunction_549640.h
// FixedStrings, FixedStrings::GetSingleton, FixedStrings::iLeftHandType, FixedStrings::iRightHandType, FixedStrings::bLeftHand, FixedStrings::bRightHand: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// BSFixedString: from bscore/BSFixedString.h; BSFixedStringCI: from unmapped/support/FreeFunction_549640.h; BSTSmartPointer: from bscore/BSTSmartPointer_8f9eb0.h; labelled there
// FixedStrings::QILeftHandType, FixedStrings::QIRightHandType, FixedStrings::QBLeftHand, FixedStrings::QBRightHand: GUESS(low); same form as in the merged skyrim_shared/actors/Actor_6b0340.h
// kHandTypeName18f6318, handTypeName, name, handType, rightHand, leftHand, a_graph, Slot02 to Slot0F, FixedStrings::unk000, FixedStrings::unk398, TESObjectREFR::unk00, SimpleAnimationGraphManagerHolder and ActorMagicCaster unk members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedString.h"
#include "../../bscore/BSTSmartPointer_8f9eb0.h"
#include "../../unmapped/support/FreeFunction_549640.h"
#include "MagicCaster_5d0240.h"

class BGSArtObject;
class BGSArtObjectCloneTask;
class BSLight;
class NiNode;
class ReferenceEffectController;

namespace MagicSystem
{
    enum class CastingSource : std::uint32_t
    {
        kLeftHand = 0,
        kRightHand = 1
    };
}

// One behavior graph and the character it moves. Only the functions called here are declared.
class BShkbAnimationGraph
{
public:
    bool SetGraphVariableBool(const BSFixedString& a_variableName, bool a_in);         // callee at 0xbd3040
    bool SetGraphVariableInt(const BSFixedString& a_variableName, std::int32_t a_in);  // callee at 0xbd31d0
};

// The shared table of animation and node names, created on first use. Partial view.
class FixedStrings
{
public:
    static FixedStrings* GetSingleton();  // callee at 0x1544f0

    // The names, as the callers read them.
    const BSFixedStringCI& QILeftHandType() const { return iLeftHandType; }
    const BSFixedStringCI& QIRightHandType() const { return iRightHandType; }
    const BSFixedStringCI& QBLeftHand() const { return bLeftHand; }
    const BSFixedStringCI& QBRightHand() const { return bRightHand; }

    BSFixedStringCI unk000[0x71];    // 000
    BSFixedStringCI iLeftHandType;   // 388
    BSFixedStringCI iRightHandType;  // 390
    BSFixedStringCI unk398[2];       // 398
    BSFixedStringCI bLeftHand;       // 3A8
    BSFixedStringCI bRightHand;      // 3B0
};
static_assert(offsetof(FixedStrings, iLeftHandType) == 0x388, "FixedStrings::iLeftHandType offset");
static_assert(offsetof(FixedStrings, bRightHand) == 0x3B0, "FixedStrings::bRightHand offset");

// An object that is animated by behavior graphs.
class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();                               // 00
    virtual bool NotifyAnimationGraph(const BSFixedString& a_eventName);   // 01
    virtual void Slot02();                                                 // 02
    virtual void Slot03();                                                 // 03
    virtual void Slot04();                                                 // 04
    virtual void Slot05();                                                 // 05
    virtual void Slot06();                                                 // 06
    virtual bool InitializeAnimationGraphVariables(const BSTSmartPointer<BShkbAnimationGraph>& a_graph) const;  // 07
    virtual void Slot08();                                                 // 08
    virtual void Slot09();                                                 // 09
    virtual void Slot0A();                                                 // 0A
    virtual void Slot0B();                                                 // 0B
    virtual void Slot0C();                                                 // 0C
    virtual void Slot0D();                                                 // 0D
    virtual void Slot0E();                                                 // 0E
    virtual void Slot0F();                                                 // 0F
    virtual bool GetGraphVariableImpl1(const BSFixedString& a_variableName, float& a_out) const;         // 10
    virtual bool GetGraphVariableImpl2(const BSFixedString& a_variableName, std::int32_t& a_out) const;  // 11
    virtual bool GetGraphVariableImpl3(const BSFixedString& a_variableName, bool& a_out) const;          // 12
};

class SimpleAnimationGraphManagerHolder : public IAnimationGraphManagerHolder
{
public:
    void* animationGraphManager;  // 08
    void* loadingTask;            // 10
};
static_assert(sizeof(SimpleAnimationGraphManagerHolder) == 0x18, "SimpleAnimationGraphManagerHolder size");

// The bases before the graph holder are kept as one: a form, a counted object and an event sink.
class ReferenceBases5c1d00
{
public:
    virtual ~ReferenceBases5c1d00();  // 00

    std::uint64_t unk08[6];  // 08
};

class TESObjectREFR : public ReferenceBases5c1d00, public IAnimationGraphManagerHolder
{
};

class Actor : public TESObjectREFR
{
};

class ActorMagicCaster : public MagicCaster, public SimpleAnimationGraphManagerHolder
{
public:
    // Gives a new animation graph the values that describe the casting hand.
    bool InitializeAnimationGraphVariables(const BSTSmartPointer<BShkbAnimationGraph>& a_graph) const override;  // compared: 0x5c1d00

    void*                      eventSink;                    // 060
    std::uint64_t              castingArtData[9];            // 068
    BGSArtObjectCloneTask*     cloneTask;                    // 0B0
    Actor*                     actor;                        // 0B8
    NiNode*                    magicNode;                    // 0C0
    BSLight*                   light;                        // 0C8
    void*                      interruptHandler;             // 0D0
    char*                      loadGameSubBuffer;            // 0D8
    BGSArtObject*              castingArt;                   // 0E0
    ReferenceEffectController* weaponEnchantmentController;  // 0E8
    float                      costCharged;                  // 0F0
    MagicSystem::CastingSource castingSource;                // 0F4
    std::uint32_t              flags;                        // 0F8
};
static_assert(offsetof(ActorMagicCaster, actor) == 0xB8, "ActorMagicCaster::actor offset");
static_assert(offsetof(ActorMagicCaster, castingSource) == 0xF4, "ActorMagicCaster::castingSource offset");

extern const char kHandTypeName18f6318[];  // the variable that holds what the hand carries
