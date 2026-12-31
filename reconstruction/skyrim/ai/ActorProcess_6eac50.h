// Source exposure: mixed (community declarations; the public Fallout 4 sibling, whose own version of this function was read after the draft matched; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: ActorProcess::SetTarget, ActorProcess::SetLowProcessFlag and TESForm::AsActor correspond to the bodies cited below (CC0-1.0), drafted from the listing, then compared with them; ActorProcess::CheckforNewPackage follows the cited body, without its checks of the actor, which the listing does not have
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e20000_b_f4.cpp:448 (AIProcess::LoadPackageFromExtraData, with AIProcess::SetTarget, AIProcess::SetLowProcessFlag and the names of the callees)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e20000_8_o2.cpp:298 (AIProcess::CheckforNewPackage and the names of its callees)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404c0000_8_o2.cpp:630 (TESForm::AsActor)
// ActorProcess, ActorProcess::middleLow, ActorProcess::middleHigh, ActorProcess::high, ActorProcess::currentPackage, ActorProcess::lowProcessFlags, ActorPackage, ActorPackage::packageLock, ActorPackage::package, ActorPackage::data, ActorPackage::target, ActorPackage::currentProcedureIndex, ActorPackage::packageStartTime, ActorPackage::modifiedPackageFlag, ActorPackage::modifiedInterruptFlag, ActorPackage::actorPackageFlags, ActorPackage::preferredSpeed, ActorPackageData, LowProcessFlags, kTargetActivated, kCurrentActionComplete, kPackageDoneOnce, kPackageIdleDone: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorProcess::target: CRASHLOGGER_PDB(59818@2026.10.24); from the merged skyrim/ai/ActorProcess_720580.h
// BaseExtraList, BaseExtraList::data, BaseExtraList::presence, BaseExtraList::PresenceBitfield, ExtraDataList::_extraData, ExtraDataList::_lock: CRASHLOGGER_PDB(59818@2026.10.24); the list has a virtual destructor in this build, so it is 0x20 bytes
// BSExtraData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); named only
// BSReadWriteLock: from bscore/BSReadWriteLock.h, labelled there
// MiddleLowProcessData, MiddleLowProcessData::hourPackageEvaluated: CRASHLOGGER_PDB(59818@2026.10.24)
// MiddleHighProcessData, HighProcessData: CRASHLOGGER_PDB(59818@2026.10.24); named only
// TESObjectREFR, TESObjectREFR::extraList, TESObjectREFR::refScale, TESObjectREFR::modelState, TESObjectREFR::preDestroyed, Actor, Actor::currentProcess, ExtraDataList, TESPackage, TESPackage::procedureType, ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views; the members not used here are only partly named
// AIProcess::LoadPackageFromExtraData, AIProcess::ClearCurrentDataforProcess, AIProcess::SetTarget, AIProcess::SetTarget_MiddleHigh, AIProcess::ClearTarget_MiddleHigh, AIProcess::SetLowProcessFlag, AIProcess::SetSandboxLocation, AIProcess::CheckforNewPackage, AIProcess::CheckforNewPackage_High, AIProcess::CheckforNewPackage_MiddleHigh, AIProcess::CheckforNewPackage_Priv: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the sibling calls the class AIProcess, here ActorProcess
// ActorPackage::InitFromPackage, ActorPackage::ReplaceInstanceData, ActorPackage::Clear, Actor::AddChangeFlagsForPackage, Procedure, Procedure::GetProcedureCount, IAIWorldLocation: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// GetPackageExtra, GetPackageExtraTarget, GetPackageExtraIndex, GetPackageExtraComplete, GetPackageExtraActivate, GetPackageExtraDoneOnce, RemovePackageExtra, RemovePackageStartLocation, GetActorPackageData, SetActorPackageData, RemoveActorPackageData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ActorProcess::ClearTarget: GUESS(low); the sibling has this test written out in the function
// RefHandleValue6eac50: STANDIN GUESS(low); the shared handle with a copy constructor of its own, so that it is returned in memory and copied for a call that takes it by value
// kNoProcedure, g_invalidHandle219e55c, unk*, a_* parameter names: GUESS(low)
// NiPointer, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// Calendar, g_calendar21a05d0: from skyrim_shared/world/Calendar_785fe0.h, labelled there
// TESForm::AsActor: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the sibling uses the same name
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); this class and the types declared with it are labelled in the included skyrim_shared/forms/TESForm.h
// TESForm::formType, FormType, FormType::ActorCharacter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/forms/TESForm.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSReadWriteLock.h"
#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"
#include "../../skyrim_shared/world/Calendar_785fe0.h"
#include "../../skyrim_shared/forms/TESForm.h"

class Actor;
class ActorProcess;
class BSExtraData;
class IAIWorldLocation;
class TESObjectREFR;
struct ActorPackageData;
struct HighProcessData;
struct MiddleHighProcessData;

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;

extern const ObjectRefHandle g_invalidHandle219e55c;  // data at 0x219e55c

struct RefHandleValue6eac50 : ObjectRefHandle
{
    RefHandleValue6eac50(const RefHandleValue6eac50& a_rhs) { handle = a_rhs.handle; }
};

class TESPackage : public TESForm
{
public:
    static constexpr std::int32_t kNoProcedure = -1;

    std::uint8_t unk20[0xB8];    // 20
    std::int32_t procedureType;  // D8
};
static_assert(offsetof(TESPackage, procedureType) == 0xD8, "TESPackage::procedureType offset");

class Procedure
{
public:
    // How many procedures a package of the given type runs through.
    static std::int32_t GetProcedureCount(std::int32_t a_procedureType);  // callee at 0x779d70
};

// The records of extra data, and the bits that say which kinds are present.
class BaseExtraList
{
public:
    struct PresenceBitfield;

    virtual ~BaseExtraList();  // 00

    BSExtraData*      data;      // 08
    PresenceBitfield* presence;  // 10
};
static_assert(sizeof(BaseExtraList) == 0x18, "BaseExtraList size");

// The extra data saved with a reference; here the package an actor was running.
class ExtraDataList
{
public:
    TESPackage*          GetPackageExtra() const;                       // callee at 0x164cc0
    RefHandleValue6eac50 GetPackageExtraTarget() const;                 // callee at 0x164db0
    std::int32_t         GetPackageExtraIndex() const;                  // callee at 0x164d80
    bool                 GetPackageExtraComplete() const;               // callee at 0x164cf0
    bool                 GetPackageExtraActivate() const;               // callee at 0x164d20
    bool                 GetPackageExtraDoneOnce() const;               // callee at 0x1623e0
    void                 RemovePackageExtra();                          // callee at 0x16e9f0
    void                 RemovePackageStartLocation();                  // callee at 0x16e950
    ActorPackageData*    GetActorPackageData() const;                   // callee at 0x16db10
    void                 SetActorPackageData(ActorPackageData* a_data);  // callee at 0x16da20
    void                 RemoveActorPackageData();                      // callee at 0x16db40

    BaseExtraList   _extraData;  // 00
    BSReadWriteLock _lock;       // 18
};
static_assert(sizeof(ExtraDataList) == 0x20, "ExtraDataList size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    std::uint8_t  unk30[0x40];   // 30
    ExtraDataList extraList;     // 70
    std::uint16_t refScale;      // 90
    std::uint8_t  modelState;    // 92
    bool          preDestroyed;  // 93
    std::uint32_t unk94;         // 94
    std::uint64_t unk98;         // 98
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

class Actor : public TESObjectREFR
{
public:
    void AddChangeFlagsForPackage(TESPackage* a_package);  // callee at 0x6a1bd0; the body is empty

    std::uint8_t  unkA0[0x58];     // A0
    ActorProcess* currentProcess;  // F8
};
static_assert(offsetof(Actor, extraList) == 0x70, "Actor::extraList offset");
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

inline Actor* TESForm::AsActor()
{
    return formType == FormType::ActorCharacter ? static_cast<Actor*>(this) : nullptr;
}

struct ActorPackage
{
    void InitFromPackage(TESPackage* a_package, TESObjectREFR* a_target, Actor& a_actor);  // callee at 0x6e0420
    void ReplaceInstanceData(ActorPackageData* a_data);                                    // callee at 0x6e0600
    void Clear(Actor& a_actor);                                                            // callee at 0x6e0210

    std::uint64_t     packageLock;            // 00
    TESPackage*       package;                // 08
    ActorPackageData* data;                   // 10
    ObjectRefHandle   target;                 // 18
    std::int32_t      currentProcedureIndex;  // 1C
    float             packageStartTime;       // 20
    std::uint32_t     modifiedPackageFlag;    // 24
    std::uint16_t     modifiedInterruptFlag;  // 28
    std::uint8_t      actorPackageFlags;      // 2A
    std::uint8_t      preferredSpeed;         // 2B
    std::uint32_t     unk2C;                  // 2C
};
static_assert(sizeof(ActorPackage) == 0x30, "ActorPackage size");

struct MiddleLowProcessData
{
    std::int32_t hourPackageEvaluated;  // 0
};
static_assert(sizeof(MiddleLowProcessData) == 0x4, "MiddleLowProcessData size");

// What the game keeps about an actor that it simulates.
class ActorProcess
{
public:
    enum LowProcessFlags : std::uint8_t
    {
        kTargetActivated = 1 << 0,
        kCurrentActionComplete = 1 << 1,
        kPackageDoneOnce = 1 << 5,
        kPackageIdleDone = 1 << 6,
    };

    // Takes up the package saved in the actor's extra data, or picks a new one when none was saved.
    void LoadPackageFromExtraData(Actor* a_actor);

    void ClearCurrentDataforProcess(Actor* a_actor);                             // callee at 0x726820
    void SetTarget_MiddleHigh(Actor* a_actor, RefHandleValue6eac50 a_target);    // callee at 0x720440
    void ClearTarget_MiddleHigh();                                               // callee at 0x720580
    void SetSandboxLocation(const IAIWorldLocation* a_location);                 // callee at 0x6f2230
    bool CheckforNewPackage_High(Actor* a_actor, bool a_force);                  // callee at 0x70d050
    bool CheckforNewPackage_MiddleHigh(Actor* a_actor, bool a_force);            // callee at 0x72ef10
    bool CheckforNewPackage_Priv(Actor* a_actor, bool a_force);                  // callee at 0x6ece20

    void SetTarget(Actor* a_actor, const RefHandleValue6eac50& a_target)
    {
        if (middleHigh) {
            SetTarget_MiddleHigh(a_actor, a_target);
        } else {
            target = a_target;
        }
    }

    void ClearTarget()
    {
        if (middleHigh) {
            ClearTarget_MiddleHigh();
        } else {
            target = g_invalidHandle219e55c;
        }
    }

    void SetLowProcessFlag(LowProcessFlags a_flag, bool a_set)
    {
        if (a_set) {
            lowProcessFlags |= a_flag;
        } else {
            lowProcessFlags &= ~a_flag;
        }
    }

    // Looks for another package at the level of detail the actor is simulated with. Below the middle
    // high level this is done once an hour, unless it is forced or the actor has no package.
    bool CheckforNewPackage(Actor* a_actor, bool a_force)
    {
        if (high) {
            return CheckforNewPackage_High(a_actor, a_force);
        }
        if (middleHigh) {
            return CheckforNewPackage_MiddleHigh(a_actor, a_force);
        }
        if (middleLow) {
            const float hour = g_calendar21a05d0->GetHour();
            if (!a_force && currentPackage.package && middleLow->hourPackageEvaluated == static_cast<std::int32_t>(hour)) {
                return false;
            }
        }
        return CheckforNewPackage_Priv(a_actor, a_force);
    }

    MiddleLowProcessData*  middleLow;        // 000
    MiddleHighProcessData* middleHigh;       // 008
    HighProcessData*       high;             // 010
    ActorPackage           currentPackage;   // 018
    std::uint8_t           unk048[0xCC];     // 048
    ObjectRefHandle        target;           // 114
    std::uint8_t           unk118[0x1E];     // 118
    std::uint8_t           lowProcessFlags;  // 136
};
static_assert(offsetof(ActorProcess, currentPackage) == 0x18, "ActorProcess::currentPackage offset");
static_assert(offsetof(ActorProcess, target) == 0x114, "ActorProcess::target offset");
static_assert(offsetof(ActorProcess, lowProcessFlags) == 0x136, "ActorProcess::lowProcessFlags offset");
