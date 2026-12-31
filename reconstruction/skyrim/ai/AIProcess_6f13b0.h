// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; address library names; names from the 2013 linker map symbol file and in merged units of this repository; the pinned image listing).
// Code origin: declarations follow the community headers and the merged skyrim/ai/AIProcess_6ed650.h, which has the same classes; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e360d0.cpp:189
// Adapted bodies: the short accessors are those of the merged skyrim/ai/AIProcess_6ed650.h
// AIProcess, ActorPackage, TESPackage, TESForm, TESBoundObject, TESObjectCELL, TESObjectREFR, Actor, PlayerCharacter, TESWorldSpace, HighProcessData, MiddleHighProcessData, CombatGroup: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views with what the function uses
// middleHigh, high, currentPackage, cachedValues, numberItemsActivate, acquireObject, AIProcess::target, package, ActorPackage::target, modifiedPackageFlag, ObjectstoAcquire: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// formFlags, formID, inGameFormFlags, formType, objectReference, angle, location, parentCell, sitSleepState, currentProcess, packFlags, packType, duration, procedureType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PACKAGE_PROCEDURE_TYPE, kAmbush, kSpectator, kMustComplete: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the last is a bit number here
// IsDead, IsActorAtRefTarget, IsTargetAtLocation, ActivateRef, IsDeleted, IsDisabled, GetSitSleepState, a_actor, a_activator, a_object, a_count, a_defaultProcessingOnly, a_notEssential: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AIProcess::ProcessActivateOneHour, AddToProcedureIndexRunning, SetTargetForPackage, SetNeverRun, GetPackageRadiusActorToRefTarget, SetPathfindingGoal, IsSleepingorResting, InterruptSleep, DoorTeleportData, BSPathingAvoidNodeArray: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// hRef, pObject, bSteal, bKill: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the community header does not name these members, and the merged skyrim/ai/AIProcess_6ed650.h has these names
// GetWorldSpace, GetTeleportData: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// ClearTarget, hourLastProcessed, dateLastProcessed, CachedValues, packageLock, ActorPackage::data, ActorPackageData, currentProcedureIndex, packageStartTime, modifiedInterruptFlag, actorPackageFlags, preferredSpeed: CRASHLOGGER_PDB(59818@2026.10.24)
// GetCurrentProcessType: SYMBOLS(tesv-2013-map); as in the merged skyrim/ai/Actor.h
// IsPathingComplete, DidPathingFail, SetTargetActivated: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// GetPackageThatIsRunning, IsActor, GetPackType, EnterCombat, iAmount, SIT_SLEEP_STATE, SIT_SLEEP_NORMAL, BlocksSleepInterrupt, bBlocksSleepInterrupt, kActorType, kDeletedBit: GUESS(low); as in the merged skyrim/ai/AIProcess_6ed650.h
// StopInteractingIfAllowed722280, Function3010a0, g_minLocationRadius20a0280, g_player3230778: GUESS(low); the names of merged units
// a_activated, a_arg2, a_avoid, a_bit, a_cell, a_delta, a_group, a_location, a_neverRun, a_radius, a_ref, a_secondTarget, a_target, a_worldSpace, HasPackFlag, kDisabledBit, unk<offset>, Unk<number>, Slot<number>: GUESS(low)
// NiPoint3: from gamebryo/nimain/NiPoint3_2dfa60.h; BSHandleRefObject, BSPointerHandle: from skyrim_shared/refs/BSPointerHandleLookup.h; labelled there
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1406dbfd0.cpp:765
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e36910.cpp:483
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403f0000_5_o2.cpp:854 resembles TESObjectREFR::IsDeleted (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f50000_5_o2.cpp:46 resembles TESObjectREFR::IsDisabled (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e30a70.cpp:683 resembles TESForm::IsActor (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140db0000_1_f5.cpp:290 resembles TESPackage::GetPackType (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00420000_o2.cpp:39881 resembles TESObjectREFR::IsDisabled and TESObjectREFR::IsDeleted (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiPoint3_2dfa60.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"

// These are partial views of the classes in the merged skyrim/ai/AIProcess_6ed650.h: the offsets agree, but that
// header uses the sibling's member names and this one the community's. The two views should be joined later.
class AIProcess;
class Actor;
class BSPathingAvoidNodeArray;
class CombatGroup;
class DoorTeleportData;
class HighProcessData;
class MiddleHighProcessData;
class TESObjectCELL;
class TESWorldSpace;
struct ActorPackageData;
struct CachedValues;

// A form of the game's data. Its table of virtual functions has 0x3B slots.
class TESForm
{
public:
    // The form type of actors.
    static constexpr std::uint8_t kActorType = 0x3E;

    virtual ~TESForm();
    virtual void Slot001();
    virtual void Slot002();
    virtual void Slot003();
    virtual void Slot004();
    virtual void Slot005();
    virtual void Slot006();
    virtual void Slot007();
    virtual void Slot008();
    virtual void Slot009();
    virtual void Slot00A();
    virtual void Slot00B();
    virtual void Slot00C();
    virtual void Slot00D();
    virtual void Slot00E();
    virtual void Slot00F();
    virtual void Slot010();
    virtual void Slot011();
    virtual void Slot012();
    virtual void Slot013();
    virtual void Slot014();
    virtual void Slot015();
    virtual void Slot016();
    virtual void Slot017();
    virtual void Slot018();
    virtual void Slot019();
    virtual void Slot01A();
    virtual void Slot01B();
    virtual void Slot01C();
    virtual void Slot01D();
    virtual void Slot01E();
    virtual void Slot01F();
    virtual void Slot020();
    virtual void Slot021();
    virtual void Slot022();
    virtual void Slot023();
    virtual void Slot024();
    virtual void Slot025();
    virtual void Slot026();
    virtual void Slot027();
    virtual void Slot028();
    virtual void Slot029();
    virtual void Slot02A();
    virtual void Slot02B();
    virtual void Slot02C();
    virtual void Slot02D();
    virtual void Slot02E();
    virtual void Slot02F();
    virtual void Slot030();
    virtual void Slot031();
    virtual void Slot032();
    virtual void Slot033();
    virtual void Slot034();
    virtual void Slot035();
    virtual void Slot036();
    virtual void Slot037();
    virtual void Slot038();
    virtual void Slot039();
    virtual void Slot03A();

    // Gives this form as an actor, or nothing when it is something else.
    Actor* IsActor();

    std::uint64_t unk08;             // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t formType;          // 1A
    std::uint8_t unk1B[5];           // 1B
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// A form that can be placed in the world.
class TESBoundObject : public TESForm
{
};

// Something that is placed in the world.
class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    // The bit of the form flags that marks a reference as removed.
    static constexpr std::uint32_t kDeletedBit = 5;
    // The bit of the form flags that marks a reference as switched off.
    static constexpr std::uint32_t kDisabledBit = 11;

    virtual void Slot03B();
    virtual void Slot03C();
    virtual void Slot03D();
    virtual void Slot03E();
    virtual void Slot03F();
    virtual void Slot040();
    virtual void Slot041();
    virtual void Slot042();
    virtual void Slot043();
    virtual void Slot044();
    virtual void Slot045();
    virtual void Slot046();
    virtual void Slot047();
    virtual void Slot048();
    virtual void Slot049();
    virtual void Slot04A();
    virtual void Slot04B();
    virtual void Slot04C();
    virtual void Slot04D();
    virtual void Slot04E();
    virtual void Slot04F();
    virtual void Slot050();
    virtual void Slot051();
    virtual void Slot052();
    virtual void Slot053();
    virtual void Slot054();
    virtual void Slot055();
    virtual void Slot056();
    virtual void Slot057();
    virtual void Slot058();
    virtual void Slot059();
    virtual void Slot05A();
    virtual void Slot05B();
    virtual void Slot05C();
    virtual void Slot05D();
    virtual void Slot05E();
    virtual void Slot05F();
    virtual void Slot060();
    virtual void Slot061();
    virtual void Slot062();
    virtual void Slot063();
    virtual void Slot064();
    virtual void Slot065();
    virtual void Slot066();
    virtual void Slot067();
    virtual void Slot068();
    virtual void Slot069();
    virtual void Slot06A();
    virtual void Slot06B();
    virtual void Slot06C();
    virtual void Slot06D();
    virtual void Slot06E();
    virtual void Slot06F();
    virtual void Slot070();
    virtual void Slot071();
    virtual void Slot072();
    virtual void Slot073();
    virtual void Slot074();
    virtual void Slot075();
    virtual void Slot076();
    virtual void Slot077();
    virtual void Slot078();
    virtual void Slot079();
    virtual void Slot07A();
    virtual void Slot07B();
    virtual void Slot07C();
    virtual void Slot07D();
    virtual void Slot07E();
    virtual void Slot07F();
    virtual void Slot080();
    virtual void Slot081();
    virtual void Slot082();
    virtual void Slot083();
    virtual void Slot084();
    virtual void Slot085();
    virtual void Slot086();
    virtual void Slot087();
    virtual void Slot088();
    virtual void Slot089();
    virtual void Slot08A();
    virtual void Slot08B();
    virtual void Slot08C();
    virtual void Slot08D();
    virtual void Slot08E();
    virtual void Slot08F();
    virtual void Slot090();
    virtual void Slot091();
    virtual void Slot092();
    virtual void Slot093();
    virtual void Slot094();
    virtual void Slot095();
    virtual void Slot096();
    virtual void Slot097();
    virtual void Slot098();
    virtual bool IsDead(bool a_notEssential) const;  // 99
    virtual void Slot09A();
    virtual void Slot09B();
    virtual void Slot09C();
    virtual void Slot09D();
    virtual void Slot09E();
    virtual void Slot09F();
    virtual void Slot0A0();
    virtual void Slot0A1();

    TESWorldSpace* GetWorldSpace() const;  // callee at 0x2f3e00
    // Lets an actor use this reference, or take a number of objects from it.
    bool ActivateRef(TESObjectREFR* a_activator, std::uint8_t a_arg2, TESBoundObject* a_object, std::int32_t a_count, bool a_defaultProcessingOnly);  // callee at 0x2f11b0
    DoorTeleportData* GetTeleportData() const;  // callee at 0x301090
    // guess: the place where the teleport of this door is
    const NiPoint3& Function3010a0();  // callee at 0x3010a0

    // Whether this reference is switched off.
    bool IsDisabled() const { return (formFlags >> kDisabledBit) & 1; }

    // Whether this reference has been removed from the world.
    bool IsDeleted() const { return (formFlags >> kDeletedBit) & 1; }

    std::uint64_t unk30[2];             // 30
    TESBoundObject* objectReference;   // 40
    NiPoint3 angle;                     // 48
    NiPoint3 location;                  // 54
    TESObjectCELL* parentCell;         // 60
};
static_assert(offsetof(TESObjectREFR, parentCell) == 0x60, "TESObjectREFR::parentCell offset");

// Whether an actor sits or sleeps, or is on the way there.
enum SIT_SLEEP_STATE
{
    SIT_SLEEP_NORMAL = 0
};

// Somebody who acts on their own.
class Actor : public TESObjectREFR
{
public:
    std::int32_t GetCurrentProcessType() const;  // callee at 0x675520
    bool IsPathingComplete() const;              // callee at 0x6a6940
    bool DidPathingFail() const;                 // callee at 0x6a69e0
    bool SetPathfindingGoal(const NiPoint3& a_location, TESObjectCELL* a_cell, TESWorldSpace* a_worldSpace, float a_radius,
        BSPathingAvoidNodeArray* a_avoid);  // callee at 0x6a57e0

    // How far the actor is with sitting or sleeping.
    SIT_SLEEP_STATE GetSitSleepState() const { return static_cast<SIT_SLEEP_STATE>(sitSleepState); }

    std::uint64_t unk68[12];       // 68
    std::uint32_t unkC8 : 14;      // C8
    std::uint32_t sitSleepState : 4;
    std::uint32_t unkC8_18 : 14;
    std::uint32_t unkCC;           // CC
    std::uint64_t unkD0[5];        // D0
    AIProcess* currentProcess;    // F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

// Gives this form as an actor, or nothing when it is something else.
inline Actor* TESForm::IsActor()
{
    return formType == kActorType ? static_cast<Actor*>(this) : nullptr;
}

// The actor of the player.
class PlayerCharacter : public Actor
{
public:
    bool IsSleepingorResting() const;  // callee at 0x741350
    void InterruptSleep();             // callee at 0x741580

    // Whether nobody may wake the player at the moment.
    bool BlocksSleepInterrupt() const { return bBlocksSleepInterrupt; }

    std::uint8_t unk100[0xAE8];  // 100
    std::uint8_t unkBE8_0 : 1;   // BE8
    std::uint8_t bBlocksSleepInterrupt : 1;
};
static_assert(sizeof(PlayerCharacter) == 0xBF0, "the part of PlayerCharacter that is declared here");

// The kinds of package, and of procedure in it, that the code tells apart.
enum class PACKAGE_PROCEDURE_TYPE : std::int32_t
{
    kAmbush = 9,
    kSpectator = 24
};

// What an actor is told to do.
class TESPackage : public TESForm
{
public:
    // The actor has to finish the package; a bit number in the flags.
    static constexpr std::uint32_t kMustComplete = 2;

    virtual void Unk3B();  // 3B
    virtual void Unk3C();  // 3C
    virtual bool IsActorAtRefTarget(Actor* a_actor, bool a_secondTarget);  // 3D
    virtual bool IsTargetAtLocation(Actor* a_actor, std::int32_t a_radius);  // 3E

    void SetNeverRun(TESObjectREFR* a_ref, bool a_neverRun);                // callee at 0x497420
    float GetPackageRadiusActorToRefTarget(Actor* a_actor, bool a_secondTarget);  // callee at 0x49e410

    // The kind of this package.
    PACKAGE_PROCEDURE_TYPE GetPackType() const { return static_cast<PACKAGE_PROCEDURE_TYPE>(packType); }

    // Whether one bit of the package flags is set.
    bool HasPackFlag(std::uint32_t a_bit) const { return (packFlags >> a_bit) & 1; }

    std::uint32_t packFlags;               // 20
    std::uint8_t packType;                 // 24
    std::uint8_t unk25[0x33];              // 25
    std::int32_t duration;                 // 58; in minutes
    std::uint8_t unk5C[0x7C];              // 5C
    PACKAGE_PROCEDURE_TYPE procedureType;  // D8
};
static_assert(offsetof(TESPackage, duration) == 0x58, "TESPackage::duration offset");
static_assert(offsetof(TESPackage, procedureType) == 0xD8, "TESPackage::procedureType offset");

// The package an actor runs and how far it is with it.
class ActorPackage
{
public:
    std::uint64_t packageLock;              // 00
    TESPackage* package;                   // 08
    ActorPackageData* data;                 // 10
    BSPointerHandle<TESObjectREFR> target;  // 18
    std::int32_t currentProcedureIndex;     // 1C
    float packageStartTime;                 // 20
    std::uint32_t modifiedPackageFlag;     // 24
    std::uint16_t modifiedInterruptFlag;    // 28
    std::uint8_t actorPackageFlags;         // 2A
    std::uint8_t preferredSpeed;            // 2B
    std::uint32_t unk2C;                    // 2C
};
static_assert(sizeof(ActorPackage) == 0x30, "ActorPackage size");

// Something that an actor wants to have.
class ObjectstoAcquire
{
public:
    // Stands for the destructor of the handle in hRef, which the shared BSPointerHandle lacks; the merged bssystem/QueuedReference_194050.h
    // declares it, empty as here, and skyrim/ai/AIProcess_6ff0a0.h does so for ObjectRefHandle. The game releases no other member when it deletes such an object.
    ~ObjectstoAcquire() {}

    BSPointerHandle<TESObjectREFR> hRef;  // 00
    TESBoundObject* pObject;              // 08
    std::int32_t iAmount;                 // 10
    std::uint32_t unk14[4];               // 14
    bool bSteal;                          // 24
    bool bKill;                           // 25
};
static_assert(sizeof(ObjectstoAcquire) == 0x28, "ObjectstoAcquire size");

// The part of an actor that decides what it does.
class AIProcess
{
public:
    TESPackage* GetPackageThatIsRunning();                                           // callee at 0x6e9a80
    void AddToProcedureIndexRunning(Actor* a_actor, std::int32_t a_delta);           // callee at 0x6e9b70
    // Starts a fight with an actor; the merged skyrim/ai/AIProcess_6ed650.h has a combat group as the last parameter.
    bool EnterCombat(Actor* a_actor, Actor* a_target, CombatGroup* a_group);         // callee at 0x6f5520
    bool SetTargetForPackage(Actor* a_actor);                                        // callee at 0x7200b0
    void StopInteractingIfAllowed722280(Actor* a_actor);                             // callee at 0x722280
    void SetTargetActivated(bool a_activated);                                       // callee at 0x6ea920
    void ClearTarget();                                                              // callee at 0x6e97b0

    // Has the actor go to the target of its package and use it.
    bool ProcessActivateOneHour(Actor* a_actor);  // compared: 0x6f13b0

    std::uint64_t unk000;                    // 000
    MiddleHighProcessData* middleHigh;      // 008
    HighProcessData* high;                  // 010
    ActorPackage currentPackage;             // 018
    float hourLastProcessed;                 // 048
    float dateLastProcessed;                 // 04C
    CachedValues* cachedValues;              // 050
    std::int32_t numberItemsActivate;       // 058
    std::uint8_t unk05C[0x24];               // 05C
    ObjectstoAcquire* acquireObject;        // 080
    std::uint8_t unk088[0x8C];               // 088
    BSPointerHandle<TESObjectREFR> target;  // 114
};
static_assert(offsetof(AIProcess, target) == 0x114, "AIProcess::target offset");

// The player.
extern PlayerCharacter* g_player3230778;  // data at 0x3230778
// A distance that other units use for the radius of a place; here, how close an actor has to come to the teleport of a door.
extern float g_minLocationRadius20a0280;  // data at 0x20a0280
