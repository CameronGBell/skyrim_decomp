// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the executable's run-time type information; the private Fallout 4 sibling through a merged header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorProcess, ActorProcess::high, HighProcessData, ActorPackage, ActorPackage::modifiedPackageFlag, ActorPackage::preferredSpeed: CRASHLOGGER_PDB(59818@2026.10.24); partial views
// HighProcessData::unk45C: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a byte whose meaning is not known
// ActorPackage::packageLock, ActorPackage::package, ActorPackage::data, ActorPackage::target, ActorPackage::currentProcedureIndex, ActorPackage::packageStartTime, ActorPackage::modifiedInterruptFlag, ActorPackage::actorPackageFlags: CRASHLOGGER_PDB(59818@2026.10.24); target is kept as the plain handle value
// ActorPackageData, TESPackage: CRASHLOGGER_PDB(59818@2026.10.24)
// BSSpinLock: CRASHLOGGER_PDB(59818@2026.10.24); the PDB has the same class; declared in the included bscore/BSSpinLock.h
// BSSpinLock: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included bscore/BSSpinLock.h
// ActorProcess::middleLow, ActorProcess::middleHigh, MiddleLowProcessData, MiddleHighProcessData: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorPackage::kPreferredSpeedBit: GUESS(low); the number of the bit that the community headers call the preferred speed flag of a package
// ActorProcess::GetCurrentPackage: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorProcess::SetMovementSpeed, a_actor, a_speedIdx: GUESS(low); the names the merged callers skyrim_shared/refs/TESObjectREFR_6b2000.h and skyrim/ai/AIProcess_6ed650.h use
// ActorPackage::HasPreferredSpeed, a_usePreferredSpeed, kDefaultMoveMode, kKeptMoveModeBits: GUESS(low)
// TESForm, TESObjectREFR, MagicTarget, ActorValueOwner, ActorState, Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the bases and the data members, without the virtual functions that are not used here
// TESForm::sourceFiles, TESForm::formFlags, TESForm::formID, TESForm::inGameFormFlags, TESForm::formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSAnimationGraphEvent, IAnimationGraphManagerHolder, TESBoundObject, TESObjectCELL: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// OBJ_REFR, OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, TESObjectREFR::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::parentCell, TESObjectREFR::loadedData, TESObjectREFR::extraList, TESObjectREFR::refScale, TESObjectREFR::modelState, TESObjectREFR::preDestroyed: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraDataList, BaseExtraList, BSExtraData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BaseExtraList::data, BaseExtraList::presence, ExtraDataList::_extraData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraDataList::lockOwner, ExtraDataList::lockCount: GUESS(low); the two words of the read-write lock
// MagicTarget::postUpdateDispelList, MagicTarget::flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorState::actorState1, ActorState::actorState2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); kept as plain words here, the community type splits them into bit fields
// Actor::GetMount, a_outMount: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the merged unit skyrim/ai/Actor_6d3890.cpp defines it
// ActorState::GetMoveModeForMaxSpeed: SIBLING(fo4-private@1b765c70, author-permission); from the merged skyrim_shared/actors/ActorState_6e1410.h
// ActorState::DoSetMoveMode: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorState::Function6e14f0, Actor::GetPathingRequest6a5bc0, Actor::GetStrideScale6860d0, Actor::Function6861a0, Actor::Function6861e0, Actor::Function686220: GUESS(low); the names that merged units use for these callees
// BSPathingRequest: EXE_RTTI STANDIN; partial view
// BSPathingRequest::defaultParameters: CRASHLOGGER_PDB(59818@2026.10.24)
// IMovementParameters, MovementParameters: EXE_RTTI STANDIN; named by the type descriptors of the virtual table that the compared function installs
// IMovementParameters::GetParam10, IMovementParameters::GetParam14, IMovementParameters::GetParam18, IMovementParameters::GetParam20, IMovementParameters::GetParam1C, IMovementParameters::GetType: GUESS(low); the slots return these members and the type checksum
// MovementParameters::GetStaticType, MovementParameters::Set, param10, param14, param18, param1C, param20: GUESS(low); the members are named as in the merged unmapped/support/BSTDerivedCreator_MovementParameters_IMovementParameters__78f990.h
// a_param* parameter names, a_mode, a_speed, a_doubled, a_plain, a_request, unk*: GUESS(low)
// NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTEventSink: from bscore/BSTEventSink.h, labelled there
// BSTSmartPointer, BSIntrusiveRefCounted: from bscore/BSTSmartPointer_739a40.h, labelled there; NiPointer, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1406dbfd0.cpp:332 resembles MovementParameters::Set (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTEventSink.h"
#include "../../bscore/BSTSmartPointer_739a40.h"
#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"
#include "../../skyrim_shared/actors/TESForm_2b67f0.h"
#include "../../bscore/BSSpinLock.h"

// The speeds that the movement system reads for a mover.
class IMovementParameters : public BSIntrusiveRefCounted
{
public:
    // Starts without holders.
    IMovementParameters() { _refCount = 0; }

    virtual ~IMovementParameters();            // 00
    virtual float         GetParam10() const;  // 01
    virtual float         GetParam14() const;  // 02
    virtual float         GetParam18() const;  // 03
    virtual float         GetParam20() const;  // 04
    virtual float         GetParam1C() const;  // 05
    virtual std::uint32_t GetType() const;     // 06
};
static_assert(sizeof(IMovementParameters) == 0x10, "IMovementParameters size");

// Movement speeds kept as plain numbers.
class MovementParameters : public IMovementParameters
{
public:
    MovementParameters(float a_param10, float a_param14, float a_param18, float a_param1C, float a_param20) :
        param10(a_param10),
        param14(a_param14),
        param18(a_param18),
        param1C(a_param1C),
        param20(a_param20)
    {
    }

    ~MovementParameters() override;             // 00
    float         GetParam10() const override;  // 01
    float         GetParam14() const override;  // 02
    float         GetParam18() const override;  // 03
    float         GetParam20() const override;  // 04
    float         GetParam1C() const override;  // 05
    std::uint32_t GetType() const override;     // 06

    static std::uint32_t GetStaticType();  // callee at 0x472940

    void Set(float a_param10, float a_param14, float a_param18, float a_param1C, float a_param20)
    {
        param10 = a_param10;
        param14 = a_param14;
        param18 = a_param18;
        param1C = a_param1C;
        param20 = a_param20;
    }

    float param10;  // 10
    float param14;  // 14
    float param18;  // 18
    float param1C;  // 1C
    float param20;  // 20
};
static_assert(offsetof(MovementParameters, param10) == 0x10, "MovementParameters::param10 offset");
static_assert(sizeof(MovementParameters) == 0x28, "MovementParameters size");

// What a path search is asked for.
class BSPathingRequest : public BSIntrusiveRefCounted
{
public:
    virtual ~BSPathingRequest();  // 00

    std::uint64_t                        unk10[0x1D];        // 10
    BSTSmartPointer<IMovementParameters> defaultParameters;  // F8
};
static_assert(offsetof(BSPathingRequest, defaultParameters) == 0xF8, "BSPathingRequest::defaultParameters offset");

class BSExtraData;
class TESBoundObject;
class TESObjectCELL;
struct BSAnimationGraphEvent;

class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();  // 00
};

// A point or a set of three angles.
struct NiPoint3
{
    float x;  // 0
    float y;  // 4
    float z;  // 8
};

// The first of the optional data, and which kinds are there.
struct BaseExtraList
{
    BSExtraData* data;      // 00
    void*        presence;  // 08
};

// The optional data of a reference, with its lock.
class ExtraDataList
{
public:
    BaseExtraList _extraData;  // 00
    std::uint32_t lockOwner;   // 10
    std::int32_t  lockCount;   // 14
};
static_assert(sizeof(ExtraDataList) == 0x18, "ExtraDataList size");

// What a reference places, and where.
struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

class TESObjectREFR :
    public TESForm,
    public BSHandleRefObject,
    public BSTEventSink<BSAnimationGraphEvent>,
    public IAnimationGraphManagerHolder
{
public:
    OBJ_REFR       data;          // 40
    TESObjectCELL* parentCell;    // 60
    void*          loadedData;    // 68
    ExtraDataList  extraList;     // 70
    std::uint64_t  unk88;         // 88
    std::uint16_t  refScale;      // 90
    std::int8_t    modelState;    // 92
    bool           preDestroyed;  // 93
    std::uint32_t  unk94;         // 94
    std::uint64_t  unk98;         // 98
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

class MagicTarget
{
public:
    virtual ~MagicTarget();  // 00

    void*         postUpdateDispelList;  // 08
    std::uint8_t  flags;                 // 10
    std::uint8_t  unk11;                 // 11
    std::uint16_t unk12;                 // 12
    std::uint32_t unk14;                 // 14
};
static_assert(sizeof(MagicTarget) == 0x18, "MagicTarget size");

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();  // 00
};

class ActorState
{
public:
    // The move mode used when no speed is asked for.
    static constexpr std::uint16_t kDefaultMoveMode = 0x40;
    // The move mode bits that stay when another speed is chosen.
    static constexpr std::uint16_t kKeptMoveModeBits = 0xE00;

    virtual ~ActorState();  // 00

    std::uint16_t GetMoveModeForMaxSpeed(std::uint8_t a_speed);  // callee at 0x6e1410
    bool          DoSetMoveMode(std::uint16_t a_mode);           // callee at 0x6e1490
    std::uint16_t Function6e14f0() const;                        // callee at 0x6e14f0; the current move mode

    std::uint32_t actorState1;  // 08
    std::uint32_t actorState2;  // 0C
};
static_assert(sizeof(ActorState) == 0x10, "ActorState size");

class Actor : public TESObjectREFR, public MagicTarget, public ActorValueOwner, public ActorState
{
public:
    bool  GetMount(NiPointer<Actor>& a_outMount);                               // callee at 0x6d3890; the actor itself when it has no mount
    bool  GetPathingRequest6a5bc0(BSTSmartPointer<BSPathingRequest>& a_request);  // callee at 0x6a5bc0
    float GetStrideScale6860d0(bool a_doubled, bool a_plain);                   // callee at 0x6860d0
    float Function6861a0();                                                     // callee at 0x6861a0
    float Function6861e0();                                                     // callee at 0x6861e0
    float Function686220();                                                     // callee at 0x686220
};

class ActorPackageData;
class TESPackage;

// The package that an actor runs.
class ActorPackage
{
public:
    // The bit of the package flags that says the package names a speed.
    static constexpr std::uint32_t kPreferredSpeedBit = 13;

    bool HasPreferredSpeed() const { return ((modifiedPackageFlag >> kPreferredSpeedBit) & 1) != 0; }

    BSSpinLock        packageLock;            // 00
    TESPackage*       package;                // 08
    ActorPackageData* data;                   // 10
    std::uint32_t     target;                 // 18
    std::int32_t      currentProcedureIndex;  // 1C
    float             packageStartTime;       // 20
    std::uint32_t     modifiedPackageFlag;    // 24
    std::uint16_t     modifiedInterruptFlag;  // 28
    std::uint8_t      actorPackageFlags;      // 2A
    std::uint8_t      preferredSpeed;         // 2B
};
static_assert(offsetof(ActorPackage, preferredSpeed) == 0x2B, "ActorPackage::preferredSpeed offset");

// What the game keeps only for an actor that is near the player.
struct HighProcessData
{
    std::uint8_t unk000[0x45C];  // 000
    bool         unk45C;         // 45C
};
static_assert(offsetof(HighProcessData, unk45C) == 0x45C, "HighProcessData::unk45C offset");

struct MiddleHighProcessData;
struct MiddleLowProcessData;

// What the game keeps about an actor that it simulates.
class ActorProcess
{
public:
    // Sets the move mode of an actor, or of its mount, and passes the matching speeds to the path it follows.
    void SetMovementSpeed(Actor* a_actor, std::uint32_t a_speedIdx, bool a_usePreferredSpeed);

    ActorPackage* GetCurrentPackage();  // callee at 0x7220d0

    MiddleLowProcessData*  middleLow;   // 000
    MiddleHighProcessData* middleHigh;  // 008
    HighProcessData*       high;        // 010
};
static_assert(offsetof(ActorProcess, high) == 0x10, "ActorProcess::high offset");
