// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling source names, through merged units; the image's run-time type information; the pinned image listing; the sources of the included shared headers).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TESObjectREFR::AsActor from the merged skyrim_shared/refs/TESObjectREFR_6b2000.h; Actor::UpdateMountDismountState from Actor::Function686420 in the merged skyrim_shared/actors/Actor_686420.cpp; Actor::QueryCollisionFilter follows the merged skyrim_shared/actors/Actor_6a4a10.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401f0000_b_f4.cpp:275 resembles TESObjectREFR::AsActor (not opened while drafting; nothing was adapted from it; CC0-1.0)
// TESForm, TESObjectREFR, Actor, PlayerCharacter, MagicTarget, ActorValueOwner, ActorState, ExtraDataList, AIProcess, bhkCharacterController, NiAVObject, TESRace, TESPackage, Setting: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, only what the function uses is declared
// IAnimationGraphManagerHolder: EXE_RTTI STANDIN; through gamebryo/nianimation/IAnimationGraphManagerHolder_194880.h
// ActorMover, PackageLocation, PackageTarget, RefrInteraction, MountInteraction: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial views
// EventSink_6abe40, CollisionFilter_6abe40: GUESS(low) STANDIN; partial views
// TESForm::formType, TESObjectREFR::extraList, TESObjectREFR::Get3D2, Actor::currentProcess, Actor::race, Actor::boolFlags, Actor::PutCreatedPackage, Actor::InitiateGetUpPackage, AIProcess::processLevel, ActorState::ActorState1, ActorState::ActorState1::sitSleepState, ActorState::actorState1, ActorState::actorState2, MagicTarget::flags, PackageTarget::target, PackageTarget::value, TESPackage::packTarg, bhkCharacterController::GetCollisionFilterInfo, NiAVObject::SetCollisionLayerAndGroup, Setting::name, a_package, a_tempPackage, a_createdPackage, a_collisionLayer, a_group, a_mount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::GetActorMover, Actor::StopMovement, Actor::StartDeferredKill, Actor::StopDeferredKill, AIProcess::GetCharacterController, AIProcess::ComputeLastTimeProcessed, PackageLocation::SetLocReference, PackageLocation::locType, PackageLocation::rad, PackageLocation::data, PackageTarget::SetTargReference, PackageTarget::targType, MagicTarget::postUpdateDispelList, RefrInteraction::actor, RefrInteraction::targetRefr, RefrInteraction::synced, TESPackage::procedureType, a_fromScript, kGettingOnOffMount, kMountActor: CRASHLOGGER_PDB(59818@2026.10.24); without the old-build address suffixes
// PACKAGE_PROCEDURE_TYPE_ba5a54aa: CRASHLOGGER_PDB(59818@2026.10.24); from its generated header
// ExtraDataList::data, ExtraDataList::presence, ExtraDataList::writerThread, ExtraDataList::lock: CRASHLOGGER_PDB(59818@2026.10.24); flattened BaseExtraList and BSReadWriteLock members
// TESPackage::CopyAllFlags: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); as in the merged skyrim/ai/TESPackage_680db0.h
// g_mountTimeoutSetting: GUESS(low); float game setting at 0x20b7120
// Function6abe40, Function6b5f30, Function6d3720, Function756ba0, Function790790, Function791800, Function725c00, Function728710, Function728730, Function78cf30, Function496a80, Function497dd0, Function4982d0, Function4a5bd0: GUESS(low); functions by address, as in the merged units for them
// AsActor, QueryCollisionFilter, UpdateMountDismountState, GetHorseHandle, GetSystemGroup, IsFlying, ReferenceHandle_6abe40, ReferencePointer_6abe40, kGroupShift, kSitSleepNormal, kHighestActiveLevel, kReferenceTarget, kClearedPackageFlags, kFlyingMountTimeout, kMoverContext, kInteractionContext, kPackageContext, kBipedNoCC, kActorCharacter, kFlies, FlagShift, TESPackage::packFlags, TESRace::raceFlags, Setting::floatValue, CollisionFilter_6abe40::value, g_actor31df300, g_player3230778: GUESS(low)
// SlotNN, HolderSlotNN, StateSlotNN, unkNN, a_mounting, a_rider, a_horse, a_size, a_ignoreOwnership, a_flag756ba0, a_x, a_y, a_z, a_filter, a_other, a_location, a_target, a_type, a_reference, a_interaction, mount, started, reference, interaction, context, package, location, pkgTarget, group, timeout, controller, filter, outFilter: GUESS(low); undeclared virtual functions, unknown ranges, parameter and local names
// AutoMemContext, MemoryManager, BSTSmartPointer, BSIntrusiveRefCounted, BSPointerHandle, BSPointerHandleSmartPointer, BSPointerHandleManagerInterface, BSHandleRefObject: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/BSTSmartPointer_73cb60.h"
#include "bscore/MemoryManager.h"
#include "generated/crashlogger_pdb/types/PACKAGE_PROCEDURE_TYPE_ba5a54aa.h"
#include "skyrim_shared/refs/BSPointerHandle_7ec1f0.h"
#include "../../gamebryo/nianimation/IAnimationGraphManagerHolder_194880.h"

class Actor;
class TESObjectREFR;

using ReferenceHandle_6abe40 = BSPointerHandle<TESObjectREFR>;
using ReferencePointer_6abe40 = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

// The allocation contexts the function switches to; what the numbers stand for is unknown.
constexpr std::uint32_t kMoverContext = 0x4E;
constexpr std::uint32_t kInteractionContext = 0x68;
constexpr std::uint32_t kPackageContext = 0x70;

// The seconds a rider gets to climb on a flying mount.
constexpr float kFlyingMountTimeout = 45.0f;

// A game setting that holds a number.
class Setting
{
public:
    virtual ~Setting();  // 00

    float       floatValue;  // 08
    const char* name;        // 10
};
static_assert(sizeof(Setting) == 0x18, "setting size");

extern Setting g_mountTimeoutSetting;  // data at 0x20b7120

// The collision filter word: its high half is the group whose members do not collide with each other.
struct CollisionFilter_6abe40
{
    static constexpr std::uint32_t kGroupShift = 16;

    std::uint32_t GetSystemGroup() const { return value >> kGroupShift; }

    std::uint32_t value;  // 00
};

class bhkCharacterController
{
public:
    virtual ~bhkCharacterController();  // 00
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05(); virtual void Slot06();
    virtual void Slot07();
    virtual void GetCollisionFilterInfo(CollisionFilter_6abe40& a_filter) const;  // 08
};

class NiAVObject
{
public:
    static constexpr std::uint32_t kBipedNoCC = 33;

    void SetCollisionLayerAndGroup(std::uint32_t a_collisionLayer, std::uint32_t a_group);  // callee at 0x10532a0
};

// Where a package takes place.
class PackageLocation
{
public:
    PackageLocation();                                  // callee at 0x4a3370
    ~PackageLocation();                                 // callee at 0x4a3460
    void SetLocReference(TESObjectREFR* a_reference);   // callee at 0x4a36b0

    void*         unk00;    // 00
    std::uint8_t  locType;  // 08
    std::uint8_t  unk09;    // 09
    std::uint16_t unk0A;    // 0A
    std::uint32_t rad;      // 0C
    std::uint64_t data;     // 10
};
static_assert(sizeof(PackageLocation) == 0x18, "package location size");

// What a package acts on.
class PackageTarget
{
public:
    static constexpr std::uint32_t kReferenceTarget = 0;

    PackageTarget();                                    // callee at 0x4a5820
    ~PackageTarget();                                   // callee at 0x4a5a20
    void Function4a5bd0(std::uint32_t a_type);          // callee at 0x4a5bd0; presumably sets the target type
    void SetTargReference(TESObjectREFR* a_reference);  // callee at 0x4a5c40

    std::uint8_t  targType;  // 00
    std::uint8_t  unk01;     // 01
    std::uint16_t unk02;     // 02
    std::uint32_t unk04;     // 04
    std::uint64_t target;    // 08
    std::int32_t  value;     // 10
    std::uint32_t unk14;     // 14
};
static_assert(sizeof(PackageTarget) == 0x18, "package target size");

// What an actor is told to do.
class TESPackage
{
public:
    // The two flags that a mount package must not start with.
    static constexpr std::uint32_t kClearedPackageFlags = (1u << 1) | (1u << 2);

    void CopyAllFlags(const TESPackage* a_other);              // callee at 0x496fb0
    void Function497dd0(const PackageLocation* a_location);    // callee at 0x497dd0; presumably copies the location
    void Function4982d0(const PackageTarget* a_target);        // callee at 0x4982d0; presumably copies the target

    std::uint64_t                   unk00[4];       // 00
    std::uint32_t                   packFlags;      // 20
    std::uint32_t                   unk24[7];       // 24
    PackageTarget*                  packTarg;       // 40
    std::uint64_t                   unk48[18];      // 48
    PACKAGE_PROCEDURE_TYPE_ba5a54aa procedureType;  // D8
    std::uint32_t                   unkDC;          // DC
};
static_assert(offsetof(TESPackage, packFlags) == 0x20, "package flags offset");
static_assert(offsetof(TESPackage, packTarg) == 0x40, "package target offset");
static_assert(offsetof(TESPackage, procedureType) == 0xD8, "procedure type offset");

// The type of a package that has an actor mount another.
constexpr std::uint32_t kMountActor = 41;

// guess: creates a package of the given type
TESPackage* Function496a80(std::uint32_t a_type);  // callee at 0x496a80

// What runs an actor.
class AIProcess
{
public:
    // Above this level the actor is simulated only roughly.
    static constexpr std::uint8_t kHighestActiveLevel = 1;

    bhkCharacterController* GetCharacterController();                               // callee at 0x722110
    void Function725c00(Actor* a_mount, float a_x, float a_y, float a_z);           // callee at 0x725c00; guess: keeps the place beside the mount, offset by the numbers
    void ComputeLastTimeProcessed();                                                // callee at 0x6e8370
    void Function728710();                                                          // callee at 0x728710
    void Function728730();                                                          // callee at 0x728730

    std::uint64_t unk000[4];     // 000
    TESPackage*   package;       // 020
    std::uint8_t  unk028[0x10F]; // 028
    std::uint8_t  processLevel;  // 137
};
static_assert(offsetof(AIProcess, package) == 0x20, "running package offset");
static_assert(offsetof(AIProcess, processLevel) == 0x137, "process level offset");

class ActorMover
{
public:
    void Function790790();  // callee at 0x790790
    bool Function791800();  // callee at 0x791800
};

class TESRace
{
public:
    enum FlagShift
    {
        kFlies = 7
    };

    bool IsFlying() const { return ((raceFlags >> kFlies) & 1) != 0; }

    std::uint64_t unk000[33];  // 000
    std::uint32_t raceFlags;   // 108
};
static_assert(offsetof(TESRace, raceFlags) == 0x108, "race flags offset");

class ExtraDataList
{
public:
    ReferenceHandle_6abe40 GetHorseHandle() const;  // callee at 0x172130; the horse that belongs to the reference

    void*         unk00;         // 00
    void*         data;          // 08
    void*         presence;      // 10
    std::uint32_t writerThread;  // 18
    std::uint32_t lock;          // 1C
};
static_assert(sizeof(ExtraDataList) == 0x20, "extra data list size");

class TESForm
{
public:
    static constexpr std::uint8_t kActorCharacter = 0x3E;

    virtual ~TESForm();  // 00
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05(); virtual void Slot06();
    virtual void Slot07(); virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C();
    virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F(); virtual void Slot10(); virtual void Slot11(); virtual void Slot12();
    virtual void Slot13(); virtual void Slot14(); virtual void Slot15(); virtual void Slot16(); virtual void Slot17(); virtual void Slot18();
    virtual void Slot19(); virtual void Slot1A(); virtual void Slot1B(); virtual void Slot1C(); virtual void Slot1D(); virtual void Slot1E();
    virtual void Slot1F(); virtual void Slot20(); virtual void Slot21(); virtual void Slot22(); virtual void Slot23(); virtual void Slot24();
    virtual void Slot25(); virtual void Slot26(); virtual void Slot27(); virtual void Slot28(); virtual void Slot29(); virtual void Slot2A();
    virtual void Slot2B(); virtual void Slot2C(); virtual void Slot2D(); virtual void Slot2E(); virtual void Slot2F(); virtual void Slot30();
    virtual void Slot31(); virtual void Slot32(); virtual void Slot33(); virtual void Slot34(); virtual void Slot35(); virtual void Slot36();
    virtual void Slot37(); virtual void Slot38(); virtual void Slot39(); virtual void Slot3A();

    std::uint64_t unk08[2];  // 08
    std::uint16_t unk18;     // 18
    std::uint8_t  formType;  // 1A
    std::uint8_t  unk1B[5];  // 1B
};
static_assert(offsetof(TESForm, formType) == 0x1A, "form type offset");
static_assert(sizeof(TESForm) == 0x20, "form size");

class EventSink_6abe40
{
public:
    virtual ~EventSink_6abe40();  // 00
};

// An object placed in the world.
class TESObjectREFR :
    public TESForm,                      // 00
    public BSHandleRefObject,            // 20
    public EventSink_6abe40,             // 30
    public IAnimationGraphManagerHolder  // 38
{
public:
    virtual void Slot3B(); virtual void Slot3C(); virtual void Slot3D(); virtual void Slot3E(); virtual void Slot3F(); virtual void Slot40();
    virtual void Slot41(); virtual void Slot42(); virtual void Slot43(); virtual void Slot44(); virtual void Slot45(); virtual void Slot46();
    virtual void Slot47(); virtual void Slot48(); virtual void Slot49(); virtual void Slot4A(); virtual void Slot4B(); virtual void Slot4C();
    virtual void Slot4D(); virtual void Slot4E(); virtual void Slot4F(); virtual void Slot50(); virtual void Slot51(); virtual void Slot52();
    virtual void Slot53(); virtual void Slot54(); virtual void Slot55(); virtual void Slot56(); virtual void Slot57(); virtual void Slot58();
    virtual void Slot59(); virtual void Slot5A(); virtual void Slot5B(); virtual void Slot5C(); virtual void Slot5D(); virtual void Slot5E();
    virtual void Slot5F(); virtual void Slot60(); virtual void Slot61(); virtual void Slot62(); virtual void Slot63(); virtual void Slot64();
    virtual void Slot65(); virtual void Slot66(); virtual void Slot67(); virtual void Slot68(); virtual void Slot69(); virtual void Slot6A();
    virtual void Slot6B(); virtual void Slot6C(); virtual void Slot6D(); virtual void Slot6E(); virtual void Slot6F();
    virtual NiAVObject* Get3D2() const;  // 70
    virtual void Slot71(); virtual void Slot72(); virtual void Slot73(); virtual void Slot74(); virtual void Slot75(); virtual void Slot76();
    virtual void Slot77(); virtual void Slot78(); virtual void Slot79(); virtual void Slot7A(); virtual void Slot7B(); virtual void Slot7C();
    virtual void Slot7D(); virtual void Slot7E(); virtual void Slot7F(); virtual void Slot80(); virtual void Slot81(); virtual void Slot82();
    virtual void Slot83(); virtual void Slot84(); virtual void Slot85(); virtual void Slot86(); virtual void Slot87(); virtual void Slot88();
    virtual void Slot89(); virtual void Slot8A(); virtual void Slot8B(); virtual void Slot8C(); virtual void Slot8D(); virtual void Slot8E();
    virtual void Slot8F(); virtual void Slot90(); virtual void Slot91(); virtual void Slot92(); virtual void Slot93(); virtual void Slot94();
    virtual void Slot95(); virtual void Slot96(); virtual void Slot97(); virtual void Slot98(); virtual void Slot99(); virtual void Slot9A();
    virtual void Slot9B(); virtual void Slot9C(); virtual void Slot9D(); virtual void Slot9E(); virtual void Slot9F(); virtual void SlotA0();
    virtual void SlotA1();

    // The reference as an actor, null when it is something else.
    Actor* AsActor();

    std::uint64_t unk40[6];   // 40
    ExtraDataList extraList;  // 70
    std::uint64_t unk90[2];   // 90
};
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "extra data offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "reference size");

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
static_assert(sizeof(MagicTarget) == 0x18, "magic target size");

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();  // 00
};

class ActorState
{
public:
    // The first word of an actor's state.
    struct ActorState1
    {
        static constexpr std::uint32_t kSitSleepNormal = 0;

        std::uint32_t unk00_0 : 14;       // 00:0
        std::uint32_t sitSleepState : 4;  // 00:14
        std::uint32_t unk00_18 : 14;      // 00:18
    };
    static_assert(sizeof(ActorState1) == 0x4, "first actor state word size");

    virtual ~ActorState();  // 00

    ActorState1   actorState1;  // 08
    std::uint32_t actorState2;  // 0C
};
static_assert(sizeof(ActorState) == 0x10, "actor state size");

class Actor :
    public TESObjectREFR,    // 000
    public MagicTarget,      // 0A0
    public ActorValueOwner,  // 0B8
    public ActorState        // 0C0
{
public:
    static constexpr std::uint32_t kGettingOnOffMount = 1u << 3;

    virtual void SlotA2(); virtual void SlotA3(); virtual void SlotA4(); virtual void SlotA5(); virtual void SlotA6(); virtual void SlotA7();
    virtual void SlotA8(); virtual void SlotA9(); virtual void SlotAA(); virtual void SlotAB(); virtual void SlotAC(); virtual void SlotAD();
    virtual void SlotAE(); virtual void SlotAF(); virtual void SlotB0(); virtual void SlotB1(); virtual void SlotB2(); virtual void SlotB3();
    virtual void SlotB4(); virtual void SlotB5(); virtual void SlotB6(); virtual void SlotB7(); virtual void SlotB8(); virtual void SlotB9();
    virtual void SlotBA(); virtual void SlotBB(); virtual void SlotBC(); virtual void SlotBD(); virtual void SlotBE(); virtual void SlotBF();
    virtual void SlotC0(); virtual void SlotC1(); virtual void SlotC2(); virtual void SlotC3(); virtual void SlotC4(); virtual void SlotC5();
    virtual void SlotC6(); virtual void SlotC7(); virtual void SlotC8(); virtual void SlotC9(); virtual void SlotCA(); virtual void SlotCB();
    virtual void SlotCC(); virtual void SlotCD(); virtual void SlotCE(); virtual void SlotCF(); virtual void SlotD0(); virtual void SlotD1();
    virtual void SlotD2(); virtual void SlotD3(); virtual void SlotD4(); virtual void SlotD5(); virtual void SlotD6(); virtual void SlotD7();
    virtual void SlotD8(); virtual void SlotD9(); virtual void SlotDA(); virtual void SlotDB(); virtual void SlotDC(); virtual void SlotDD();
    virtual void InitiateGetUpPackage();  // DE
    virtual void PutCreatedPackage(TESPackage* a_package, bool a_tempPackage, bool a_createdPackage);  // DF

    bool Function6abe40(Actor* a_mount);  // compared: 0x6abe40

    ActorMover* GetActorMover();                        // callee at 0x6a5540
    void        StopMovement();                         // callee at 0x6a61f0
    Actor*      Function6b5f30(bool a_ignoreOwnership); // callee at 0x6b5f30; finds a horse for the actor
    void        StartDeferredKill(bool a_fromScript);   // callee at 0x6cc910
    void        StopDeferredKill(bool a_fromScript);    // callee at 0x6cc950
    bool        Function6d3720(Actor* a_mount);         // callee at 0x6d3720; guess: tells whether the actor may get on the mount

    // The filter the actor's character controller collides with, empty without one.
    CollisionFilter_6abe40 QueryCollisionFilter() const
    {
        CollisionFilter_6abe40 outFilter = { 0 };
        if (currentProcess) {
            if (bhkCharacterController* const controller = currentProcess->GetCharacterController()) {
                CollisionFilter_6abe40 filter;
                controller->GetCollisionFilterInfo(filter);
                outFilter = filter;
            }
        }
        return outFilter;
    }

    // Marks the actor as getting on or off a mount, during which it cannot die, or ends that.
    void UpdateMountDismountState(bool a_mounting)
    {
        if (a_mounting) {
            boolFlags |= kGettingOnOffMount;
        } else {
            boolFlags &= ~kGettingOnOffMount;
        }
        if (currentProcess && currentProcess->processLevel <= AIProcess::kHighestActiveLevel) {
            if (a_mounting) {
                currentProcess->Function728710();
            } else {
                currentProcess->Function728730();
            }
        }
        if (a_mounting) {
            StartDeferredKill(false);
        } else {
            StopDeferredKill(false);
        }
    }

    std::uint64_t unk0D0[5];       // 0D0
    AIProcess*    currentProcess;  // 0F8
    std::uint64_t unk100[31];      // 100
    TESRace*      race;            // 1F8
    std::uint32_t unk200;          // 200
    std::uint32_t boolFlags;       // 204
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "process offset");
static_assert(offsetof(Actor, race) == 0x1F8, "race offset");
static_assert(offsetof(Actor, boolFlags) == 0x204, "actor flags offset");

inline Actor* TESObjectREFR::AsActor()
{
    return formType == kActorCharacter ? static_cast<Actor*>(this) : nullptr;
}

class PlayerCharacter : public Actor
{
public:
    void Function756ba0(bool a_flag756ba0);  // callee at 0x756ba0
};

extern Actor*           g_actor31df300;   // data at 0x31df300
extern PlayerCharacter* g_player3230778;  // data at 0x3230778

// What two references do together.
class RefrInteraction : public BSIntrusiveRefCounted
{
public:
    virtual ~RefrInteraction();  // 00

    std::uint32_t unk0C;       // 0C
    std::uint32_t actor;       // 10
    std::uint32_t targetRefr;  // 14
    bool          synced;      // 18
    std::uint8_t  unk19;       // 19
    std::uint16_t unk1A;       // 1A
    std::uint32_t unk1C;       // 1C
};
static_assert(sizeof(RefrInteraction) == 0x20, "interaction size");

// A rider getting on a horse.
class MountInteraction : public RefrInteraction
{
public:
    // The engine heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    MountInteraction(Actor* a_rider, Actor* a_horse);  // callee at 0x73ca00
    ~MountInteraction() override;                      // 00

    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
};
static_assert(sizeof(MountInteraction) == 0x38, "mount interaction size");

void Function78cf30(const BSTSmartPointer<RefrInteraction>& a_interaction);  // callee at 0x78cf30; guess: starts the interaction
