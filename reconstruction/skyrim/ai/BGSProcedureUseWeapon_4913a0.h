// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14070ede0.cpp:217
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14070f300.cpp:1106
// Adapted bodies: BGSProcedureUseWeapon::InitExecState, from momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14070ede0.cpp:217, and its forced target step from src/f4global/f4g_14070f300.cpp:1106 (CC0-1.0); ObjectRefHandles::GetSmartPointer, from the merged skyrim/ai/BSPointerHandleManagerInterface.h
// BGSProcedureUseWeapon, BGSProcedureUseWeaponExecState: STANDIN EXE_RTTI; partial views; the merged BGSProcedureUseWeapon.h lacks this slot and its state class hides the target handle in unk28
// InitExecState, IAITarget, GetTargetHandle, HasNextTarget, BGSPackageDataTarget, AITargetContext, pLocation, hAttacker, hAttackTarget: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// AITargetContext::pActor, pQuest: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// IAIWorldLocation, IAIWorldLocationHandle, IPackageDataAIWorldLocationHandle: STANDIN EXE_RTTI; partial views
// kIndexMask, kAgeMask, kInUseBit, kIndexShift: GUESS(low); as in the included skyrim/ai/BSPointerHandleManagerInterface.h
// BGSTypedItem, BGSProcedureTyped, IPackageData: from the included headers, labelled there
// IsValid: GUESS(medium); as in the merged BGSProcessContext.h
// Actor, currentProcess, TESObjectREFR, ExtraDataList, BSExtraData, extraList: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// kGameOnlyExtra: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorProcess: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial view
// NextTarget: GUESS(low); as in the merged BGSProcedureAcquire_45d7e0.h
// data, presence, unk10, SetForcedTarget1722f0, Function727d10, Function45c070, ObjectRefHandles, TargetPointer, GetSmartPointer: GUESS(low)
// kLocationParam, kTargetParam, kForceTargetParam, Slot*, unk*: GUESS(low)
// a_context, a_target, a_value, a_index, a_location, a_actor, a_quest, a_handle, a_out: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim/ai/BGSProcedureBase_477d50.h"
#include "skyrim/ai/BSPointerHandleManagerInterface.h"
#include "skyrim_shared/forms/TESForm_3f2180.h"

class BSExtraData;

// What a reference knows beyond its fixed members.
class ExtraDataList
{
public:
    void SetForcedTarget1722f0(ObjectRefHandle a_target);  // callee at 0x1722f0

    BSExtraData*  data;      // 00
    void*         presence;  // 08
    std::uint64_t unk10;     // 10
};

// Partial view of a placed object: the bases after the handle target are part of unk30.
class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    // The change flag of extra data that only the game itself sets.
    static constexpr std::uint32_t kGameOnlyExtra = 1u << 31;

    std::uint64_t unk30[8];   // 30
    ExtraDataList extraList;  // 70
    std::uint64_t unk88[3];   // 88
};
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");

class ActorProcess
{
public:
    void Function727d10(bool a_value);  // callee at 0x727d10
};

// Partial view of an actor: the bases after the reference are part of unkA0.
class Actor : public TESObjectREFR
{
public:
    std::uint64_t unkA0[11];       // A0
    ActorProcess* currentProcess;  // F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

// Finds the object that a handle names. The included BSPointerHandleManagerInterface::Lookup leaves a stale handle as it is; this one empties it.
class ObjectRefHandles
{
public:
    using value_type = TESObjectREFR;

    // Points the output at the object, or at nothing; a stale handle is emptied.
    static bool GetSmartPointer(ObjectRefHandle& a_handle, NiPointer<TESObjectREFR>& a_out)
    {
        const std::uint32_t handle = a_handle.handle;
        if (handle) {
            const std::uint32_t index = handle & kIndexMask;
            const std::uint32_t age = handle & kAgeMask;
            const HandleEntry&  entry = g_handleTable[index];
            a_out = static_cast<TESObjectREFR*>(entry.ptr);
            if ((entry.flags & kInUseBit) == 0 || (entry.flags & kAgeMask) != age ||
                (static_cast<std::uint32_t>(a_out->refCount) >> kIndexShift) != index) {
                a_handle.handle = 0;
                a_out = nullptr;
            }
        } else {
            a_out = nullptr;
        }
        return static_cast<bool>(a_out);
    }

    static constexpr std::uint32_t kIndexMask = 0xFFFFF;
    static constexpr std::uint32_t kAgeMask = 0x3F00000;
    static constexpr std::uint32_t kInUseBit = 1 << 26;
    static constexpr std::uint32_t kIndexShift = 11;
};

// Holds the object that a handle names, for as long as the pointer lives.
using TargetPointer = BSPointerHandleSmartPointer<ObjectRefHandles>;

// Who looks for a target, and what is asked about.
class AITargetContext
{
public:
    AITargetContext(Actor* a_actor, TESQuest* a_quest) : pActor(a_actor), pQuest(a_quest) {}

    Actor*    pActor;  // 00
    TESQuest* pQuest;  // 08
};

// What names a place or a target.
class IAIWorldLocationHandle
{
public:
    virtual ~IAIWorldLocationHandle();  // 00
    virtual void Slot01();             // 01
    virtual void Slot02();             // 02
    virtual void Slot03();             // 03
};

// A place or a target in a package's data.
class IPackageDataAIWorldLocationHandle : public IAIWorldLocationHandle, public IPackageData
{
};

// Something that names targets one after the other. Partial view: the slots after 09 are left out.
class IAITarget : public IPackageDataAIWorldLocationHandle
{
public:
    virtual ObjectRefHandle GetTargetHandle(AITargetContext& a_context) const;  // 04
    virtual void            Slot05();                                         // 05
    virtual void            Slot06();                                         // 06
    virtual void            Slot07();                                         // 07
    virtual bool            HasNextTarget() const;                            // 08
    virtual void            NextTarget() const;                               // 09
};

// A target in a package's data.
class BGSPackageDataTarget : public IAITarget
{
};

// A place an actor can be told to go to.
class IAIWorldLocation
{
public:
    virtual ~IAIWorldLocation();   // 00
    virtual void Slot01();         // 01
    virtual void Slot02();         // 02
    virtual void Slot03();         // 03
    virtual void Slot04();         // 04
    virtual void Slot05();         // 05
    virtual void Slot06();         // 06
    virtual void Slot07();         // 07
    virtual void Slot08();         // 08
    virtual void Slot09();         // 09
    virtual void Slot0A();         // 0A
    virtual void Slot0B();         // 0B
    virtual void Slot0C();         // 0C
    virtual void Slot0D();         // 0D
    virtual void Slot0E();         // 0E
    virtual void Slot0F();         // 0F
    virtual void Slot10();         // 10
    virtual void Slot11();         // 11
    virtual bool IsValid() const;  // 12
};

// What a running use weapon procedure remembers between steps.
class BGSProcedureUseWeaponExecState : public BGSTypedItem<BGSProcedureUseWeaponExecState, IProcedureTreeExecState>
{
public:
    const IAIWorldLocation* pLocation;      // 08
    std::uint64_t           unk10[3];       // 10
    ObjectRefHandle         hAttacker;      // 28
    ObjectRefHandle         hAttackTarget;  // 2C
    std::uint64_t           unk30[2];       // 30
};
static_assert(offsetof(BGSProcedureUseWeaponExecState, hAttackTarget) == 0x2C, "BGSProcedureUseWeaponExecState::hAttackTarget offset");
static_assert(sizeof(BGSProcedureUseWeaponExecState) == 0x40, "the size the creator allocates");

// The package procedure that attacks a target from a place.
class BGSProcedureUseWeapon : public BGSProcedureTyped<BGSProcedureBase>
{
public:
    void InitExecState(BGSProcessContext& a_context) const override;  // 09, compared: 0x4913a0

    // Makes the place that a parameter names.
    void Function45c070(BGSProcessContext& a_context, std::uint32_t a_index, const IAIWorldLocation*& a_location) const;  // callee at 0x45c070

private:
    // The places of the parameters used here.
    static constexpr std::uint32_t kLocationParam = 0;
    static constexpr std::uint32_t kTargetParam = 2;
    static constexpr std::uint32_t kForceTargetParam = 3;
};
