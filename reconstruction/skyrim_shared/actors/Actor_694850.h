// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names and layouts; merged units; the sibling source f4_decomp, for resemblances and two callee names; the sibling source f3_decomp, for two member names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140da0000_6_f4.cpp:616 resembles AIProcess::GetRunningPackage (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401f0000_b_f4.cpp:275 resembles TESObjectREFR::AsActor (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// AutoMemContext, g_memoryContext_tls_0x768: from bscore/AutoMemContext.h, labelled there
// BSSpinLock, BSSpinLockGuard: from bscore/BSSpinLockGuard_54a2a0.h, labelled there
// BSHandleRefObject, NiPointer, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// Actor::MoveToHigh: CRASHLOGGER_PDB(59818@2026.10.24)
// TESForm, TESObjectREFR, Actor, MagicTarget, ActorValueOwner, ActorState: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views of the classes with these names
// IAnimationGraphManagerHolder: EXE_RTTI STANDIN; through gamebryo/nianimation/IAnimationGraphManagerHolder_194880.h
// TESNPC, TESActorBaseData, TESObjectCELL, TESPackage, ActorPackage, AIProcess, ProcessLists, ExtraDataList, InventoryChanges, NiAVObject, NiPoint3: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// MovementControllerNPC, bhkCharacterController: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// TESForm::AddChange, TESObjectREFR::MoveHavok, TESObjectREFR::IsDead, TESObjectREFR::Get3D, Actor::DrawWeaponMagicHands, Actor::DetachCharController, Actor::UpdateAlpha, Actor::IsInCombat, Actor::InitValues, ActorValueOwner::GetActorValue, ActorValueOwner::GetPermanentActorValue, ActorValueOwner::GetBaseActorValue, AIProcess::GetRunningPackage, bhkCharacterController::GetCollisionFilterInfo: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// sourceFiles, formFlags, formID, inGameFormFlags, formType, parentCell, loadedData, extraList, refScale, modelState, preDestroyed, actorData, actorState1, actorState2, ActorState1, sitSleepState, flyState, lifeState, currentPackage, packageLock, package, data, target, currentProcedureIndex, packageStartTime, modifiedPackageFlag, boolBits, boolFlags, currentProcess, processLevel, movementController, postUpdateDispelList, flags, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); short forms of the names there
// AIProcess::ClearFurniture, AIProcess::SetEquippedHandItem, AIProcess::SetProcedureIndexRunning, Actor::GetActorMover, ExtraDataList::GetInventoryChanges, TESActorBaseData::SetActorBaseFlag, AIProcess::FadeIn, AIProcess::ComputeLastTimeProcessed, AIProcess::SetProcessLevelHigh, AIProcess::GetCharacterController: CRASHLOGGER_PDB(59818@2026.10.24); without the old-build address suffixes
// AIProcess::GetPackageThatIsRunning, Actor::StartDeferredKill: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// PROCESS_TYPE, SIT_SLEEP_STATE, FLY_STATE, ACTOR_LIFE_STATE, ActorValue, kNone, kPerching, kHigh, kMiddleHigh, kMiddleLow, kLow, kNormal, kIsSleeping, kEssentialDown, kBleedout, kHealth, kStamina, kMagicka: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); values of the enumerations there
// AnimationSink, RagdollPenetrationUtil, SavedHavokBuffer, ActorHandle, SaveLoadGame, ActorMover, LocationRefType, EquippedItem, MovementInterface, RagdollPointer: STANDIN GUESS(low); minimal views inferred from use
// CheckforNewPackage, GetRagdollPenetrationUtil: GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as the merged units for these callees name them
// GetTarget, IsAlert, IsFollower, SetFollower, HasInteraction, AddAliveActor, GetLocationRefType, HasAnimationGraphManager: GUESS(low); as the merged units for these callees name them
// IsAtProcessLevel, IsRunningPackageType, running, GetHandle687400, IsLoading, IsWeaponDrawn, AsActor, IsRagdollFixPending: GUESS(low); small helpers over the members they read
// g_processLevelLock3242780, g_saveLoadGame3223e18, g_processLists219e570, g_invalidHandle219e55c, g_zeroPoint331c458: GUESS(low); the names merged units give these globals
// angle, location: GUESS(low) SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); short forms of the CommonLibSSE-NG OBJ_REFR members
// Function*, Slot*, unk*, a_*, kActorFormType, handle, ptr, refCount, buffer, objectReference, packType, actorBaseFlags, presence, interface128, k*Bit, kRagdollFix, kUnk6, kUnk8, held, TestBit_694850, CreateRefHandle17e4b0: GUESS(low)
#pragma once

#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/BSSpinLockGuard_54a2a0.h"
#include "../refs/BSPointerHandleLookup.h"
#include "../../gamebryo/nianimation/IAnimationGraphManagerHolder_194880.h"

class Actor;
class TESObjectREFR;

// Tells whether a bit of a flag word is set.
inline bool TestBit_694850(unsigned int a_flags, unsigned int a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

// How much of an actor is simulated.
enum class PROCESS_TYPE : int
{
    kHigh = 0,
    kMiddleHigh = 1,
    kMiddleLow = 2,
    kLow = 3
};

enum class SIT_SLEEP_STATE : unsigned int
{
    kNormal = 0,
    kIsSleeping = 7
};

enum class FLY_STATE : unsigned int
{
    kNone = 0,
    kPerching = 5
};

enum class ACTOR_LIFE_STATE : unsigned int
{
    kEssentialDown = 7,
    kBleedout = 8
};

// The actor values this unit names.
enum class ActorValue : int
{
    kHealth = 24,
    kMagicka = 25,
    kStamina = 26
};

struct NiPoint3
{
    bool operator==(const NiPoint3& a_point) const { return x == a_point.x && y == a_point.y && z == a_point.z; }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

class LocationRefType;
class NiAVObject;
class EquippedItem;

// The save system; one word of its state flags is read here.
class SaveLoadGame
{
public:
    static constexpr unsigned int kLoadingBit = 1;

    bool IsLoading() const { return TestBit_694850(flags, kLoadingBit); }

    unsigned char unk000[0x340];  // 000
    unsigned int  flags;          // 340
};
static_assert(sizeof(SaveLoadGame) == 0x344, "SaveLoadGame size of the declared part");

class ActorMover
{
public:
    bool Function791c00();  // callee at 0x791c00
};

class InventoryChanges
{
public:
    EquippedItem* Function236bb0(int a_type, void* a_arg2, void* a_arg3, bool a_left);  // callee at 0x236bb0
};

// The saved physics state of a reference.
struct SavedHavokBuffer
{
    char* buffer;  // 00
};

class ExtraDataList
{
public:
    bool              HasInteraction();       // callee at 0x169bf0
    void              Function169b80();       // callee at 0x169b80
    InventoryChanges* GetInventoryChanges();  // callee at 0x164c20
    void*             Function164e80();       // callee at 0x164e80
    SavedHavokBuffer* Function1700c0();       // callee at 0x1700c0

    void*         data;      // 00
    void*         presence;  // 08
    std::uint32_t unk10;     // 10
    std::uint32_t unk14;     // 14
};
static_assert(sizeof(ExtraDataList) == 0x18, "ExtraDataList size");

class TESPackage
{
public:
    unsigned char unk00[0x24];  // 00
    signed char   packType;     // 24
};
static_assert(sizeof(TESPackage) == 0x25, "TESPackage size of the declared part");

// The package an actor follows.
class ActorPackage
{
public:
    static constexpr unsigned int kWeaponDrawnBit = 23;

    bool IsWeaponDrawn() const { return TestBit_694850(modifiedPackageFlag, kWeaponDrawnBit); }

    BSSpinLock         packageLock;            // 00
    TESPackage*        package;                // 08
    void*              data;                   // 10
    unsigned int       target;                 // 18
    int                currentProcedureIndex;  // 1C
    float              packageStartTime;       // 20
    unsigned int       modifiedPackageFlag;    // 24
    unsigned long long unk28;                  // 28
};
static_assert(sizeof(ActorPackage) == 0x30, "ActorPackage size");

class RagdollPenetrationUtil
{
public:
    virtual ~RagdollPenetrationUtil();  // 00

    void Function105e8f0(NiAVObject* a_root, unsigned int a_group);  // callee at 0x105e8f0

    long refCount;  // 08
};

// Shares ownership of the ragdoll helper.
class RagdollPointer
{
public:
    RagdollPointer() : ptr(nullptr) {}
    // Drops the hold and deletes the helper with the last one.
    ~RagdollPointer()
    {
        RagdollPenetrationUtil* const held = ptr;
        // atomic: the holds are shared across threads
        if (held && _InterlockedExchangeAdd(&held->refCount, -1) == 1) {
            delete held;
        }
    }

    RagdollPenetrationUtil* ptr;  // 00
};

class bhkCharacterController
{
public:
    virtual ~bhkCharacterController();                                        // 00
    virtual void Slot01();                                                    // 01
    virtual void Slot02();                                                    // 02
    virtual void Slot03();                                                    // 03
    virtual void Slot04();                                                    // 04
    virtual void Slot05();                                                    // 05
    virtual void Slot06();                                                    // 06
    virtual void Slot07();                                                    // 07
    virtual void GetCollisionFilterInfo(unsigned int& a_filterInfo) const;    // 08
};

// The empty handle.
extern const unsigned int g_invalidHandle219e55c;

// Fills the handle of the reference, creating one when there is none.
void CreateRefHandle17e4b0(unsigned int* a_outHandle, TESObjectREFR* a_ref);  // callee at 0x17e4b0

// Names an actor.
class ActorHandle
{
public:
    ActorHandle() : handle(g_invalidHandle219e55c) {}
    explicit ActorHandle(Actor* a_actor);

    unsigned int handle;  // 00
};

// What an actor does while the game runs it.
class AIProcess
{
public:
    void ClearFurniture(Actor* a_actor);  // callee at 0x71fec0
    void Function7246a0(Actor* a_actor, SIT_SLEEP_STATE a_state, const ActorHandle& a_furniture, unsigned int a_arg4);  // callee at 0x7246a0
    bool CheckforNewPackage(Actor* a_actor, bool a_flag);         // callee at 0x6e8240
    void SetProcessLevelHigh();                                   // callee at 0x6f0370
    void Function71fe60();                                        // callee at 0x71fe60
    void SetEquippedHandItem(EquippedItem* a_item, bool a_left, void* a_arg3);  // callee at 0x720740
    bool IsAlert() const;                                         // callee at 0x6ea000
    void Function6f12d0();                                        // callee at 0x6f12d0
    void Function701e60(Actor* a_actor);                          // callee at 0x701e60
    bool GetRagdollPenetrationUtil(RagdollPointer& a_out) const;  // callee at 0x722210
    bhkCharacterController* GetCharacterController();             // callee at 0x722110
    void ComputeLastTimeProcessed();                              // callee at 0x6e8370
    TESPackage* GetPackageThatIsRunning();                        // callee at 0x6e9a80
    void SetProcedureIndexRunning(int a_index);                   // callee at 0x6e9ae0
    bool IsFollower() const;                                      // callee at 0x6ea1a0
    void SetFollower(bool a_follower);                            // callee at 0x6ea1c0
    BSPointerHandle<TESObjectREFR> GetTarget();                   // callee at 0x6e9700
    void Function727b20(Actor* a_actor);                          // callee at 0x727b20
    void FadeIn(Actor* a_actor, bool a_arg2);                     // callee at 0x6fe050

    // The package entry in use, or null without a package.
    ActorPackage* GetRunningPackage() { return currentPackage.package ? &currentPackage : nullptr; }

    // Whether the process, if there is one, runs a package of the type.
    static bool IsRunningPackageType(AIProcess* a_process, int a_type)
    {
        const TESPackage* running = a_process ? a_process->GetPackageThatIsRunning() : nullptr;
        return running && running->packType == a_type;
    }

    unsigned char unk000[0x18];    // 000
    ActorPackage  currentPackage;  // 018
    unsigned char unk048[0xEF];    // 048
    unsigned char processLevel;    // 137
};
static_assert(sizeof(AIProcess) == 0x138, "AIProcess size of the declared part");

// The lists of actors by process level.
class ProcessLists
{
public:
    void AddAliveActor(const ActorHandle& a_actor);                          // callee at 0x77e410
    void Function77a940(const ActorHandle& a_actor, PROCESS_TYPE a_level);   // callee at 0x77a940; takes the actor off the list
    void Function77a890(const ActorHandle& a_actor, PROCESS_TYPE a_level);   // callee at 0x77a890; adds the actor to the list
};

class TESActorBaseData
{
public:
    static constexpr unsigned int kUnk7Bit = 7;
    static constexpr unsigned int kUnk22Bit = 22;

    virtual ~TESActorBaseData();  // 00

    void SetActorBaseFlag(unsigned int a_flag, bool a_set, bool a_markChanged);  // callee at 0x1dd2c0

    unsigned int actorBaseFlags;  // 08
};

class TESForm
{
public:
    static constexpr unsigned int kUnk13Bit = 13;
    static constexpr unsigned int kUnk14Bit = 14;
    static constexpr unsigned int kUnk21Bit = 21;

    virtual ~TESForm();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual bool AddChange(unsigned int a_changeFlags);  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual void Slot15();  // 15
    virtual void Slot16();  // 16
    virtual void Slot17();  // 17
    virtual void Slot18();  // 18
    virtual void Slot19();  // 19
    virtual void Slot1A();  // 1A
    virtual void Slot1B();  // 1B
    virtual void Slot1C();  // 1C
    virtual void Slot1D();  // 1D
    virtual void Slot1E();  // 1E
    virtual void Slot1F();  // 1F
    virtual void Slot20();  // 20
    virtual void Slot21();  // 21
    virtual void Slot22();  // 22
    virtual void Slot23();  // 23
    virtual void Slot24();  // 24
    virtual void Slot25();  // 25
    virtual void Slot26();  // 26
    virtual void Slot27();  // 27
    virtual void Slot28();  // 28
    virtual void Slot29();  // 29
    virtual void Slot2A();  // 2A
    virtual void Slot2B();  // 2B
    virtual void Slot2C();  // 2C
    virtual void Slot2D();  // 2D
    virtual void Slot2E();  // 2E
    virtual void Slot2F();  // 2F
    virtual void Slot30();  // 30
    virtual void Slot31();  // 31
    virtual void Slot32();  // 32
    virtual void Slot33();  // 33
    virtual void Slot34();  // 34
    virtual void Slot35();  // 35
    virtual void Slot36();  // 36
    virtual void Slot37();  // 37
    virtual void Slot38();  // 38
    virtual void Slot39();  // 39
    virtual void Slot3A();  // 3A

    void*          sourceFiles;      // 08
    std::uint32_t  formFlags;        // 10
    std::uint32_t  formID;           // 14
    std::uint16_t  inGameFormFlags;  // 18
    std::uint8_t   formType;         // 1A
    std::uint8_t   unk1B;            // 1B
    std::uint32_t  unk1C;            // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectCELL : public TESForm
{
public:
    ~TESObjectCELL() override;  // 00
};

class TESNPC : public TESForm
{
public:
    ~TESNPC() override;  // 00

    unsigned char    unk20[0x10];  // 20
    TESActorBaseData actorData;    // 30
};
static_assert(sizeof(TESNPC) == 0x40, "TESNPC size of the declared part");

class AnimationSink
{
public:
    virtual ~AnimationSink();  // 00
};

class TESObjectREFR : public TESForm, public BSHandleRefObject, public AnimationSink, public IAnimationGraphManagerHolder
{
public:
    static constexpr unsigned char kActorFormType = 0x3E;

    ~TESObjectREFR() override;  // 00
    virtual void Slot3B();  // 3B
    virtual void Slot3C();  // 3C
    virtual void Slot3D();  // 3D
    virtual void Slot3E();  // 3E
    virtual void Slot3F();  // 3F
    virtual void Slot40();  // 40
    virtual void Slot41();  // 41
    virtual void Slot42();  // 42
    virtual void Slot43();  // 43
    virtual void Slot44();  // 44
    virtual void Slot45();  // 45
    virtual void Slot46();  // 46
    virtual void Slot47();  // 47
    virtual void Slot48();  // 48
    virtual void Slot49();  // 49
    virtual void Slot4A();  // 4A
    virtual void Slot4B();  // 4B
    virtual void Slot4C();  // 4C
    virtual void Slot4D();  // 4D
    virtual void Slot4E();  // 4E
    virtual void Slot4F();  // 4F
    virtual void Slot50();  // 50
    virtual void Slot51();  // 51
    virtual void Slot52();  // 52
    virtual void Slot53();  // 53
    virtual void Slot54();  // 54
    virtual void Slot55();  // 55
    virtual void Slot56();  // 56
    virtual void Slot57();  // 57
    virtual void Slot58();  // 58
    virtual void Slot59();  // 59
    virtual void Slot5A();  // 5A
    virtual void Slot5B();  // 5B
    virtual void Slot5C();  // 5C
    virtual void Slot5D();  // 5D
    virtual void Slot5E();  // 5E
    virtual void Slot5F();  // 5F
    virtual void Slot60();  // 60
    virtual void Slot61();  // 61
    virtual void Slot62();  // 62
    virtual void Slot63();  // 63
    virtual void Slot64();  // 64
    virtual void Slot65();  // 65
    virtual void Slot66();  // 66
    virtual void Slot67();  // 67
    virtual void Slot68();  // 68
    virtual void Slot69();  // 69
    virtual void Slot6A();  // 6A
    virtual void Slot6B();  // 6B
    virtual void Slot6C();  // 6C
    virtual void Slot6D();  // 6D
    virtual void Slot6E();  // 6E
    virtual void Slot6F();  // 6F
    virtual void Slot70();  // 70
    virtual void Slot71();  // 71
    virtual void Slot72();  // 72
    virtual void Slot73();  // 73
    virtual void Slot74();  // 74
    virtual void Slot75();  // 75
    virtual void Slot76();  // 76
    virtual void Slot77();  // 77
    virtual void Slot78();  // 78
    virtual void Slot79();  // 79
    virtual void Slot7A();  // 7A
    virtual void Slot7B();  // 7B
    virtual void Slot7C();  // 7C
    virtual void Slot7D();  // 7D
    virtual void Slot7E();  // 7E
    virtual void Slot7F();  // 7F
    virtual void Slot80();  // 80
    virtual void Slot81();  // 81
    virtual void Slot82();  // 82
    virtual void Slot83();  // 83
    virtual void Slot84();  // 84
    virtual void MoveHavok(bool a_forceRec);  // 85
    virtual void Slot86();  // 86
    virtual void Slot87();  // 87
    virtual void Slot88();  // 88
    virtual void Slot89();  // 89
    virtual void Slot8A();  // 8A
    virtual void Slot8B();  // 8B
    virtual void Slot8C();  // 8C
    virtual void Slot8D();  // 8D
    virtual void Slot8E();  // 8E
    virtual void Slot8F();  // 8F
    virtual void Slot90();  // 90
    virtual void Slot91();  // 91
    virtual void Slot92();  // 92
    virtual void Slot93();  // 93
    virtual void Slot94();  // 94
    virtual void Slot95();  // 95
    virtual void Slot96();  // 96
    virtual void Slot97();  // 97
    virtual void Slot98();  // 98
    virtual bool IsDead(bool a_notEssential) const;  // 99
    virtual void Slot9A();  // 9A
    virtual void Slot9B();  // 9B
    virtual void Slot9C();  // 9C
    virtual void Slot9D();  // 9D
    virtual void Slot9E();  // 9E
    virtual void Slot9F();  // 9F
    virtual void SlotA0();  // A0
    virtual void SlotA1();  // A1

    LocationRefType* GetLocationRefType() const;  // callee at 0x301f50
    NiAVObject*      Get3D() const;               // callee at 0x2ebce0

    // This reference as an actor, or null when it is something else.
    Actor* AsActor();

    TESNPC*        objectReference;  // 40
    NiPoint3       angle;            // 48
    NiPoint3       location;         // 54
    TESObjectCELL* parentCell;       // 60
    void*          loadedData;       // 68
    ExtraDataList  extraList;        // 70
    std::uint64_t  unk88;            // 88
    std::uint16_t  refScale;         // 90
    std::uint8_t   modelState;       // 92
    bool           preDestroyed;     // 93
    std::uint32_t  unk94;            // 94
    std::uint64_t  unk98;            // 98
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
    virtual ~ActorValueOwner();                                     // 00
    virtual float GetActorValue(ActorValue a_value) const;          // 01
    virtual float GetPermanentActorValue(ActorValue a_value) const; // 02
    virtual float GetBaseActorValue(ActorValue a_value) const;      // 03
};

class ActorState
{
public:
    virtual ~ActorState();  // 00

    struct ActorState1
    {
        unsigned int unk00 : 14;          // 00:00
        unsigned int sitSleepState : 4;   // 00:14
        unsigned int flyState : 3;        // 00:18
        unsigned int lifeState : 4;       // 00:21
        unsigned int unk25 : 7;           // 00:25
    };

    ActorState1  actorState1;  // 08
    unsigned int actorState2;  // 0C
};
static_assert(sizeof(ActorState) == 0x10, "ActorState size");

// The part of the movement controller that is switched on again.
class MovementInterface
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
};

class MovementControllerNPC
{
public:
    unsigned char     unk000[0x128];  // 000
    MovementInterface interface128;   // 128
};
static_assert(sizeof(MovementControllerNPC) == 0x130, "MovementControllerNPC size of the declared part");

class Actor : public TESObjectREFR, public MagicTarget, public ActorValueOwner, public ActorState
{
public:
    static constexpr unsigned int kRagdollFixBit = 11;
    static constexpr unsigned int kRagdollFix = 1u << kRagdollFixBit;
    static constexpr unsigned int kUnk6 = 1u << 6;
    static constexpr unsigned int kUnk8 = 1u << 8;

    ~Actor() override;  // 00
    virtual void SlotA2();  // A2
    virtual void SlotA3();  // A3
    virtual void SlotA4(bool a_value);  // A4
    virtual void SlotA5();  // A5
    virtual void DrawWeaponMagicHands(bool a_draw);  // A6
    virtual void DetachCharController();  // A7
    virtual void SlotA8();  // A8
    virtual void SlotA9();  // A9
    virtual void SlotAA();  // AA
    virtual void SlotAB();  // AB
    virtual void SlotAC();  // AC
    virtual void SlotAD();  // AD
    virtual void SlotAE();  // AE
    virtual void SlotAF();  // AF
    virtual void SlotB0();  // B0
    virtual void SlotB1();  // B1
    virtual void SlotB2();  // B2
    virtual void SlotB3();  // B3
    virtual void SlotB4();  // B4
    virtual void SlotB5();  // B5
    virtual void SlotB6();  // B6
    virtual void SlotB7();  // B7
    virtual void SlotB8();  // B8
    virtual void SlotB9();  // B9
    virtual void SlotBA();  // BA
    virtual void SlotBB();  // BB
    virtual void SlotBC();  // BC
    virtual void SlotBD();  // BD
    virtual void SlotBE();  // BE
    virtual void SlotBF();  // BF
    virtual void SlotC0();  // C0
    virtual void SlotC1();  // C1
    virtual void SlotC2();  // C2
    virtual void SlotC3();  // C3
    virtual void SlotC4();  // C4
    virtual void SlotC5();  // C5
    virtual void SlotC6();  // C6
    virtual void SlotC7();  // C7
    virtual void SlotC8();  // C8
    virtual void SlotC9();  // C9
    virtual void SlotCA();  // CA
    virtual void SlotCB();  // CB
    virtual void SlotCC();  // CC
    virtual void SlotCD();  // CD
    virtual void SlotCE();  // CE
    virtual void SlotCF();  // CF
    virtual void SlotD0();  // D0
    virtual void SlotD1();  // D1
    virtual void SlotD2();  // D2
    virtual void SlotD3();  // D3
    virtual void SlotD4();  // D4
    virtual void SlotD5();  // D5
    virtual void SlotD6();  // D6
    virtual void SlotD7();  // D7
    virtual void SlotD8();  // D8
    virtual void SlotD9();  // D9
    virtual void SlotDA();  // DA
    virtual void SlotDB();  // DB
    virtual void SlotDC();  // DC
    virtual void SlotDD();  // DD
    virtual void SlotDE();  // DE
    virtual void SlotDF();  // DF
    virtual void UpdateAlpha();  // E0
    virtual void SlotE1();  // E1
    virtual void SlotE2();  // E2
    virtual bool IsInCombat() const;  // E3
    virtual void SlotE4();  // E4
    virtual void SlotE5();  // E5
    virtual void SlotE6();  // E6
    virtual void SlotE7();  // E7
    virtual void SlotE8();  // E8
    virtual void SlotE9();  // E9
    virtual void SlotEA();  // EA
    virtual void SlotEB();  // EB
    virtual void SlotEC();  // EC
    virtual void SlotED();  // ED
    virtual void SlotEE();  // EE
    virtual void SlotEF();  // EF
    virtual void SlotF0();  // F0
    virtual void SlotF1();  // F1
    virtual void SlotF2();  // F2
    virtual void SlotF3();  // F3
    virtual void SlotF4();  // F4
    virtual void SlotF5();  // F5
    virtual void SlotF6();  // F6
    virtual void SlotF7();  // F7
    virtual void SlotF8();  // F8
    virtual void SlotF9();  // F9
    virtual void SlotFA();  // FA
    virtual void SlotFB();  // FB
    virtual void SlotFC();  // FC
    virtual void SlotFD();  // FD
    virtual void SlotFE();  // FE
    virtual void SlotFF();  // FF
    virtual void Slot100();  // 100
    virtual void Slot101();  // 101
    virtual void Slot102();  // 102
    virtual void Slot103();  // 103
    virtual void Slot104();  // 104
    virtual void Slot105();  // 105
    virtual void Slot106();  // 106
    virtual void Slot107();  // 107
    virtual void Slot108();  // 108
    virtual void Slot109();  // 109
    virtual void Slot10A();  // 10A
    virtual void Slot10B();  // 10B
    virtual void Slot10C();  // 10C
    virtual void Slot10D();  // 10D
    virtual void Slot10E();  // 10E
    virtual void Slot10F();  // 10F
    virtual void Slot110();  // 110
    virtual void Slot111();  // 111
    virtual void Slot112();  // 112
    virtual void Slot113();  // 113
    virtual void Slot114();  // 114
    virtual void Slot115();  // 115
    virtual void Slot116();  // 116
    virtual void Slot117();  // 117
    virtual void InitValues();  // 118

    bool MoveToHigh();

    void        Function691aa0();                          // callee at 0x691aa0
    ActorMover* GetActorMover() const;                     // callee at 0x6a5540
    void        Function693c70(bool a_arg);                // callee at 0x693c70
    void        Function6a2200();                          // callee at 0x6a2200
    void        Function67f6f0();                          // callee at 0x67f6f0
    void        Function6c9ec0(PROCESS_TYPE a_oldLevel, PROCESS_TYPE a_newLevel);  // callee at 0x6c9ec0
    void        Function693200(int a_arg);                 // callee at 0x693200
    ActorHandle GetHandle687400();                         // callee at 0x687400
    void        Function6b6a90();                          // callee at 0x6b6a90
    void        StartDeferredKill(bool a_arg);             // callee at 0x6cc910
    void        Function6c6520(ActorValue a_value);        // callee at 0x6c6520

    // Whether the actor has a process that runs at the level.
    bool IsAtProcessLevel(PROCESS_TYPE a_level) const
    {
        return currentProcess && static_cast<PROCESS_TYPE>(currentProcess->processLevel) == a_level;
    }

    bool IsRagdollFixPending() const { return TestBit_694850(boolBits, kRagdollFixBit); }

    unsigned char          unk0D0[0x18];        // 0D0
    unsigned int           boolBits;            // 0E8
    unsigned char          unk0EC[0xC];         // 0EC
    AIProcess*             currentProcess;      // 0F8
    unsigned char          unk100[0x50];        // 100
    MovementControllerNPC* movementController;  // 150
    unsigned char          unk158[0xAC];        // 158
    unsigned int           boolFlags;           // 204
    unsigned char          unk208[0x5C];        // 208
    unsigned int           unk264;              // 264
};
static_assert(sizeof(Actor) == 0x268, "Actor size of the declared part");

// The handle of an actor; the empty handle when nothing counts the actor.
inline ActorHandle::ActorHandle(Actor* a_actor)
{
    if ((a_actor->refCount & BSHandleRefObject::kRefCountMask) == 0) {
        handle = g_invalidHandle219e55c;
    } else {
        CreateRefHandle17e4b0(&handle, a_actor);
    }
}

inline Actor* TESObjectREFR::AsActor()
{
    return formType == kActorFormType ? static_cast<Actor*>(this) : nullptr;
}

void Function29b2b0(unsigned int a_formID, unsigned int a_value);  // callee at 0x29b2b0

extern BSSpinLock     g_processLevelLock3242780;  // data at 0x3242780
extern SaveLoadGame*  g_saveLoadGame3223e18;      // data at 0x3223e18
extern ProcessLists*  g_processLists219e570;      // data at 0x219e570
extern const NiPoint3 g_zeroPoint331c458;         // data at 0x331c458
