// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names; Fallout 4 and Fallout: New Vegas sibling names; merged units of this project; the sources the included headers name).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies; the package building steps have the order of the merged unit skyrim_shared/actors/Actor_690780; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Actor::GetCurrentPackage, TESPackage::IsWeaponsUnequipped and TESPackage::SetWeaponsUnequipped follow the merged skyrim_shared/actors/Actor_690780.h, TESPackage::IsWeaponDrawn and TESPackage::SetWeaponDrawn the merged skyrim/ai/ActorProcess_6f3370.h, TestBit the merged skyrim/ai/Actor_683c70.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d80000_7_f4.cpp:484 resembles Actor::GetCurrentPackage (CC0-1.0; reported by the origin check; the body here follows the merged unit named above)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d95240.cpp:1117 resembles TestBit (CC0-1.0; reported by the origin check; the body here follows the merged unit named above)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles TestBit (CC0-1.0; reported by the origin check; the body here follows the merged unit named above)
// TESObjectREFR, Actor, PlayerCharacter, TESPackage, AlarmPackage, FleePackage, BGSScene, Setting: STANDIN EXE_RTTI COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, only what this function uses is declared
// ActorProcess: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial view
// ExtraDataList, Crime, PACKAGE_DATA, PackageLocation, ActorState1, TESFaction, TESObjectCELL: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// PackageTarget: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial view
// ActorHandle, ObjectRefHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::ModCrimeGoldValue, Actor::RemoveCrimeGoldValue, Actor::InitiateFlee, Actor::InitiateGetUpPackage, Actor::PutCreatedPackage, Actor::IsInCombat, Actor::IsDead, Actor::GetLifeState, Actor::GetSitSleepState, TESObjectREFR::GetCurrentScene: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); with their parameter names
// a_faction, a_violent, a_amount, a_notEssential, a_fleeRef, a_runOnce, a_knows, a_combatMode, a_cell, a_ref, a_fleeFromDist, a_fleeToDist, a_package, a_tempPackage, a_createdPackage, a_crime, a_type, a_delta: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Setting::Data, Setting::data, Setting::Unk_01, Setting::name: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ACTOR_LIFE_STATE, kUnconcious, kRestrained, SIT_SLEEP_STATE, kIsSleeping, lifeState, sitSleepState, actorState1, boolBits, boolFlags, currentProcess, extraList, IsGuard, BGSScene::flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kMustComplete, packData, packFlags, packType, packTarg, procedureType, Crime::crimeFaction: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PACKAGE_PROCEDURE_TYPE_ba5a54aa: from generated/crashlogger_pdb/types, labelled there
// TESPackage::IsInterruptPackage, ExtraDataList::GetPackage, PackageLocation::~PackageLocation, PackageLocation::SetLocReference, PackageLocation::locType, PackageLocation::rad, PackageLocation::data, PackageTarget::PackageTarget, PackageTarget::SetTargReference, PackageTarget::targType, PackageTarget::target, PackageTarget::value: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR::GetHandle: CRASHLOGGER_PDB(59818@2026.10.24); the owner there is BSPointerHandleManagerInterface
// Actor::GetCrimeFaction, ActorProcess::SetIsAlerted, ActorProcess::ClearRunOncePackage, ActorProcess::ComputeLastTimeProcessed, ActorProcess::SetTarget, ActorProcess::SetProcedureIndexRunning, ActorProcess::processLevel: CRASHLOGGER_PDB(59818@2026.10.24); without the old-build address suffixes, and with AIProcess and Character as second names of the owners
// TESPackage::SetPackageTarget, PackageTarget::SetTargType, PackageLocation::PackageLocation: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); names through the merged units skyrim/ai/Actor_683c70.h and skyrim/ai/ActorProcess_6f3370.h
// TESPackage::SetPackageLocation, AlarmPackage::AlarmPackage, ExtraDataList::data: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// ActorProcess::GetPackageThatIsRunning: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); as in the merged unit skyrim/ai/ActorProcess_6e9a50.h
// ActorProcess::CallforHelpQueued, TESPackage::Function497810, ActorProcess::GetTarget, Actor::EndCurrentPackage, a_keepRunOncePackage, Crime::AddActorToKnowList, Crime::GetVictim, Crime::GetCriminal, Crime::victim, Crime::criminal, Crime::reported, Crime::refCount, Crime::type, Crime::crimeID, Crime::amount, ActorProcess::package, PackageTarget::~PackageTarget, TESPackage::operator new: GUESS(low); names after the merged units of the same addresses
// Actor::InitiateAlarmPackage68fb70, a_procedureIndex, a_callForHelp, a_criminal, g_maxGuardsCrimeResponseSetting: GUESS(low); after what the function does with them
// Crime::guardReacted, Crime::GetAmount, Crime::IsViolent7b7810, AlarmPackage::AddCrime, AlarmPackage::HasCrime, AlarmPackage::crimes, Actor::GetActorHandle, Actor::GetSavedPackage, Actor::HasSceneExtra, Actor::IsAttackOnSight, BGSScene::IsInterruptible, TESPackage::IsUnk22, ExtraDataList::presence, ExtraDataList::lockOwner, ExtraDataList::lockCount, PackageType, kAlarm, kHasSceneExtraBit, kGuardBit, kAttackOnSightBit, kInterruptibleBit, kWeaponsUnequippedBit, kWeaponDrawnBit, kUnk1, kUnk22Bit: GUESS(low)
// Actor::Function684450, Actor::Function691aa0, Actor::Function6a6050, Actor::Function6c98c0, ActorProcess::Function6eb4e0, ActorProcess::Function6fd9a0, ActorProcess::Function6fd9c0, ActorProcess::Function6f5520, ActorProcess::Function6eab20, BGSScene::Function3a8060, FleePackage::Function7baad0, PackageTarget::Function4a5c90: GUESS(low); purposes in the comments are inferred
// ActorRefPtr, ObjectRefPtr, kPackageContext, TestBit, g_player3230778, Slot3B to SlotE2, unk*, a_flags, a_bit, a_actor, a_target, a_arg3, a_reference, a_handle, a_location, a_size, a_drawn, a_unequipped, a_alerted, a_index, a_start, current, saved: GUESS(low)
// AutoMemContext: from bscore/AutoMemContext.h; BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer, BSHandleRefObject, NiPointer: from skyrim_shared/refs/BSPointerHandle_5e4540.h; labelled there
// TESForm::IsPersistent: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission) CRASHLOGGER_PDB(59818@2026.10.24); through skyrim_shared/forms/TESForm.h
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); this class and the types declared with it are labelled in the included skyrim_shared/forms/TESForm.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "generated/crashlogger_pdb/types/PACKAGE_PROCEDURE_TYPE_ba5a54aa.h"
#include "skyrim_shared/refs/BSPointerHandle_5e4540.h"
#include "../forms/TESForm.h"

class Actor;
class TESFaction;
class TESObjectCELL;
class TESObjectREFR;

using ActorHandle = BSPointerHandle<Actor>;
using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using ActorRefPtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor>>;
using ObjectRefPtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

// The allocation context the package functions switch to; what the number stands for is unknown.
constexpr std::uint32_t kPackageContext = 0x70;

// Tells whether bit a_bit of a_flags is set.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

// One named whole number of the game's settings files.
class Setting
{
public:
    union Data
    {
        std::int32_t i;
        float        f;
    };

    virtual ~Setting();     // 00
    virtual bool Unk_01();  // 01

    Data  data;  // 08
    char* name;  // 10
};
static_assert(sizeof(Setting) == 0x18, "Setting size");

extern Setting g_maxGuardsCrimeResponseSetting;  // rva: 0x209fd98

// Something an actor did that others may report.
class Crime
{
public:
    ObjectRefHandle GetVictim() const { return victim; }
    ActorHandle     GetCriminal() const { return criminal; }
    std::int32_t    GetAmount() const { return amount; }

    bool IsViolent7b7810() const;                            // callee at 0x7b7810; tells whether the type is one of two that follow each other
    void AddActorToKnowList(const ActorHandle& a_actor);     // callee at 0x7b7210

    std::uint32_t   refCount;      // 00
    std::int32_t    type;          // 04
    ObjectRefHandle victim;        // 08
    ActorHandle     criminal;      // 0C
    bool            reported;      // 10
    std::uint8_t    unk11[0x37];   // 11
    std::int32_t    crimeID;       // 48
    bool            guardReacted;  // 4C, a guard has taken the crime up
    std::uint8_t    unk4D[0xB];    // 4D
    std::int32_t    amount;        // 58
    TESFaction*     crimeFaction;  // 60
    std::uint8_t    unk68[0x10];   // 68
};
static_assert(offsetof(Crime, reported) == 0x10, "Crime::reported offset");
static_assert(offsetof(Crime, guardReacted) == 0x4C, "Crime::guardReacted offset");
static_assert(offsetof(Crime, amount) == 0x58, "Crime::amount offset");
static_assert(offsetof(Crime, crimeFaction) == 0x60, "Crime::crimeFaction offset");
static_assert(sizeof(Crime) == 0x78, "Crime size");

// Where a package takes place.
class PackageLocation
{
public:
    PackageLocation();                                 // callee at 0x4a3370
    virtual ~PackageLocation();                        // callee at 0x4a3460
    void SetLocReference(TESObjectREFR* a_reference);  // callee at 0x4a36b0

    std::uint8_t  locType;  // 08
    std::uint8_t  unk09;    // 09
    std::uint16_t unk0A;    // 0A
    std::uint32_t rad;      // 0C
    std::uint64_t data;     // 10
};
static_assert(sizeof(PackageLocation) == 0x18, "PackageLocation size");

// What a package acts on.
class PackageTarget
{
public:
    PackageTarget();                                       // callee at 0x4a5820
    ~PackageTarget();                                      // callee at 0x4a5a20
    void SetTargType(std::uint32_t a_type);                // callee at 0x4a5bd0
    void SetTargReference(TESObjectREFR* a_reference);     // callee at 0x4a5c40
    void Function4a5c90(const ObjectRefHandle& a_handle);  // callee at 0x4a5c90; stores the handle of a reference target

    std::uint8_t  targType;  // 00
    std::uint8_t  unk01;     // 01
    std::uint16_t unk02;     // 02
    std::uint32_t unk04;     // 04
    std::uint64_t target;    // 08
    std::int32_t  value;     // 10
    std::uint32_t unk14;     // 14
};
static_assert(sizeof(PackageTarget) == 0x18, "PackageTarget size");

// The types of package; only the one used here is named.
enum class PackageType : std::uint8_t
{
    kAlarm = 21
};

// The flags and the type of a package.
struct PACKAGE_DATA
{
    static constexpr std::uint32_t kUnk1 = 1u << 1;  // every package made for an actor gets it
    static constexpr std::uint32_t kMustComplete = 1u << 2;
    static constexpr std::uint32_t kWeaponsUnequippedBit = 21;
    static constexpr std::uint32_t kUnk22Bit = 22;
    static constexpr std::uint32_t kWeaponDrawnBit = 23;

    std::uint32_t packFlags;  // 00
    PackageType   packType;   // 04
    std::uint8_t  unk05[7];   // 05
};
static_assert(sizeof(PACKAGE_DATA) == 0xC, "PACKAGE_DATA size");

// Something an actor is told to do.
class TESPackage
{
public:
    virtual ~TESPackage();  // 00

    static void* operator new(std::size_t a_size);  // callee at 0x10b9f0

    bool IsInterruptPackage() const;                            // callee at 0x49c4d0
    void Function497810(std::uint32_t a_type);                  // callee at 0x497810; sets the package type
    void SetPackageLocation(const PackageLocation* a_location);  // callee at 0x497dd0
    void SetPackageTarget(const PackageTarget* a_target);       // callee at 0x4982d0

    bool IsWeaponDrawn() const { return TestBit(packData.packFlags, PACKAGE_DATA::kWeaponDrawnBit); }
    bool IsWeaponsUnequipped() const { return TestBit(packData.packFlags, PACKAGE_DATA::kWeaponsUnequippedBit); }
    bool IsUnk22() const { return TestBit(packData.packFlags, PACKAGE_DATA::kUnk22Bit); }

    void SetWeaponDrawn(bool a_drawn)
    {
        if (a_drawn) {
            packData.packFlags |= 1u << PACKAGE_DATA::kWeaponDrawnBit;
        } else {
            packData.packFlags &= ~(1u << PACKAGE_DATA::kWeaponDrawnBit);
        }
    }

    void SetWeaponsUnequipped(bool a_unequipped)
    {
        if (a_unequipped) {
            packData.packFlags |= 1u << PACKAGE_DATA::kWeaponsUnequippedBit;
        } else {
            packData.packFlags &= ~(1u << PACKAGE_DATA::kWeaponsUnequippedBit);
        }
    }

    std::uint8_t                    unk08[0x18];    // 08
    PACKAGE_DATA                    packData;       // 20
    std::uint8_t                    unk2C[0x14];    // 2C
    PackageTarget*                  packTarg;       // 40
    std::uint8_t                    unk48[0x90];    // 48
    PACKAGE_PROCEDURE_TYPE_ba5a54aa procedureType;  // D8
    std::uint32_t                   unkDC;          // DC
};
static_assert(offsetof(TESPackage, packData) == 0x20, "TESPackage::packData offset");
static_assert(offsetof(TESPackage, packTarg) == 0x40, "TESPackage::packTarg offset");
static_assert(offsetof(TESPackage, procedureType) == 0xD8, "TESPackage::procedureType offset");
static_assert(sizeof(TESPackage) == 0xE0, "TESPackage size");

// Makes an actor answer one or more crimes.
class AlarmPackage : public TESPackage
{
public:
    explicit AlarmPackage(Crime* a_crime);  // callee at 0x7b7e70
    ~AlarmPackage() override;               // 00

    void AddCrime(Crime* a_crime);        // callee at 0x7b8100
    bool HasCrime(Crime* a_crime) const;  // callee at 0x7b82d0

    std::uint64_t crimes[2];  // E0, the head of a list of crimes
    bool          unkF0;      // F0
};
static_assert(sizeof(AlarmPackage) == 0xF8, "AlarmPackage size");

// Makes an actor run away.
class FleePackage : public TESPackage
{
public:
    ~FleePackage() override;  // 00

    void Function7baad0(const ObjectRefHandle& a_handle);  // callee at 0x7baad0; keeps the handle in a list unless it is there
};

// What runs an actor.
class ActorProcess
{
public:
    void            SetIsAlerted(bool a_alerted);                                         // callee at 0x6ea020
    bool            Function6eb4e0() const;                                               // callee at 0x6eb4e0
    std::int32_t    Function6fd9a0() const;                                               // callee at 0x6fd9a0; the number of guards that answer to the actor
    void            Function6fd9c0(std::int32_t a_amount);                                // callee at 0x6fd9c0; adds to that number
    void            Function6f5520(Actor* a_actor, Actor* a_target, void* a_arg3);        // callee at 0x6f5520
    void            CallforHelpQueued(Actor* a_actor, Crime* a_crime);                    // callee at 0x6f5820
    void            ClearRunOncePackage(Actor* a_actor);                                  // callee at 0x722000
    TESPackage*     GetPackageThatIsRunning();                                            // callee at 0x6e9a80
    ObjectRefHandle GetTarget() const;                                                    // callee at 0x6e9700
    void            SetTarget(Actor* a_actor, const ObjectRefHandle& a_target);           // callee at 0x6e9750
    void            ComputeLastTimeProcessed();                                           // callee at 0x6e8370
    void            Function6eab20(Actor* a_actor);                                       // callee at 0x6eab20; presumably stores the package that is about to be replaced
    void            SetProcedureIndexRunning(std::int32_t a_index);                       // callee at 0x6e9ae0

    std::uint8_t unk00[0x20];    // 000
    TESPackage*  package;        // 020
    std::uint8_t unk28[0x10F];   // 028
    std::uint8_t processLevel;   // 137; 0 is the most detailed
};
static_assert(offsetof(ActorProcess, package) == 0x20, "ActorProcess::package offset");
static_assert(offsetof(ActorProcess, processLevel) == 0x137, "ActorProcess::processLevel offset");

// A scene of a quest that actors take part in.
class BGSScene
{
public:
    static constexpr std::uint32_t kInterruptibleBit = 4;

    void Function3a8060(bool a_start);  // callee at 0x3a8060

    bool IsInterruptible() const { return TestBit(flags, kInterruptibleBit); }

    std::uint8_t  unk00[0xA0];  // 00
    std::uint32_t flags;        // A0
};
static_assert(offsetof(BGSScene, flags) == 0xA0, "BGSScene::flags offset");

// The optional data of a placed object.
class ExtraDataList
{
public:
    TESPackage* GetPackage() const;  // callee at 0x164cc0

    void*         data;       // 00
    void*         presence;   // 08
    std::uint32_t lockOwner;  // 10
    std::int32_t  lockCount;  // 14
};
static_assert(sizeof(ExtraDataList) == 0x18, "ExtraDataList size");

// An object placed in the world.
class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    virtual void Slot3B(); virtual void Slot3C(); virtual void Slot3D(); virtual void Slot3E(); virtual void Slot3F(); virtual void Slot40();
    virtual void Slot41(); virtual void Slot42(); virtual void Slot43(); virtual void Slot44(); virtual void Slot45(); virtual void Slot46();
    virtual void Slot47(); virtual void Slot48(); virtual void Slot49();
    virtual BGSScene* GetCurrentScene() const;  // 4A
    virtual void Slot4B(); virtual void Slot4C(); virtual void Slot4D(); virtual void Slot4E(); virtual void Slot4F(); virtual void Slot50();
    virtual void Slot51(); virtual void Slot52(); virtual void Slot53(); virtual void Slot54(); virtual void Slot55(); virtual void Slot56();
    virtual void Slot57(); virtual void Slot58(); virtual void Slot59(); virtual void Slot5A(); virtual void Slot5B(); virtual void Slot5C();
    virtual void Slot5D(); virtual void Slot5E(); virtual void Slot5F(); virtual void Slot60(); virtual void Slot61(); virtual void Slot62();
    virtual void Slot63(); virtual void Slot64(); virtual void Slot65(); virtual void Slot66(); virtual void Slot67(); virtual void Slot68();
    virtual void Slot69(); virtual void Slot6A(); virtual void Slot6B(); virtual void Slot6C(); virtual void Slot6D(); virtual void Slot6E();
    virtual void Slot6F(); virtual void Slot70(); virtual void Slot71(); virtual void Slot72(); virtual void Slot73(); virtual void Slot74();
    virtual void Slot75(); virtual void Slot76(); virtual void Slot77(); virtual void Slot78(); virtual void Slot79(); virtual void Slot7A();
    virtual void Slot7B(); virtual void Slot7C(); virtual void Slot7D(); virtual void Slot7E(); virtual void Slot7F(); virtual void Slot80();
    virtual void Slot81(); virtual void Slot82(); virtual void Slot83(); virtual void Slot84(); virtual void Slot85(); virtual void Slot86();
    virtual void Slot87(); virtual void Slot88(); virtual void Slot89(); virtual void Slot8A(); virtual void Slot8B(); virtual void Slot8C();
    virtual void Slot8D(); virtual void Slot8E(); virtual void Slot8F(); virtual void Slot90(); virtual void Slot91(); virtual void Slot92();
    virtual void Slot93(); virtual void Slot94(); virtual void Slot95(); virtual void Slot96(); virtual void Slot97(); virtual void Slot98();
    virtual bool IsDead(bool a_notEssential) const;  // 99
    virtual void Slot9A(); virtual void Slot9B(); virtual void Slot9C(); virtual void Slot9D(); virtual void Slot9E(); virtual void Slot9F();
    virtual void SlotA0(); virtual void SlotA1();

    static ObjectRefHandle GetHandle(TESObjectREFR* a_reference);  // callee at 0x240f50

    std::uint64_t unk30[8];    // 30
    ExtraDataList extraList;   // 70
    std::uint64_t unk88[3];    // 88
};
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

enum class SIT_SLEEP_STATE : std::uint32_t
{
    kIsSleeping = 7
};

enum class ACTOR_LIFE_STATE : std::uint32_t
{
    kUnconcious = 3,
    kRestrained = 6
};

// What an actor is doing, packed into one word.
struct ActorState1
{
    std::uint32_t    unk00 : 14;         // 0:00
    SIT_SLEEP_STATE  sitSleepState : 4;  // 0:14
    std::uint32_t    unk18 : 3;          // 0:18
    ACTOR_LIFE_STATE lifeState : 4;      // 0:21
    std::uint32_t    unk25 : 7;          // 0:25
};
static_assert(sizeof(ActorState1) == 0x4, "ActorState1 size");

// A character or creature.
class Actor : public TESObjectREFR
{
public:
    static constexpr std::uint32_t kHasSceneExtraBit = 3;
    static constexpr std::uint32_t kGuardBit = 30;
    static constexpr std::uint32_t kAttackOnSightBit = 15;

    virtual void SlotA2(); virtual void SlotA3(); virtual void SlotA4(); virtual void SlotA5(); virtual void SlotA6(); virtual void SlotA7();
    virtual void SlotA8(); virtual void SlotA9(); virtual void SlotAA(); virtual void SlotAB(); virtual void SlotAC(); virtual void SlotAD();
    virtual void SlotAE(); virtual void SlotAF(); virtual void SlotB0(); virtual void SlotB1(); virtual void SlotB2(); virtual void SlotB3();
    virtual void SlotB4(); virtual void SlotB5();
    virtual void ModCrimeGoldValue(TESFaction* a_faction, bool a_violent, std::int32_t a_amount);  // B6
    virtual void RemoveCrimeGoldValue(TESFaction* a_faction, bool a_violent, std::int32_t a_amount);  // B7
    virtual void SlotB8(); virtual void SlotB9(); virtual void SlotBA(); virtual void SlotBB(); virtual void SlotBC(); virtual void SlotBD();
    virtual void SlotBE(); virtual void SlotBF(); virtual void SlotC0(); virtual void SlotC1(); virtual void SlotC2(); virtual void SlotC3();
    virtual void SlotC4(); virtual void SlotC5(); virtual void SlotC6(); virtual void SlotC7(); virtual void SlotC8(); virtual void SlotC9();
    virtual void SlotCA(); virtual void SlotCB(); virtual void SlotCC(); virtual void SlotCD(); virtual void SlotCE(); virtual void SlotCF();
    virtual void SlotD0(); virtual void SlotD1(); virtual void SlotD2(); virtual void SlotD3(); virtual void SlotD4(); virtual void SlotD5();
    virtual void SlotD6(); virtual void SlotD7(); virtual void SlotD8(); virtual void SlotD9(); virtual void SlotDA(); virtual void SlotDB();
    virtual void SlotDC();
    virtual void InitiateFlee(TESObjectREFR* a_fleeRef, bool a_runOnce, bool a_knows, bool a_combatMode, TESObjectCELL* a_cell, TESObjectREFR* a_ref, float a_fleeFromDist, float a_fleeToDist);  // DD
    virtual void InitiateGetUpPackage();  // DE
    virtual void PutCreatedPackage(TESPackage* a_package, bool a_tempPackage, bool a_createdPackage);  // DF
    virtual void SlotE0(); virtual void SlotE1(); virtual void SlotE2();
    virtual bool IsInCombat() const;  // E3

    // Makes the actor answer a crime, or the actor that committed it.
    void InitiateAlarmPackage68fb70(Crime* a_crime, std::int32_t a_procedureIndex, bool a_callForHelp, Actor* a_criminal);  // compared: 0x68fb70

    ActorHandle GetActorHandle();                // callee at 0x687400
    TESFaction* GetCrimeFaction();               // callee at 0x67ea40
    bool        Function684450();                // callee at 0x684450; looks at the faction that crimes against the actor are reported to
    void        EndCurrentPackage(bool a_keepRunOncePackage);  // callee at 0x687080
    bool        Function691aa0();                // callee at 0x691aa0; looks at the fight the actor is in
    void        Function6a6050(float a_delta);   // callee at 0x6a6050; stops the actor's movement
    bool        Function6c98c0();                // callee at 0x6c98c0; asks the process, false without one

    ACTOR_LIFE_STATE GetLifeState() const { return actorState1.lifeState; }
    SIT_SLEEP_STATE  GetSitSleepState() const { return actorState1.sitSleepState; }

    bool HasSceneExtra() const { return TestBit(boolBits, kHasSceneExtraBit); }
    bool IsGuard() const { return TestBit(boolBits, kGuardBit); }
    bool IsAttackOnSight() const { return TestBit(boolFlags, kAttackOnSightBit); }

    // The package that the actor's process runs, null without a process.
    TESPackage* GetCurrentPackage() const
    {
        TESPackage* current = nullptr;
        if (currentProcess) {
            current = currentProcess->GetPackageThatIsRunning();
        }
        return current;
    }

    // The package the actor's process holds; while that is an interrupting one, the one put aside for it.
    TESPackage* GetSavedPackage() const
    {
        TESPackage* saved = nullptr;
        if (currentProcess) {
            saved = currentProcess->package;
            if (saved && saved->IsInterruptPackage()) {
                saved = extraList.GetPackage();
            }
        }
        return saved;
    }

    std::uint64_t unk0A0[5];       // 0A0
    ActorState1   actorState1;     // 0C8
    std::uint32_t unk0CC[7];       // 0CC
    std::uint32_t boolBits;        // 0E8
    std::uint32_t unk0EC[3];       // 0EC
    ActorProcess* currentProcess;  // 0F8
    std::uint32_t unk100[65];      // 100
    std::uint32_t boolFlags;       // 204
};
static_assert(offsetof(Actor, actorState1) == 0xC8, "Actor::actorState1 offset");
static_assert(offsetof(Actor, boolBits) == 0xE8, "Actor::boolBits offset");
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");
static_assert(offsetof(Actor, boolFlags) == 0x204, "Actor::boolFlags offset");

// The player.
class PlayerCharacter : public Actor
{
};

extern PlayerCharacter* g_player3230778;  // data at 0x3230778
