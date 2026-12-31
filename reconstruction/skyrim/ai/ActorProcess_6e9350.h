// Source exposure: mixed (community declarations; the public Fallout 4 sibling, whose own version of this function was read after the first draft matched; CrashLogger PDB names and layout; the 2013 symbol map names through a merged header; the pinned image listing).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: ActorProcess::SetTarget, ActorProcess::SavePackageToExtraData and TESForm::AsActor correspond to the bodies cited below (CC0-1.0); drafted from the listing, then compared with them and named after them
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e20000_9_f4.cpp:142 (ActorProcess::SetTarget; the names of the callees and of SetTarget_MiddleHigh)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e20000_b_f4.cpp:122 (ActorProcess::SavePackageToExtraData)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404c0000_8_o2.cpp:630 (TESForm::AsActor)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140710000_7_o2.cpp:1082 (TESPackage::GetIsCreated; name only)
// ActorProcess, ActorProcess::middleLow, ActorProcess::middleHigh, ActorProcess::high, ActorProcess::currentPackage, ActorProcess::hourLastProcessed, ActorProcess::dateLastProcessed, ActorProcess::target, ActorProcess::lowProcessFlags, ActorPackage, ActorPackage::packageLock, ActorPackage::package, ActorPackage::data, ActorPackage::target, ActorPackage::currentProcedureIndex, ActorPackageData, LowProcessFlags, kTargetActivated, kCurrentActionComplete, kPackageDoneOnce: CRASHLOGGER_PDB(59818@2026.10.24); the date is a packed integer here, as the compared body stores it
// MiddleLowProcessData, MiddleHighProcessData, HighProcessData: CRASHLOGGER_PDB(59818@2026.10.24); named only
// BaseExtraList, BaseExtraList::data, BaseExtraList::presence, BaseExtraList::PresenceBitfield, ExtraDataList, ExtraDataList::_extraData, ExtraDataList::_lock: CRASHLOGGER_PDB(59818@2026.10.24); the list has a virtual destructor in this build, so it is 0x20 bytes
// BSExtraData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); named only
// BSReadWriteLock: from bscore/BSReadWriteLock.h, labelled there
// TESObjectREFR, TESObjectREFR::extraList, Actor, Actor::currentProcess, Actor::PutCreatedPackage, PACKAGE_DATA, PACKAGE_DATA::packFlags, PACKAGE_DATA::packType, PACKAGE_DATA::interruptOverrideType, PACKAGE_DATA::maxSpeed, PACKAGE_DATA::foBehaviorFlags, PACKAGE_DATA::packageSpecificFlags, TESPackage, TESPackage::packData, TESPackage::packLoc, TESPackage::packTarg, TESPackage::procedureType, ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, only the members used here are declared
// PackageLocation: CRASHLOGGER_PDB(59818@2026.10.24); named with its one callee
// AIProcess::CreateFollowforEscort, AIProcess::SetTarget, AIProcess::SavePackageToExtraData, AIProcess::SetTarget_MiddleHigh: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the sibling calls the class AIProcess, here ActorProcess
// PackageLocation::SetRadius, PackageTarget, PackageTarget::SetTargType, PackageTarget::SetTargReference, PackageTarget::SetTargValue, PackageTarget::GetTargValue, TESPackage::CreatePackage, TESPackage::SetPackType, TESPackage::SetPackageLocation, TESPackage::SetPackageTarget, TESPackage::CopyAllFlags, TESPackage::GetIsCreated, Actor::IsInSittingSleepingState, Actor::StandUp, Actor::AddFollower: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ExtraDataList::SetPackageExtra: SYMBOLS(tesv-2013-map); from the merged skyrim_shared/extradata/ExtraDataList_161610.h
// TESPackage::GetEscortFollowDistance: CRASHLOGGER_PDB(59818@2026.10.24)
// TESPackage::GetPackageLocation, TESPackage::GetPackageTarget, ActorProcess::SetTimeStamp, ActorProcess::GetTarget, ActorProcess::GetLowProcessFlag, ActorPackage::ClearPackageData, ExtraDataList::GetPackageData, ExtraDataList::SetPackageData, GetRefHandle240f50: GUESS(low)
// kPackageFollow, kPackFlags6, kProcedure6, kTargetReference, kPackageChange: GUESS(low)
// RefHandleValue6e9350: STANDIN GUESS(low); the shared handle with a copy constructor of its own, so that it is returned in memory and copied for a call
// g_player3230778, g_hour3244174, g_day3244178, g_year324417c, g_month20b6ec8: GUESS(low); the names the merged units use
// TargetPointer6e9350, currentTarget, packageData, Unk*, unk*, a_* parameter names: GUESS(low)
// HandleManager17ebe0, NiPointer, BSPointerHandle, BSPointerHandleSmartPointer, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// TESForm::AsActor: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the sibling uses the same name
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); this class and the types declared with it are labelled in the included skyrim_shared/forms/TESForm.h
// TESForm::formType, TESForm::AddChange, FormType, FormType::ActorCharacter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/forms/TESForm.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSReadWriteLock.h"
#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"
#include "../../skyrim_shared/forms/TESForm.h"

class Actor;
class ActorProcess;
class BSExtraData;
class TESObjectREFR;
struct HighProcessData;
struct MiddleHighProcessData;
struct MiddleLowProcessData;

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;

struct RefHandleValue6e9350 : ObjectRefHandle
{
    RefHandleValue6e9350(const ObjectRefHandle& a_rhs) { handle = a_rhs.handle; }
    RefHandleValue6e9350(const RefHandleValue6e9350& a_rhs) { handle = a_rhs.handle; }
};

RefHandleValue6e9350 GetRefHandle240f50(TESObjectREFR* a_ref);  // callee at 0x240f50

extern Actor*       g_player3230778;  // data at 0x3230778; the player character
extern float        g_hour3244174;    // data at 0x3244174
extern std::int8_t  g_day3244178;     // data at 0x3244178
extern std::int32_t g_year324417c;    // data at 0x324417c
extern std::int32_t g_month20b6ec8;   // data at 0x20b6ec8

// Where a package takes place.
class PackageLocation
{
public:
    void SetRadius(std::uint32_t a_radius);  // callee at 0x4a3530
};

// What a package is about: a reference and one value.
class PackageTarget
{
public:
    static constexpr std::uint32_t kTargetReference = 0;

    void         SetTargType(std::uint32_t a_type);             // callee at 0x4a5bd0
    void         SetTargReference(TESObjectREFR* a_reference);  // callee at 0x4a5c40
    std::int32_t GetTargValue() const;                          // callee at 0x4a5ba0
    void         SetTargValue(std::int32_t a_value);            // callee at 0x4a5cf0
};

// The general settings of a package.
struct PACKAGE_DATA
{
    std::uint32_t packFlags;              // 00
    std::uint8_t  packType;               // 04
    std::uint8_t  interruptOverrideType;  // 05
    std::uint8_t  maxSpeed;               // 06
    std::uint8_t  unk07;                  // 07
    std::uint16_t foBehaviorFlags;        // 08
    std::uint16_t packageSpecificFlags;   // 0A
};
static_assert(sizeof(PACKAGE_DATA) == 0xC, "PACKAGE_DATA size");

class TESPackage : public TESForm
{
public:
    static constexpr std::uint32_t kPackageFollow = 1;
    // The flags of a package that the game creates.
    static constexpr std::uint32_t kPackFlags6 = 6;
    // The procedure set given to the created package.
    static constexpr std::int32_t kProcedure6 = 6;

    static TESPackage* CreatePackage(std::uint32_t a_type);              // callee at 0x496a80
    void               SetPackType(std::uint32_t a_type);                // callee at 0x497810
    void               SetPackageLocation(PackageLocation* a_location);  // callee at 0x497dd0
    void               SetPackageTarget(PackageTarget* a_target);        // callee at 0x4982d0
    void               CopyAllFlags(const TESPackage* a_other);          // callee at 0x496fb0
    bool               GetIsCreated() const;                             // callee at 0x497360
    std::int32_t       GetEscortFollowDistance() const;                  // callee at 0x49cf90

    PackageLocation* GetPackageLocation() const { return packLoc; }
    PackageTarget*   GetPackageTarget() const { return packTarg; }

    PACKAGE_DATA     packData;       // 20
    std::uint32_t    unk2C;          // 2C
    void*            unk30;          // 30
    PackageLocation* packLoc;        // 38
    PackageTarget*   packTarg;       // 40
    std::uint8_t     unk48[0x90];    // 48
    std::int32_t     procedureType;  // D8
};
static_assert(offsetof(TESPackage, packLoc) == 0x38, "TESPackage::packLoc offset");
static_assert(offsetof(TESPackage, procedureType) == 0xD8, "TESPackage::procedureType offset");

// What a running package keeps beside its form.
struct ActorPackageData
{
    virtual ~ActorPackageData();  // 00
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

// The extra data saved with a reference; here the package an actor was running.
class ExtraDataList
{
public:
    void SetPackageExtra(TESPackage* a_package, std::int32_t a_index, const ObjectRefHandle& a_target, bool a_actionComplete, bool a_activated, bool a_doneOnce);  // callee at 0x1618c0
    ActorPackageData* GetPackageData() const;                    // callee at 0x16db10
    void              SetPackageData(ActorPackageData* a_data);  // callee at 0x16da20

    BaseExtraList   _extraData;  // 00
    BSReadWriteLock _lock;       // 18
};
static_assert(sizeof(ExtraDataList) == 0x20, "ExtraDataList size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    // The change that records a saved package.
    static constexpr std::uint32_t kPackageChange = 0x80000000;

    virtual void Unk3B();  // 3B
    virtual void Unk3C();  // 3C
    virtual void Unk3D();  // 3D
    virtual void Unk3E();  // 3E
    virtual void Unk3F();  // 3F
    virtual void Unk40();  // 40
    virtual void Unk41();  // 41
    virtual void Unk42();  // 42
    virtual void Unk43();  // 43
    virtual void Unk44();  // 44
    virtual void Unk45();  // 45
    virtual void Unk46();  // 46
    virtual void Unk47();  // 47
    virtual void Unk48();  // 48
    virtual void Unk49();  // 49
    virtual void Unk4A();  // 4A
    virtual void Unk4B();  // 4B
    virtual void Unk4C();  // 4C
    virtual void Unk4D();  // 4D
    virtual void Unk4E();  // 4E
    virtual void Unk4F();  // 4F
    virtual void Unk50();  // 50
    virtual void Unk51();  // 51
    virtual void Unk52();  // 52
    virtual void Unk53();  // 53
    virtual void Unk54();  // 54
    virtual void Unk55();  // 55
    virtual void Unk56();  // 56
    virtual void Unk57();  // 57
    virtual void Unk58();  // 58
    virtual void Unk59();  // 59
    virtual void Unk5A();  // 5A
    virtual void Unk5B();  // 5B
    virtual void Unk5C();  // 5C
    virtual void Unk5D();  // 5D
    virtual void Unk5E();  // 5E
    virtual void Unk5F();  // 5F
    virtual void Unk60();  // 60
    virtual void Unk61();  // 61
    virtual void Unk62();  // 62
    virtual void Unk63();  // 63
    virtual void Unk64();  // 64
    virtual void Unk65();  // 65
    virtual void Unk66();  // 66
    virtual void Unk67();  // 67
    virtual void Unk68();  // 68
    virtual void Unk69();  // 69
    virtual void Unk6A();  // 6A
    virtual void Unk6B();  // 6B
    virtual void Unk6C();  // 6C
    virtual void Unk6D();  // 6D
    virtual void Unk6E();  // 6E
    virtual void Unk6F();  // 6F
    virtual void Unk70();  // 70
    virtual void Unk71();  // 71
    virtual void Unk72();  // 72
    virtual void Unk73();  // 73
    virtual void Unk74();  // 74
    virtual void Unk75();  // 75
    virtual void Unk76();  // 76
    virtual void Unk77();  // 77
    virtual void Unk78();  // 78
    virtual void Unk79();  // 79
    virtual void Unk7A();  // 7A
    virtual void Unk7B();  // 7B
    virtual void Unk7C();  // 7C
    virtual void Unk7D();  // 7D
    virtual void Unk7E();  // 7E
    virtual void Unk7F();  // 7F
    virtual void Unk80();  // 80
    virtual void Unk81();  // 81
    virtual void Unk82();  // 82
    virtual void Unk83();  // 83
    virtual void Unk84();  // 84
    virtual void Unk85();  // 85
    virtual void Unk86();  // 86
    virtual void Unk87();  // 87
    virtual void Unk88();  // 88
    virtual void Unk89();  // 89
    virtual void Unk8A();  // 8A
    virtual void Unk8B();  // 8B
    virtual void Unk8C();  // 8C
    virtual void Unk8D();  // 8D
    virtual void Unk8E();  // 8E
    virtual void Unk8F();  // 8F
    virtual void Unk90();  // 90
    virtual void Unk91();  // 91
    virtual void Unk92();  // 92
    virtual void Unk93();  // 93
    virtual void Unk94();  // 94
    virtual void Unk95();  // 95
    virtual void Unk96();  // 96
    virtual void Unk97();  // 97
    virtual void Unk98();  // 98
    virtual void Unk99();  // 99
    virtual void Unk9A();  // 9A
    virtual void Unk9B();  // 9B
    virtual void Unk9C();  // 9C
    virtual void Unk9D();  // 9D
    virtual void Unk9E();  // 9E
    virtual void Unk9F();  // 9F
    virtual void UnkA0();  // A0
    virtual void UnkA1();  // A1

    std::uint8_t  unk30[0x40];  // 30
    ExtraDataList extraList;    // 70
};

class Actor : public TESObjectREFR
{
public:
    virtual void UnkA2();  // A2
    virtual void UnkA3();  // A3
    virtual void UnkA4();  // A4
    virtual void UnkA5();  // A5
    virtual void UnkA6();  // A6
    virtual void UnkA7();  // A7
    virtual void UnkA8();  // A8
    virtual void UnkA9();  // A9
    virtual void UnkAA();  // AA
    virtual void UnkAB();  // AB
    virtual void UnkAC();  // AC
    virtual void UnkAD();  // AD
    virtual void UnkAE();  // AE
    virtual void UnkAF();  // AF
    virtual void UnkB0();  // B0
    virtual void UnkB1();  // B1
    virtual void UnkB2();  // B2
    virtual void UnkB3();  // B3
    virtual void UnkB4();  // B4
    virtual void UnkB5();  // B5
    virtual void UnkB6();  // B6
    virtual void UnkB7();  // B7
    virtual void UnkB8();  // B8
    virtual void UnkB9();  // B9
    virtual void UnkBA();  // BA
    virtual void UnkBB();  // BB
    virtual void UnkBC();  // BC
    virtual void UnkBD();  // BD
    virtual void UnkBE();  // BE
    virtual void UnkBF();  // BF
    virtual void UnkC0();  // C0
    virtual void UnkC1();  // C1
    virtual void UnkC2();  // C2
    virtual void UnkC3();  // C3
    virtual void UnkC4();  // C4
    virtual void UnkC5();  // C5
    virtual void UnkC6();  // C6
    virtual void UnkC7();  // C7
    virtual void UnkC8();  // C8
    virtual void UnkC9();  // C9
    virtual void UnkCA();  // CA
    virtual void UnkCB();  // CB
    virtual void UnkCC();  // CC
    virtual void UnkCD();  // CD
    virtual void UnkCE();  // CE
    virtual void UnkCF();  // CF
    virtual void UnkD0();  // D0
    virtual void UnkD1();  // D1
    virtual void UnkD2();  // D2
    virtual void UnkD3();  // D3
    virtual void UnkD4();  // D4
    virtual void UnkD5();  // D5
    virtual void UnkD6();  // D6
    virtual void UnkD7();  // D7
    virtual void UnkD8();  // D8
    virtual void UnkD9();  // D9
    virtual void UnkDA();  // DA
    virtual void UnkDB();  // DB
    virtual void UnkDC();  // DC
    virtual void UnkDD();  // DD
    virtual void StandUp();                                                                         // DE
    virtual void PutCreatedPackage(TESPackage* a_package, bool a_tempPackage, bool a_createdPackage);  // DF

    bool IsInSittingSleepingState(bool a_checkGettingUp);  // callee at 0x679460
    void AddFollower(Actor* a_follower, float a_radius);  // callee at 0x69fea0

    std::uint8_t  unk90[0x68];     // 90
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
    void ClearPackageData();  // callee at 0x6e0610; forgets the data without deleting it

    std::uint64_t     packageLock;            // 00
    TESPackage*       package;                // 08
    ActorPackageData* data;                   // 10
    ObjectRefHandle   target;                 // 18
    std::int32_t      currentProcedureIndex;  // 1C
    std::uint8_t      unk20[0x10];            // 20
};
static_assert(sizeof(ActorPackage) == 0x30, "ActorPackage size");

using TargetPointer6e9350 = BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>>;

// What the game keeps about an actor that it simulates.
class ActorProcess
{
public:
    enum LowProcessFlags : std::uint8_t
    {
        kTargetActivated = 1 << 0,
        kCurrentActionComplete = 1 << 1,
        kPackageDoneOnce = 1 << 5,
    };

    // Makes the actor that is escorted follow the escorting one.
    void CreateFollowforEscort(Actor* a_actor, TESPackage* a_escort);

    void SetTarget_MiddleHigh(Actor* a_actor, RefHandleValue6e9350 a_target);  // callee at 0x720440

    RefHandleValue6e9350 GetTarget() const { return target; }

    void SetTarget(Actor* a_actor, const RefHandleValue6e9350& a_target)
    {
        if (middleHigh) {
            SetTarget_MiddleHigh(a_actor, a_target);
        } else {
            target = a_target;
        }
    }

    bool GetLowProcessFlag(LowProcessFlags a_flag) const { return (lowProcessFlags & a_flag) != 0; }

    // Marks the process as brought up to date now; the date is packed as year, month and day.
    void SetTimeStamp()
    {
        hourLastProcessed = g_hour3244174;
        dateLastProcessed = (((g_year324417c << 4) | g_month20b6ec8) << 9) | g_day3244178;
    }

    // Keeps the current package and its progress in the actor's extra data; created packages are not kept.
    void SavePackageToExtraData(Actor* a_actor)
    {
        if (currentPackage.package && !currentPackage.package->GetIsCreated()) {
            // The target is held while its handle is saved.
            const TargetPointer6e9350 currentTarget(target);
            ExtraDataList&            extraList = a_actor->extraList;
            extraList.SetPackageExtra(currentPackage.package, currentPackage.currentProcedureIndex, GetTarget(),
                GetLowProcessFlag(kCurrentActionComplete), GetLowProcessFlag(kTargetActivated), GetLowProcessFlag(kPackageDoneOnce));
            a_actor->AddChange(TESObjectREFR::kPackageChange);

            ActorPackageData* const packageData = currentPackage.data;
            if (packageData) {
                currentPackage.ClearPackageData();
                delete extraList.GetPackageData();
                extraList.SetPackageData(packageData);
            }
        }
    }

    MiddleLowProcessData*  middleLow;          // 000
    MiddleHighProcessData* middleHigh;         // 008
    HighProcessData*       high;               // 010
    ActorPackage           currentPackage;     // 018
    float                  hourLastProcessed;  // 048
    std::int32_t           dateLastProcessed;  // 04C
    std::uint8_t           unk050[0xC4];       // 050
    ObjectRefHandle        target;             // 114
    std::uint8_t           unk118[0x1E];       // 118
    std::uint8_t           lowProcessFlags;    // 136
};
static_assert(offsetof(ActorProcess, currentPackage) == 0x18, "ActorProcess::currentPackage offset");
static_assert(offsetof(ActorProcess, target) == 0x114, "ActorProcess::target offset");
static_assert(offsetof(ActorProcess, lowProcessFlags) == 0x136, "ActorProcess::lowProcessFlags offset");
