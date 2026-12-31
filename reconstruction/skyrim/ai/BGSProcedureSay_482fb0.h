// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; community headers; names in merged units of this repository; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; the adapted bodies are named in the .cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSProcedureSay, BGSProcedureSay::Process, BGSPackageDataTopic: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESTopicInfo, TESTopicInfo::parentTopic: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IPackageData, IAIWorldLocationHandle, IPackageDataAIWorldLocationHandle, IAITarget, IAITarget::GetRefOrContainer, IAITarget::GetIterInterface, AITargetContext, rUser, pQuest, BGSPackageDataBool, BGSPackageDataBool::GetValue, ParameterArray, ParameterArray::GetParam, ParametersA, bPointerMode, BGSProcessContext, BGSProcessContext::SetNodeSucceeded, BGSProcessContext::SetNodeFailed, BGSProcessParams, pActor, pDataList, BGSPackageDataList, TESQuest, rParams, rExecState, IProcedure, BGSProcedureBase, Unk01, Unk02, Unk03, Unk04, Unk05, Unk06, Unk07, Unk08, Unk09, Unk0A, Unk0B: GUESS(low); names as in the merged units for these addresses and classes
// BGSPackageDataTopic::Function454530, ParameterArray::GetParamAs, ObjectListIterInterface, BGSProcedureSayExecState, BGSProcedureSayExecState::started, parameters, BoolParam, a_context, a_index, a_list, a_speaker, a_target, a_dispositionFailure, a_default, a_user, a_quest, flags, unk<offset>, Slot<number>: GUESS(low); names chosen here
// IProcedureTreeExecState: from skyrim/ai/IProcedureTreeExecState.h, labelled there
// TESForm, TESObjectREFR, Actor, ActorProcess, TESTopic, DialogueItem, GetStoredHandle, RunAtOnce, CanGreet, Function6f3e70: from skyrim_shared/refs/TESObjectREFR_2e0660.h, labelled there
#pragma once

#include <cstdint>

#include "skyrim/ai/IProcedureTreeExecState.h"
#include "skyrim_shared/refs/TESObjectREFR_2e0660.h"

// The answer that a topic gives to one speaker.
class TESTopicInfo : public TESForm
{
public:
    TESTopic* parentTopic;  // 20
};

class BGSPackageDataList;
class TESQuest;

// The value of one parameter of a package's procedure.
class IPackageData
{
public:
    virtual ~IPackageData();  // 00
};

class BGSPackageDataBool : public IPackageData
{
public:
    bool GetValue() const { return ((flags >> 1) & 1) != 0; }

    std::uint16_t flags;  // 08
};

class BGSPackageDataTopic : public IPackageData
{
public:
    // external: 0x454530
    TESTopicInfo* Function454530(Actor* a_speaker, TESObjectREFR* a_target, bool& a_dispositionFailure);
};

// Who is asking a target for its reference, and for which quest.
class AITargetContext
{
public:
    AITargetContext(TESObjectREFR& a_user, const TESQuest* a_quest) : rUser(a_user), pQuest(a_quest) {}

    TESObjectREFR&  rUser;   // 00
    const TESQuest* pQuest;  // 08
};

class ObjectListIterInterface;

// A place that a package can name.
class IAIWorldLocationHandle
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
};

class IPackageDataAIWorldLocationHandle : public IAIWorldLocationHandle, public IPackageData
{
};

// A piece of package data that names a target.
class IAITarget : public IPackageDataAIWorldLocationHandle
{
public:
    virtual BSPointerHandle<TESObjectREFR> GetRefOrContainer(AITargetContext& a_context) const;  // 04
    virtual void                     Slot05();
    virtual void                     Slot06();
    virtual void                     Slot07();
    virtual void                     Slot08();
    virtual void                     Slot09();
    virtual void                     Slot0A();
    virtual ObjectListIterInterface* GetIterInterface() const;  // 0B
};
static_assert(sizeof(IAITarget) == 0x10, "IAITarget size");

// The parameters a procedure was authored with; each names an entry of the package's data.
class ParameterArray
{
public:
    IPackageData* GetParam(std::uint32_t a_index, const BGSPackageDataList* a_list) const;  // external: 0x45c380

    // The parameter at a position, as the type the procedure declares for it.
    template <class T>
    T* GetParamAs(std::uint32_t a_index, const BGSPackageDataList* a_list) const
    {
        return static_cast<T*>(GetParam(a_index, a_list));
    }

    void*         ParametersA;   // 00
    std::uint64_t unk08;         // 08
    std::uint64_t unk10;         // 10
    bool          bPointerMode;  // 18
};
static_assert(sizeof(ParameterArray) == 0x20, "ParameterArray size");

class BGSProcessParams
{
public:
    Actor*              pActor;     // 00
    TESQuest*           pQuest;     // 08
    BGSPackageDataList* pDataList;  // 10
};

class BGSProcedureSayExecState : public IProcedureTreeExecState
{
public:
    bool started;  // 08
};

// What a procedure is run with.
class BGSProcessContext
{
public:
    void SetNodeSucceeded();  // external: 0x4965e0
    void SetNodeFailed();     // external: 0x496600

    BGSProcessParams&        rParams;     // 00
    IProcedureTreeExecState& rExecState;  // 08
};

// What every package procedure answers to.
class IProcedure
{
public:
    virtual ~IProcedure();  // 00
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void Unk06();
    virtual void Unk07();
    virtual void Unk08();
    virtual void Unk09();
    virtual void Unk0A();
    virtual void Unk0B();
    virtual void Process(BGSProcessContext& a_context) const;  // 0C
};

// The base of the procedures that a package tree runs.
class BGSProcedureBase : public IProcedure
{
};

// The procedure that has the actor say a topic.
class BGSProcedureSay : public BGSProcedureBase
{
public:
    void Process(BGSProcessContext& a_context) const override;  // 0C

    // Reads a yes/no parameter; a missing one gives the default.
    bool BoolParam(const BGSProcessContext& a_context, std::uint32_t a_index, bool a_default) const
    {
        const BGSPackageDataBool* const data = parameters.GetParamAs<BGSPackageDataBool>(a_index, a_context.rParams.pDataList);
        return data ? data->GetValue() : a_default;
    }

    ParameterArray parameters;  // 08
};
