// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling declarations; merged units; the pinned image listing).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies; partial type declarations; names as labelled below.
// Adapted bodies: CharmedBaryon/CommonLibSSE-NG@b93280e (BSHandleRefObject::DecRefCount, ActorState::GetFlyState)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142bb0000_1_f4.cpp (names of the settings only; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142ba0000_e_f4.cpp:10 (name of one setting only; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140000000_9_f4.cpp:18 resembles BSHandleRefObject::DecRefCount (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403b0000_a_f4.cpp:78 resembles NiPointer::~NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 resembles NiPointer::~NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Setting: from bsmain/Setting_116fda0.h, labelled there
// PlayerCharacter, Actor, ActorState, ActorValueOwner, TESObjectREFR, BSHandleRefObject, MagicTarget, ProcessLists, TESObjectCELL, TESWorldSpace, TESBoundObject, NiPointer, NiPoint3, BSTEventSink, BSAnimationGraphEvent, IAnimationGraphManagerHolder, BaseExtraList, ExtraDataList, OBJ_REFR, BSPointerHandle, ObjectRefHandle, PACKAGE_PROCEDURE_TYPE: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, only what this function uses is declared
// BSHandleRefObject::DecRefCount, BSHandleRefObject::DeleteThis, kRefCountMask, flags, data, presence, objectReference, angle, location, refScale, modelState, preDestroyed, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// parentCell, loadedData, extraList, postUpdateDispelList, ActorState1, ActorState::GetFlyState, actorState1, flyState, FLY_STATE, kNone, kPerching, PlayerFlags, playerFlags, aiControlledPackage: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the offsets come from the listing
// Actor::boolFlags, kGettingOnOffMount, kAlarm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the offset comes from the listing
// Actor::GetMount, Actor::IsInMidair, Actor::IsOverEncumbered, TESObjectREFR::CreateRefHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::CanFly, ProcessLists::AreHostileActorsNear, MagicTarget::HasMagicEffectThatCausesDamage, TESObjectREFR::GetWorldSpace, ShowNotification: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor::IsKnockedDown, TESObjectCELL::GetCantFastTravel, TESWorldSpace::DisallowsFastTravel: GUESS(low); named as in merged units
// Actor::Function673b40, RefrDispatcher, RefrDispatcher::Function5503f0, g_processLists219e570, g_player3230778, g_refrDispatcher31df410: GUESS(low); named as in merged units
// sNoFastTravelDefault, sNoFastTravelCell, sNoFastTravelScriptBlock, sNoFastTravelOverencumbered, sNoFastTravelInAir, sNoFastTravelHostileActorsNear, sFastTravelNoTravelHealthDamage, sNoFastTravelAlarm, PlayerCharacter::CanFastTravel, ProcessLists::IsActorTargetingREFinPackage: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// g_flyingMountGroundedMessage, PlayerCharacter::CanFastTravelFromHere, RefrDispatcher::GetSingleton, fastTravelEnabled, IsGettingOnOffMount, refCount, ptr, handle, extraData, buffer, silent, mountOut, reference, packageType, onlyHigh, text, sound, cancelIfAlreadyQueued: GUESS(low)
// unk*: GUESS(low)
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); this class and the types declared with it are labelled in the included skyrim_shared/forms/TESForm.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bsmain/Setting_116fda0.h"
#include "../forms/TESForm.h"

class TESBoundObject;
struct BSAnimationGraphEvent;

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

class TESWorldSpace
{
public:
    bool DisallowsFastTravel() const;  // callee at 0x30dba0
};

class TESObjectCELL
{
public:
    bool GetCantFastTravel() const;  // callee at 0x2bf7b0
};

// The number that names a reference, returned by value.
template <class T>
class BSPointerHandle
{
public:
    BSPointerHandle() : handle(0) {}

    std::uint32_t handle;  // 00
};

class TESObjectREFR;
using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;

class BSHandleRefObject
{
public:
    static constexpr std::uint32_t kRefCountMask = 0x3FF;

    virtual ~BSHandleRefObject();  // 00
    virtual void DeleteThis();     // 01

    void DecRefCount()
    {
        // the reference count is an interlocked counter shared across threads
        if ((_InterlockedDecrement(&refCount) & kRefCountMask) == 0) {
            DeleteThis();
        }
    }

    long          refCount;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(BSHandleRefObject) == 0x10, "BSHandleRefObject size");

template <class T>
class NiPointer
{
public:
    NiPointer() : ptr(nullptr) {}

    ~NiPointer()
    {
        if (ptr) {
            ptr->DecRefCount();
        }
    }

    explicit operator bool() const { return ptr != nullptr; }
    T*       operator->() const { return ptr; }

    T* ptr;  // 00
};

template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink();  // 00
};

class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();  // 00
};

struct BaseExtraList
{
    void* data;      // 00
    void* presence;  // 08
};

class ExtraDataList
{
public:
    BaseExtraList extraData;  // 00
    std::uint64_t unk10;      // 10
};
static_assert(sizeof(ExtraDataList) == 0x18, "ExtraDataList size");

struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

class TESObjectREFR :
    public TESForm,                              // 00
    public BSHandleRefObject,                    // 20
    public BSTEventSink<BSAnimationGraphEvent>,  // 30
    public IAnimationGraphManagerHolder          // 38
{
public:
    ObjectRefHandle CreateRefHandle();      // callee at 0x2f60c0
    TESWorldSpace*  GetWorldSpace() const;  // callee at 0x2f3e00

    OBJ_REFR       data;          // 40
    TESObjectCELL* parentCell;    // 60
    void*          loadedData;    // 68
    ExtraDataList  extraList;     // 70
    std::uint64_t  unk88;         // 88
    std::uint16_t  refScale;      // 90
    std::uint8_t   modelState;    // 92
    bool           preDestroyed;  // 93
    std::uint32_t  unk94;         // 94
    std::uint64_t  unk98;         // 98
};
static_assert(offsetof(TESObjectREFR, parentCell) == 0x60, "TESObjectREFR::parentCell offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

class MagicTarget
{
public:
    virtual ~MagicTarget();  // 00

    bool HasMagicEffectThatCausesDamage();  // callee at 0x5d18b0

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

enum class FLY_STATE : std::uint32_t
{
    kNone = 0,
    kPerching = 5
};

class ActorState
{
public:
    struct ActorState1
    {
        std::uint32_t unk00 : 18;    // 0:00
        FLY_STATE     flyState : 3;  // 0:18
        std::uint32_t unk21 : 11;    // 0:21
    };
    static_assert(sizeof(ActorState1) == 0x4, "ActorState1 size");

    virtual ~ActorState();  // 00

    FLY_STATE GetFlyState() const { return actorState1.flyState; }

    ActorState1   actorState1;  // 08
    std::uint32_t unk0C;        // 0C
};
static_assert(sizeof(ActorState) == 0x10, "ActorState size");

class Actor :
    public TESObjectREFR,    // 000
    public MagicTarget,      // 0A0
    public ActorValueOwner,  // 0B8
    public ActorState        // 0C0
{
public:
    static constexpr std::uint32_t kGettingOnOffMount = 1 << 3;

    bool GetMount(NiPointer<Actor>& mountOut);  // callee at 0x6d32c0
    bool Function673b40();                      // callee at 0x673b40; whether the race of the actor flies
    bool CanFly();                              // callee at 0x673bb0
    bool IsOverEncumbered() const;              // callee at 0x685fc0
    bool IsInMidair();                          // callee at 0x6747f0
    bool IsKnockedDown() const;                 // callee at 0x687a20

    bool IsGettingOnOffMount() const { return (boolFlags & kGettingOnOffMount) != 0; }

    std::uint64_t unk0D0[38];  // 0D0
    std::uint32_t unk200;      // 200
    std::uint32_t boolFlags;   // 204
};
static_assert(offsetof(Actor, boolFlags) == 0x204, "Actor::boolFlags offset");

struct PlayerFlags
{
    std::uint8_t unk0;                     // 0
    std::uint8_t unk1_0 : 4;               // 1:0
    std::uint8_t fastTravelEnabled : 1;    // 1:4
    std::uint8_t unk1_5 : 3;               // 1:5
    std::uint8_t unk2_0 : 3;               // 2:0
    std::uint8_t aiControlledPackage : 1;  // 2:3
    std::uint8_t unk2_4 : 4;               // 2:4
    std::uint8_t unk3;                     // 3
};
static_assert(sizeof(PlayerFlags) == 4, "PlayerFlags size");

class PlayerCharacter : public Actor
{
public:
    bool CanFastTravel(bool silent);          // compared: 0x744320
    bool CanFastTravelFromHere(bool silent);  // inlined into the compared function

    std::uint64_t unk208[316];  // 208
    PlayerFlags   playerFlags;  // BE8
};
static_assert(offsetof(PlayerCharacter, playerFlags) == 0xBE8, "PlayerCharacter::playerFlags offset");

enum class PACKAGE_PROCEDURE_TYPE : std::int32_t
{
    kAlarm = 21
};

class ProcessLists
{
public:
    bool AreHostileActorsNear(void* buffer);  // callee at 0x785b30
    bool IsActorTargetingREFinPackage(const TESObjectREFR* reference, PACKAGE_PROCEDURE_TYPE packageType, bool onlyHigh);  // callee at 0x77e960
};

struct RefrDispatcher
{
    static RefrDispatcher* GetSingleton();

    bool Function5503f0(const ObjectRefHandle& reference);  // callee at 0x5503f0
};

void ShowNotification(const char* text, const char* sound, bool cancelIfAlreadyQueued);  // callee at 0x991a30

extern ProcessLists*    g_processLists219e570;    // rva: 0x219e570
extern PlayerCharacter* g_player3230778;          // rva: 0x3230778
extern RefrDispatcher*  g_refrDispatcher31df410;  // rva: 0x31df410

inline RefrDispatcher* RefrDispatcher::GetSingleton()
{
    return g_refrDispatcher31df410;
}

extern Setting sNoFastTravelDefault;             // rva: 0x20aca98
extern Setting sNoFastTravelCell;                // rva: 0x20acac8
extern Setting sNoFastTravelScriptBlock;         // rva: 0x20acae0
extern Setting sNoFastTravelOverencumbered;      // rva: 0x20acaf8
extern Setting sNoFastTravelInAir;               // rva: 0x20acb28
extern Setting g_flyingMountGroundedMessage;     // rva: 0x20acb40
extern Setting sNoFastTravelHostileActorsNear;   // rva: 0x20af7f8
extern Setting sFastTravelNoTravelHealthDamage;  // rva: 0x20af810
extern Setting sNoFastTravelAlarm;               // rva: 0x20af828
