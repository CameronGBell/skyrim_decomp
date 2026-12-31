// Source exposure: mixed (the pinned image listing; the run-time type information of the image; the Fallout 4 sibling decompilation; the existing AI timestamp declaration of skyrim_shared/actors/ActorKnowledge_7c4340.h; community declarations through the included smart-pointer header; CrashLogger PDB names).
// Code origin: declarations follow the merged units of the class, the cited sibling and the existing AI timestamp declaration; the compared body is original plus the steps and names named below and in the .cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406f0000_3_f2.cpp:80 PatrolRefData (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406f0000_3_f2.cpp:321 BGSProcedureSandbox::InitExecState (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406a0000_9_o2.cpp:595 resembles BGSPackageDataBool::GetValue (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// BGSProcedureSandbox::InitExecState, BGSProcedureSandbox, BGSProcessContext, BGSProcessParams, IAIWorldLocation, IAIWorldLocation::GetReference, IAIWorldLocation::IsValid, SandboxExecState, SandboxExecState::GetFlag, SandboxExecState::SetFlag, ParameterArray, BGSPackageDataBool, BGSPackageDataBool::GetValue, BGSPackageDataFloat, PatrolRefData, idleTime: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// AITimeStamp, fTimeStamp: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); declared as in skyrim_shared/actors/ActorKnowledge_7c4340.h, where the delay constructor adds the AI clock
// BGSProcedureBase, IProcedure: EXE_RTTI; partial views, slots 00 to 08 follow the merged skyrim/ai/BGSProcedureBase_477d50.h
// BGSProcessContext::SetNodeFailed, BGSProcedureBase::Function45c070, ExtraDataList::GetLinkedRef, ExtraDataList::Function16d980, Actor::Function679c80, g_currentTime324430c, g_defaultSearchRadius209fb48, extraList, reference, timer, isFollowing: GUESS(low); as in the merged units named in the .cpp
// BSHandleRefObject, BSHandleRefObject::DeleteThis, BSHandleRefObject::DecRefCount, NiPointer, BSPointerHandle, BSPointerHandleSmartPointer, HandleManager17ebe0: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// TESForm, TESObjectREFR, Actor, BGSKeyword, IPackageData, BGSPackageDataList: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

class Actor;
class BGSKeyword;
class BGSPackageDataList;
class IAIWorldLocation;
class IAIWorldLocationHandle;
class TESForm;
class TESObjectREFR;

struct PatrolRefData
{
    float idleTime;  // 00
};

class ExtraDataList
{
public:
    TESObjectREFR* GetLinkedRef(BGSKeyword* a_keyword);  // callee at 0x167450
    PatrolRefData* Function16d980();                     // callee at 0x16d980
};

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x18];  // 08
};

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    std::uint8_t  unk30[0x40];  // 30
    ExtraDataList extraList;    // 70
};
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");

class Actor
{
public:
    std::int32_t Function679c80();  // callee at 0x679c80
};

// A place in the world that a package names.
class IAIWorldLocation
{
public:
    virtual ~IAIWorldLocation();                                        // 00
    virtual void Slot01();                                              // 01
    virtual void Slot02();                                              // 02
    virtual bool IsInSameSpaceAs(Actor* a_actor);                       // 03
    virtual void Slot04();                                              // 04
    virtual bool IsAt(Actor* a_actor) const;                            // 05
    virtual void Slot06();                                              // 06
    virtual void Slot07();                                              // 07
    virtual void Slot08();                                              // 08
    virtual void Slot09();                                              // 09
    virtual void Slot0A();                                              // 0A
    virtual void Slot0B();                                              // 0B
    virtual void Slot0C();                                              // 0C
    virtual void Slot0D();                                              // 0D
    virtual void Slot0E();                                              // 0E
    virtual void Slot0F();                                              // 0F
    virtual void Slot10();                                              // 10
    virtual BSPointerHandle<TESObjectREFR> GetReference() const;        // 11
    virtual bool IsValid() const;                                       // 12
};

class IProcedureTreeExecState
{
public:
    virtual ~IProcedureTreeExecState();  // 00
};

extern float g_currentTime324430c;  // data at 0x324430c

// A moment on the AI clock: the moment a delay after the current time.
class AITimeStamp
{
public:
    explicit AITimeStamp(float a_delay) : fTimeStamp(a_delay + g_currentTime324430c) {}

    float fTimeStamp;  // 00
};
static_assert(sizeof(AITimeStamp) == 0x04, "AITimeStamp size");

// What a sandbox procedure keeps between runs.
class SandboxExecState : public IProcedureTreeExecState
{
public:
    bool GetFlag(std::uint32_t a_flag) const { return (flags & a_flag) != 0; }

    void SetFlag(std::uint32_t a_flag, bool a_value)
    {
        if (a_value) {
            flags |= a_flag;
        } else {
            flags &= ~a_flag;
        }
    }

    std::uint8_t unk08[0x20];  // 08
    IAIWorldLocation* pLocation;  // 28
    std::uint8_t unk30[0x8];      // 30
    std::uint32_t flags;          // 38
    std::uint8_t unk3C[0x30];     // 3C
    BSPointerHandle<TESObjectREFR> reference;  // 6C
    std::uint32_t unk70;          // 70
    AITimeStamp timer;            // 74
    std::uint8_t unk78[0x20];     // 78
    float energy;                 // 98
    float searchRadius;           // 9C
    std::uint8_t unkA0[0xF];      // A0
    bool preferPreferredPath;     // AF
    bool isFollowing;             // B0
    std::uint8_t unkB1[0x7];      // B1
};
static_assert(offsetof(SandboxExecState, pLocation) == 0x28, "SandboxExecState::pLocation offset");
static_assert(offsetof(SandboxExecState, flags) == 0x38, "SandboxExecState::flags offset");
static_assert(offsetof(SandboxExecState, reference) == 0x6C, "SandboxExecState::reference offset");
static_assert(offsetof(SandboxExecState, timer) == 0x74, "SandboxExecState::timer offset");
static_assert(offsetof(SandboxExecState, energy) == 0x98, "SandboxExecState::energy offset");
static_assert(offsetof(SandboxExecState, searchRadius) == 0x9C, "SandboxExecState::searchRadius offset");
static_assert(offsetof(SandboxExecState, preferPreferredPath) == 0xAF, "SandboxExecState::preferPreferredPath offset");
static_assert(offsetof(SandboxExecState, isFollowing) == 0xB0, "SandboxExecState::isFollowing offset");

struct BGSProcessParams
{
    Actor*              pActor;     // 00
    void*               pPackage;   // 08
    BGSPackageDataList* pDataList;  // 10
};
static_assert(offsetof(BGSProcessParams, pDataList) == 0x10, "BGSProcessParams::pDataList offset");

class BGSProcessContext
{
public:
    void SetNodeFailed();  // callee at 0x496600

    BGSPackageDataList* GetDataList() const { return rParams.pDataList; }

    BGSProcessParams&        rParams;    // 00
    IProcedureTreeExecState& rExecState; // 08
};

class IPackageData
{
public:
    virtual ~IPackageData();  // 00
};

class BGSPackageDataBool : public IPackageData
{
public:
    bool GetValue() const { return (flags08 >> 1) & 1; }

    std::uint64_t flags08;  // 08
};
static_assert(offsetof(BGSPackageDataBool, flags08) == 0x08, "BGSPackageDataBool::flags08 offset");

class BGSPackageDataFloat : public IPackageData
{
public:
    float GetValue() const { return fValue; }

    std::uint64_t unk08;  // 08
    float         fValue; // 10
};
static_assert(offsetof(BGSPackageDataFloat, fValue) == 0x10, "BGSPackageDataFloat::fValue offset");

// The values a procedure finds in the data list of its package.
class ParameterArray
{
public:
    void* GetParam(std::uint32_t a_index, BGSPackageDataList* a_list) const;  // callee at 0x45c380

    void*         ParametersA;  // 00
    std::uint64_t unk08;        // 08
    std::uint64_t unk10;        // 10
    bool          bPointerMode; // 18
};
static_assert(sizeof(ParameterArray) == 0x20, "ParameterArray size");

// The interface of a package procedure. Partial view: the slots after 09 are left out.
class IProcedure
{
public:
    virtual ~IProcedure();                  // 00
    virtual void Slot01();                  // 01
    virtual void Slot02();                  // 02
    virtual void Slot03();                  // 03
    virtual void Slot04();                  // 04
    virtual void Slot05() = 0;              // 05
    virtual void Slot06() = 0;              // 06
    virtual void Slot07() = 0;              // 07
    virtual void Slot08() = 0;              // 08
    virtual void InitExecState(BGSProcessContext& a_context) const;  // 09
};

// The base of the package procedures (partial view).
class BGSProcedureBase : public IProcedure
{
public:
    // Gives back the location that a_location holds and puts the one there that the datum in a_slot names.
    IAIWorldLocationHandle* Function45c070(BGSProcessContext* a_context, std::uint32_t a_slot, IAIWorldLocation** a_location) const;  // callee at 0x45c070

    ParameterArray Parameters;  // 08
};
static_assert(offsetof(BGSProcedureBase, Parameters) == 0x08, "BGSProcedureBase::Parameters offset");

// Walks an actor through its sandbox.
class BGSProcedureSandbox : public BGSProcedureBase
{
public:
    void InitExecState(BGSProcessContext& a_context) const override;  // slot 09, compared: 0x47d660

    bool GetBool(const BGSProcessContext& a_context, std::uint32_t a_index, bool a_default) const
    {
        const BGSPackageDataBool* const parameter = static_cast<const BGSPackageDataBool*>(Parameters.GetParam(a_index, a_context.GetDataList()));
        return parameter ? parameter->GetValue() : a_default;
    }

    float GetFloat(const BGSProcessContext& a_context, std::uint32_t a_index, float a_default) const
    {
        const BGSPackageDataFloat* const parameter = static_cast<const BGSPackageDataFloat*>(Parameters.GetParam(a_index, a_context.GetDataList()));
        return parameter ? parameter->GetValue() : a_default;
    }
};

extern float g_defaultSearchRadius209fb48;  // data at 0x209fb48
