// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406e0000_d_f4.cpp:749
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406e0000_c_f5.cpp:323
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406f0000_0_o2.cpp:611
// Adapted bodies: BGSProcedurePatrol::Function47a550, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406e0000_d_f4.cpp:749 (CC0-1.0); the speed block follows the merged BGSProcedurePatrol_47b250.cpp; BGSPackageDataBool::QData, from src/f4staging/f4blk_1406e0000_c_f5.cpp:323 there, as in the merged BGSProcedureBase_477d50.h
// Name: the sibling calls this step TravelingToNextRef; main already uses that name for the function at 0x47a880, so the placeholder stays here
// BGSProcedurePatrol, StartTravelToRef, SetNextReferenceForPatrol, BGSProcedureSitSleepExecState, InitSit, InitSleep, PackageTarget, SetTargType, SetTargReference, PACK_TARG_TYPE, PACK_TARG_REFERENCE: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); partial views
// pPatrolData, spPathRequest: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged BGSProcedurePatrol_47a880.h and BGSProcedurePatrol_47ac50.h
// IPackageData, BGSPackageDataBool: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; as in the merged BGSProcedureBase_477d50.h
// BGSNamedPackageData, NameAndFlags, QData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in that header
// BGSTypedItem, T, Base: GUESS(low); the template of the run-time type information as in the merged BGSProcedureBase_477d50.h
// ActorPackageData, TESObjectACTI, PatrolActorPackageData, BGSProcedurePatrolExecState, IAIWorldLocation, BGSAIWorldLocation, BGSAIWorldLocationRefRadius: STANDIN EXE_RTTI; partial views
// Actor, currentProcess, TESObjectREFR, TESFurniture, ActorPackage, modifiedPackageFlag, BSPathingRequest: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// DidPathingFail: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); the name only
// GetDistanceBetweenSquared: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// ActorProcess, GetCurrentPackage: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial view
// CanSleep, IsRefAtLocation, ComputeSpeedIndex, SetMovementSpeed: GUESS(medium); the names the merged units give these addresses
// Function47a550, Function47a480, Function47c4a0, Function7bc520, GetPathingRequest6a5bc0, ExecStateFactory, Create, ExecStateFactories, CreateState, Get45adc0, Find45d070, g_execStateKind31ec960, g_fAIPatrolHysteresisWidth20a0f68, PatrolFurniture: GUESS(low); as in the merged patrol units
// bPathingActive, objectReference, ref, radius, height, angleTolerance, preferSoftPathing, HasPreferredSpeed, kPreferredSpeedBit, kRepeatParam, kDefaultSpeedIndex, kRunDistanceSquared, kArrivalHeight, kFurnitureFormType, GetBoolParam, Slot00, unk*: GUESS(low)
// a_context, a_place, a_rideHorse, a_flag, a_repeat, a_wrap, a_index, a_kind, a_target, a_type, a_reference, a_ref, a_radius, a_height, a_request, a_actor, a_speedIndex, a_checkAlwaysRun, a_ignoreDisabled, a_ignoreWorldspace, a_distanceSq, a_shortDistSq, a_longDistSq, a_alarmCombat, a_pureTravel: GUESS(low)
// pSitSleepState, furniture, pTarget, bAtRef, IsPathingComplete: GUESS(low)
// BGSProcedureBase, ParameterArray, BGSProcessContext, BGSProcessParams, IProcedureTreeExecState, BSTSmartPointer, BSIntrusiveRefCounted, TESForm, ObjectRefPtr: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSIntrusiveRefCounted.h"
#include "bscore/BSTSmartPointer_194880.h"
#include "bsmain/Setting_116fda0.h"
#include "skyrim/ai/BGSProcedureBase_485e60.h"
#include "skyrim/ai/BSPointerHandleManagerInterface.h"
#include "skyrim_shared/forms/TESForm_3f2180.h"

// What a path search is asked for. Partial view: only that it counts its owners.
class BSPathingRequest : public BSIntrusiveRefCounted
{
public:
    virtual ~BSPathingRequest();  // 00
};

// Partial view: only the first base is declared.
class TESObjectACTI : public TESBoundAnimObject
{
};

class TESFurniture : public TESObjectACTI
{
public:
    bool CanSleep() const;  // callee at 0x26e6a0
};

// Partial view of a placed object: the bases after the handle target are part of unk30.
class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    float GetDistanceBetweenSquared(const TESObjectREFR* a_place, bool a_ignoreDisabled, bool a_ignoreWorldspace) const;  // callee at 0x2f41e0

    std::uint64_t   unk30[2];         // 30
    TESBoundObject* objectReference;  // 40
    std::uint64_t   unk48[11];        // 48
};
static_assert(offsetof(TESObjectREFR, objectReference) == 0x40, "TESObjectREFR::objectReference offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

// The job an actor is carrying out, with what was changed about it for this actor.
class ActorPackage
{
public:
    // Whether this actor's copy of the package asks for a walking speed of its own.
    bool HasPreferredSpeed() const { return ((modifiedPackageFlag >> kPreferredSpeedBit) & 1) != 0; }

    static constexpr std::uint32_t kPreferredSpeedBit = 13;

    std::uint64_t unk00[4];             // 00
    std::uint32_t unk20;                // 20
    std::uint32_t modifiedPackageFlag;  // 24
};

class ActorProcess
{
public:
    ActorPackage* GetCurrentPackage();  // callee at 0x7220d0
    std::uint32_t ComputeSpeedIndex(Actor* a_actor, float a_distanceSq, float a_shortDistSq, float a_longDistSq, bool a_alarmCombat, bool a_pureTravel);  // callee at 0x6f59a0
    void          SetMovementSpeed(Actor* a_actor, std::uint32_t a_speedIndex, bool a_checkAlwaysRun);  // callee at 0x6f5b00
};

// Partial view of an actor: how it gets along on its path. The bases after the reference are part of unkA0.
class Actor : public TESObjectREFR
{
public:
    bool GetPathingRequest6a5bc0(BSTSmartPointer<BSPathingRequest>& a_request);  // callee at 0x6a5bc0
    bool IsPathingComplete() const;                                              // callee at 0x6a6940
    bool DidPathingFail() const;                                                 // callee at 0x6a69e0

    std::uint64_t unkA0[11];       // A0
    ActorProcess* currentProcess;  // F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

// An item that knows its type.
template <class T, class Base>
class BGSTypedItem : public Base
{
};

// A place that a package names.
class IAIWorldLocation
{
public:
    virtual ~IAIWorldLocation();  // 00, callee at 0x447a10
};

class BGSAIWorldLocation : public IAIWorldLocation
{
};

// The surroundings of a reference.
class BGSAIWorldLocationRefRadius : public BGSTypedItem<BGSAIWorldLocationRefRadius, BGSAIWorldLocation>
{
public:
    BGSAIWorldLocationRefRadius(const NiPointer<TESObjectREFR>& a_ref, float a_radius, float a_height);  // callee at 0x447e00

    bool IsRefAtLocation(TESObjectREFR* a_ref) const;  // callee at 0x4481e0

    ObjectRefHandle ref;                // 08
    float           radius;             // 0C
    float           height;             // 10
    float           angleTolerance;     // 14
    bool            preferSoftPathing;  // 18
};
static_assert(sizeof(BGSAIWorldLocationRefRadius) == 0x20, "BGSAIWorldLocationRefRadius size");

enum PACK_TARG_TYPE : std::uint32_t
{
    PACK_TARG_REFERENCE = 0
};

// Whom or what a package is about.
class PackageTarget
{
public:
    void SetTargType(PACK_TARG_TYPE a_type);             // callee at 0x4a5bd0
    void SetTargReference(TESObjectREFR* a_reference);  // callee at 0x4a5c40
};

// The furniture part of the patrol's state.
struct PatrolFurniture
{
    void*          unk00[3];  // 00
    PackageTarget* pTarget;   // 18
};

// What an actor keeps about the package it runs. Partial view: the slots after the destructor are left out.
class ActorPackageData
{
public:
    virtual ~ActorPackageData();  // 00
};

// The points a patrolling actor walks and where it is among them. Partial view: its members are left out.
class PatrolActorPackageData : public ActorPackageData
{
public:
    ObjectRefHandle Function7bc520() const;                               // callee at 0x7bc520; the point the actor is bound for
    bool            SetNextReferenceForPatrol(bool a_repeat, bool a_wrap);  // callee at 0x7bc2c0
};

// The nested state that sits an actor down or lays it down.
class BGSProcedureSitSleepExecState : public BGSTypedItem<BGSProcedureSitSleepExecState, IProcedureTreeExecState>
{
public:
    void InitSit(PatrolFurniture* a_target);    // callee at 0x486810
    void InitSleep(PatrolFurniture* a_target);  // callee at 0x4868c0
};

class ExecStateFactory
{
public:
    virtual void                           Slot00();  // 00
    virtual BGSProcedureSitSleepExecState* Create();  // 01
};

// Every factory, looked up by the kind of state it makes.
class ExecStateFactories
{
public:
    static ExecStateFactories* Get45adc0();                            // callee at 0x45adc0
    ExecStateFactory*          Find45d070(const void* const& a_kind);  // callee at 0x45d070

    // Makes a new state of a kind; null when no factory knows the kind.
    static BGSProcedureSitSleepExecState* CreateState(const void* const& a_kind)
    {
        ExecStateFactory* const factory = Get45adc0()->Find45d070(a_kind);
        return factory ? factory->Create() : nullptr;
    }
};

extern const void* const g_execStateKind31ec960;         // data at 0x31ec960
extern Setting           g_fAIPatrolHysteresisWidth20a0f68;  // data at 0x20a0f68

// What a running patrol remembers between steps.
class BGSProcedurePatrolExecState : public BGSTypedItem<BGSProcedurePatrolExecState, IProcedureTreeExecState>
{
public:
    float Function47c4a0() const;  // callee at 0x47c4a0; the radius of the patrol point

    float                             unk08;           // 08
    PatrolActorPackageData*           pPatrolData;     // 10
    std::uint64_t                     unk18;           // 18
    BGSProcedureSitSleepExecState*    pSitSleepState;  // 20
    PatrolFurniture                   furniture;       // 28
    BSTSmartPointer<BSPathingRequest> spPathRequest;   // 48
    bool                              bPathingActive;  // 50
    bool                              bAtRef;          // 51
};
static_assert(offsetof(BGSProcedurePatrolExecState, spPathRequest) == 0x48, "BGSProcedurePatrolExecState::spPathRequest offset");
static_assert(offsetof(BGSProcedurePatrolExecState, bAtRef) == 0x51, "BGSProcedurePatrolExecState::bAtRef offset");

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

// The package procedure that walks an actor between patrol points. Partial view: the functions it overrides are not declared, nothing here calls one.
class BGSProcedurePatrol : public BGSProcedureBase
{
public:
    void Function47a550(BGSProcessContext& a_context, bool a_rideHorse) const;                 // compared: 0x47a550
    void Function47a480(BGSProcessContext& a_context) const;                                   // callee at 0x47a480
    void StartTravelToRef(BGSProcessContext& a_context, bool a_rideHorse, bool a_flag) const;  // callee at 0x479f20

private:
    // The place of the yes or no that says whether the patrol starts again at its end.
    static constexpr std::uint32_t kRepeatParam = 2;

    // Reads a yes/no parameter; a missing one counts as no.
    bool GetBoolParam(const BGSProcessContext& a_context, std::uint32_t a_index) const
    {
        const BGSPackageDataBool* const data = static_cast<const BGSPackageDataBool*>(Parameters.GetParam(a_index, a_context.rParams.GetDataList()));
        if (data) {
            return data->QData();
        }
        return false;
    }
};
