// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406c0000_1_f4.cpp:480
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406e0000_c_f5.cpp:323
// Adapted bodies: BGSProcedureAcquire::ProcessHigh, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406c0000_1_f4.cpp:480 (CC0-1.0); BGSPackageDataBool::QData, from src/f4staging/f4blk_1406e0000_c_f5.cpp:323 there, as in the merged skyrim/ai/BGSProcedureBase_477d50.h
// Source note: SubProcessActivate, SubProcessSneakAndActivate and SubProcedureComplete replace the placeholder names Function45dd80, Update and Function45e000 of the merged units; the sibling's body calls them in the same places
// BGSProcedureAcquire, BGSProcedureAcquireExecState: STANDIN EXE_RTTI; partial views; the template between the procedure and its base is left out
// BGSTypedItem, T, Base: GUESS(low); the template of the run-time type information as in the merged BGSProcedureBase_477d50.h
// GetPackageThatIsRunning: CRASHLOGGER_PDB(59818@2026.10.24)
// ProcessHigh, SubProcessActivate, SubProcessSneakAndActivate, SubProcedureComplete, arContext, abSuccess, EnterCombat, uiCount, hAcquireRef, eAcquireType, pAcquired: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// IPackageData, BGSPackageDataBool: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; as in the merged BGSProcedureBase_477d50.h
// BGSNamedPackageData, NameAndFlags, QData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in that header
// AIProcess, CombatGroup, TESPackage, SIT_SLEEP_STATE, kIsSitting, kIsSleeping, a_actor, a_target: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ACQUIRE_TYPE, kNone, kSteal, kUnk4, kUnk5, GetBoolParam, kAllowStealingParam, kAllowPickpocketingParam, kAllowKillingParam, a_context, a_group, a_index: GUESS(low)
// BGSProcedureBase, ParameterArray, BGSProcessContext, BGSProcessParams, IProcedureTreeExecState, Actor, TESObjectREFR, BSPointerHandle, BSPointerHandleSmartPointer, HandleManager17ebe0: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bsscript/Actor_6c5220.h"
#include "skyrim/ai/BGSProcedureBase_485e60.h"

class CombatGroup;
class TESPackage;

enum class SIT_SLEEP_STATE
{
    kIsSitting = 3,
    kIsSleeping = 7
};

// Partial view of what drives an actor's behaviour.
class AIProcess
{
public:
    TESPackage* GetPackageThatIsRunning();                                        // callee at 0x6e9a80
    bool        EnterCombat(Actor* a_actor, Actor* a_target, CombatGroup* a_group);  // callee at 0x6f5520
};

// One piece of a package's data. Partial view: the slots after the destructor are left out.
class IPackageData
{
public:
    virtual ~IPackageData();  // 00
};

template <class Base>
class BGSNamedPackageData : public Base
{
public:
    std::uint64_t NameAndFlags;  // 08
};

// A yes or no in a package's data; its value is the second bit of the flags.
class BGSPackageDataBool : public BGSNamedPackageData<IPackageData>
{
public:
    bool QData() const { return ((NameAndFlags >> 1) & 1) != 0; }
};

// How the actor gets at the thing it wants. guess: with 4 and 5 another actor holds it or is it.
enum class ACQUIRE_TYPE : std::uint32_t
{
    kNone = 0,
    kSteal = 3,
    kUnk4 = 4,
    kUnk5 = 5
};

// An execution state that knows its type.
template <class T, class Base>
class BGSTypedItem : public Base
{
};

// What a running acquire procedure remembers between steps.
class BGSProcedureAcquireExecState : public BGSTypedItem<BGSProcedureAcquireExecState, IProcedureTreeExecState>
{
public:
    std::uint32_t                  uiCount;       // 08
    BSPointerHandle<TESObjectREFR> hAcquireRef;   // 0C
    ACQUIRE_TYPE                   eAcquireType;  // 10
    void*                          pAcquired;     // 18
};
static_assert(offsetof(BGSProcedureAcquireExecState, eAcquireType) == 0x10, "eAcquireType offset");
static_assert(offsetof(BGSProcedureAcquireExecState, pAcquired) == 0x18, "pAcquired offset");

// The package procedure that makes an actor pick things up. Partial view: the functions it overrides are not declared, nothing here calls one.
class BGSProcedureAcquire : public BGSProcedureBase
{
public:
    void ProcessHigh(BGSProcessContext& arContext) const;  // compared: 0x45db50

private:
    // The places of the parameters used here.
    static constexpr std::uint32_t kAllowStealingParam = 2;
    static constexpr std::uint32_t kAllowPickpocketingParam = 3;
    static constexpr std::uint32_t kAllowKillingParam = 4;

    void SubProcessActivate(BGSProcessContext& arContext) const;                      // callee at 0x45dd80
    void SubProcessSneakAndActivate(BGSProcessContext& arContext) const;              // callee at 0x45df30
    void SubProcedureComplete(BGSProcessContext& arContext, bool abSuccess) const;  // callee at 0x45e000

    // One of the procedure's yes/no parameters, or null.
    const BGSPackageDataBool* GetBoolParam(const BGSProcessContext& a_context, std::uint32_t a_index) const
    {
        return static_cast<const BGSPackageDataBool*>(Parameters.GetParam(a_index, a_context.rParams.GetDataList()));
    }
};
