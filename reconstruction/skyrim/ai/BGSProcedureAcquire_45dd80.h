// Source exposure: mixed (CrashLogger PDB names; the executable's run-time type information; community declarations; sibling names through the merged headers named below; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the procedure, its context and the running state follow the merged BGSProcedureAcquire_45e000.h and BGSProcedureAcquireExecState_45e110.h; the target classes follow the merged IAITarget_485e60.h and BGSPackageDataRef_4539e0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSProcedureAcquire, BGSProcessContext, BGSProcedureActivateExecState::Process: CRASHLOGGER_PDB(59818@2026.10.24)
// ProcedureDataSlot45c070, slots, unk08, count, unk14, directPointers, uid: GUESS(low); the names of BGSProcedureBase_45c070.h
// Function45f280, Function45e000: GUESS(low); the second is the callee the merged BGSProcedureAcquire_45e000.h defines
// BGSProcedureBase, BGSProcedureAcquireExecState, BGSProcedureActivateExecState, IProcedureTreeExecState, BGSPackageDataRef, BGSPackageDataPointerTemplate, BGSNamedPackageData, IPackageData, IAITarget, IAIWorldLocationHandle, IPackageDataAIWorldLocationHandle: EXE_RTTI
// IAIWorldLocation, AllocateLocation, IsRefAtLocation, PackageTarget, data, pointer, a_context, a_ref: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AIWorldLocationContext: GUESS(medium); CommonLibSSE-NG only forward-declares a type of this name as the argument of AllocateLocation
// AITargetContext, GetTargetHandle, IsAtTarget: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the names the merged IAITarget_485e60.h gives them
// rUser, pQuest, rPackageData: GUESS(low); the names the merged IAITarget_485e60.h and BGSPackageDataRef_4539e0.h give them
// TESObjectREFR, ObjectRefHandle, ObjectRefHandlePtr, BSPointerHandleManagerInterface, GetSmartPointer: from the included headers, labelled there
// Function45dd80, ProcedureParams, Function45c380, GetParam, params, ProcedureRun, run, state, finished, succeeded, unk12, ExecStateFactory45dd80, ExecStateFactories45dd80, Get45adc0, Find45d070, Create, GetRef, GetCount, g_activateExecStateName31ec6a0: GUESS(low)
// remaining, targetHandle, unk08, unk0C, unk10, unk14, unk18, child, targetData, a_user, a_quest, a_packageData, a_run, a_state, a_index, a_name, a_item, a_count, a_object, a_location, a_flag, a_acquired, handle, ref, location, childContext: GUESS(low)
// Slot02, Slot05, Slot06, Slot08, Slot09, Slot01 to Slot07: GUESS(low); slots this function does not call
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406f0000_f_f4.cpp:227 (names only, through the merged IAITarget_485e60.h)
// Adapted bodies: none known. The origin check reports AITargetContext::AITargetContext as similar to momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1406f7dc0.cpp:173, AIWorldLocationContext::AIWorldLocationContext as similar to src/f4staging/f4blk_140e50000_5_f4.cpp:436 and BGSProcessContext::BGSProcessContext as similar to src/f4global/f4g_1406ca460.cpp:229 of the same revision (CC0-1.0); all trivial member-wise constructors; those files were not opened while drafting; nothing was adapted from them.
#pragma once

#include "../../skyrim_shared/refs/TESObjectREFR_194880.h"

#include <cstddef>
#include <cstdint>

class BGSPackageDataList;
class IAIWorldLocation;
class TESBoundObject;
class TESQuest;

// Whom a target is looked for, and for which quest.
struct AITargetContext
{
    AITargetContext(TESObjectREFR& a_user, const TESQuest* a_quest) :
        rUser(a_user), pQuest(a_quest)
    {
    }

    TESObjectREFR&  rUser;   // 00
    const TESQuest* pQuest;  // 08
};

// What a location is worked out from.
struct AIWorldLocationContext
{
    AIWorldLocationContext(TESObjectREFR& a_user, const BGSPackageDataList* a_packageData, const TESQuest* a_quest) :
        rUser(a_user), rPackageData(a_packageData), pQuest(a_quest)
    {
    }

    TESObjectREFR&            rUser;         // 00
    const BGSPackageDataList* rPackageData;  // 08
    const TESQuest*           pQuest;        // 10
};

class IAIWorldLocationHandle
{
public:
    virtual ~IAIWorldLocationHandle();                                                                // 00
    virtual const IAIWorldLocation* AllocateLocation(AIWorldLocationContext& a_context) const = 0;    // 01
    virtual void Slot02();                                                                            // 02
    virtual bool IsRefAtLocation(AIWorldLocationContext& a_context, TESObjectREFR* a_ref) const = 0;  // 03
};

class IPackageData
{
public:
    virtual ~IPackageData();  // 00
};

class IPackageDataAIWorldLocationHandle : public IAIWorldLocationHandle, public IPackageData
{
};

class IAITarget : public IPackageDataAIWorldLocationHandle
{
public:
    virtual ObjectRefHandle GetTargetHandle(const AITargetContext& a_context) const = 0;        // 04
    virtual void Slot05();                                                                      // 05
    virtual void Slot06();                                                                      // 06
    virtual bool IsAtTarget(const AITargetContext& a_context, TESObjectREFR* a_ref) const = 0;  // 07
    virtual void Slot08();                                                                      // 08
    virtual void Slot09();                                                                      // 09
    virtual std::int32_t GetCount() const;                                                      // 0A, how many to acquire
};

// What a reference datum points at.
class PackageTarget
{
public:
    ObjectRefHandle GetRef(const AITargetContext& a_context) const;  // callee at 0x4a5a30

    std::uint64_t unk00[3];  // 00
};

template <class Parent>
class BGSNamedPackageData : public Parent
{
public:
    std::uint64_t data;  // 10
};

template <class Parent, class Pointer>
class BGSPackageDataPointerTemplate : public BGSNamedPackageData<Parent>
{
public:
    Pointer* pointer;  // 18
};

class BGSPackageDataRef : public BGSPackageDataPointerTemplate<IAITarget, PackageTarget>
{
public:
    const IAIWorldLocation* AllocateLocation(AIWorldLocationContext& a_context) const override;                // 01
    bool IsRefAtLocation(AIWorldLocationContext& a_context, TESObjectREFR* a_ref) const override;             // 03
    ObjectRefHandle GetTargetHandle(const AITargetContext& a_context) const override;                       // 04
    bool IsAtTarget(const AITargetContext& a_context, TESObjectREFR* a_ref) const override;                  // 07
};
static_assert(sizeof(BGSPackageDataRef) == 0x20, "BGSPackageDataRef size");

class IProcedureTreeExecState
{
public:
    virtual ~IProcedureTreeExecState();  // 00
};

// Who runs the procedure, for which quest, and the package's data.
struct ProcedureRun
{
    TESObjectREFR*            user;         // 00
    const TESQuest*           quest;        // 08
    const BGSPackageDataList* packageData;  // 10
};

class BGSProcessContext
{
public:
    BGSProcessContext(ProcedureRun* a_run, IProcedureTreeExecState* a_state) :
        run(a_run), state(a_state), finished(false), succeeded(false), unk12(true)
    {
    }

    ProcedureRun*            run;        // 00
    IProcedureTreeExecState* state;      // 08
    bool                     finished;   // 10
    bool                     succeeded;  // 11
    bool                     unk12;      // 12
};

// final: no class derives from it here; inferred from the direct (non-virtual) call to Process on a child of this type.
class BGSProcedureActivateExecState final : public IProcedureTreeExecState
{
public:
    void Function45f280(IAITarget* a_item, std::int32_t a_count, TESBoundObject* a_object, const IAIWorldLocation* a_location, bool a_flag);  // callee at 0x45f280
    virtual void Process(BGSProcessContext& a_context);  // callee at 0x45f430
};

// A maker of running states.
class ExecStateFactory45dd80
{
public:
    virtual ~ExecStateFactory45dd80();               // 00
    virtual IProcedureTreeExecState* Create() const;  // 01
};

// Every maker of running states, by name.
class ExecStateFactories45dd80
{
public:
    static ExecStateFactories45dd80* Get45adc0();                   // callee at 0x45adc0
    ExecStateFactory45dd80*          Find45d070(const BSFixedString& a_name);  // callee at 0x45d070
};

extern const BSFixedString g_activateExecStateName31ec6a0;  // data at 0x31ec6a0

class BGSProcedureAcquireExecState : public IProcedureTreeExecState
{
public:
    std::int32_t                   remaining;     // 08
    ObjectRefHandle                targetHandle;  // 0C
    std::uint32_t                  unk10;         // 10
    std::uint32_t                  unk14;         // 14
    TESBoundObject*                unk18;         // 18
    BGSProcedureActivateExecState* child;         // 20
    BGSPackageDataRef              targetData;    // 28
};
static_assert(offsetof(BGSProcedureAcquireExecState, child) == 0x20, "child offset");
static_assert(offsetof(BGSProcedureAcquireExecState, targetData) == 0x28, "targetData offset");

// One parameter of a procedure: the datum itself, or the id it has in the package's list. As ProcedureDataSlot45c070
// in BGSProcedureBase_45c070.h, which cannot be included here (its location classes differ from the ones above).
union ProcedureDataSlot45c070
{
    IPackageData* data;  // 00
    std::uint8_t  uid;   // 00
};

// The data a procedure takes as its parameters. Members as ProcedureDataSlots45c070 in BGSProcedureBase_45c070.h.
class ProcedureParams
{
public:
    IPackageData* Function45c380(std::uint32_t a_index, const BGSPackageDataList* a_packageData);  // callee at 0x45c380

    // The parameter at a position, as the type the procedure declares for it.
    template <class T>
    T* GetParam(std::uint32_t a_index, const BGSPackageDataList* a_packageData)
    {
        return static_cast<T*>(Function45c380(a_index, a_packageData));
    }

    ProcedureDataSlot45c070* slots;           // 00
    std::uint64_t            unk08;           // 08
    std::uint32_t            count;           // 10
    std::uint32_t            unk14;           // 14
    bool                     directPointers;  // 18
};
static_assert(offsetof(ProcedureParams, directPointers) == 0x18, "directPointers offset");
static_assert(sizeof(ProcedureParams) == 0x20, "ProcedureParams size");

class BGSProcedureBase
{
public:
    virtual ~BGSProcedureBase();  // 00

    ProcedureParams params;  // 08
};

class BGSProcedureAcquire : public BGSProcedureBase
{
public:
    // Starts the activation of the next target when none is under way, then runs it one step.
    void Function45dd80(BGSProcessContext& a_context);

    void Function45e000(BGSProcessContext& a_context, bool a_acquired);  // callee at 0x45e000
};
