// Source exposure: mixed (the pinned image listing; the image's run-time type information; CrashLogger PDB names and layout; community declarations; Fallout 4 sibling names; merged units of this project; the sources of the included headers).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSReadLockGuard and ExtraDataList::HasType, from the merged skyrim/ai/Actor.h; BGSDefaultObjectManager::GetDefaultObject and IsObjectInitialized, from the merged skyrim_shared/actors/Actor_6b6300.h. The handle and spin lock helpers come from the included headers, labelled there
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140390000_2_f4.cpp (BSReadLockGuard::BSReadLockGuard and BSReadLockGuard::~BSReadLockGuard resemble it; reached through the merged header)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140f1d8a0.cpp (ExtraDataList::HasType resembles it; reached through the merged header)
// ActorProcess: EXE_RTTI STANDIN; only the members used here are declared
// MiddleHighProcessData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only the members used here are declared
// furniturePathPoint, occupiedFurniture, furnitureIdle: CRASHLOGGER_PDB(59818@2026.10.24)
// currentFurnitureMarkerID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorProcess::GetPackageThatIsRunning: GUESS(low); as declared in skyrim/ai/ActorProcess_6e9a50.h for the same callee
// GetProcedureIndexRunning, AddToProcedureIndexRunning: CRASHLOGGER_PDB(59818@2026.10.24); listed on AIProcess and declared here on ActorProcess
// ActorProcess::HasStartedAggroRadius, ActorProcess::IsAlert: the names of the merged units skyrim/ai/ActorProcess_6f5120.cpp and skyrim/ai/ActorProcess_6e9330.cpp, labelled there
// ActorProcess::TryKeepFurnitureUse722310, ActorProcess::Function7246a0: GUESS(low); the names the merged units skyrim/ai/ActorProcess_722b70.h and skyrim/ai/Actor.h use
// ActorProcess::Function7366d0, IsFurnitureUseReady, SetFurnitureUseReady, furnitureUseReady, furnitureUseTimer, furnitureHeading: GUESS(low)
// AnimationRequests1b8, animationRequests, animationLock: GUESS(low) STANDIN; the merged skyrim/ai/ActorProcess_6f1190.h uses the record's name
// TESObjectREFR, TESObjectREFR::Get3D2, TESObjectREFR::GetBaseObject, TESObjectREFR::GetFaceGenAnimationData, Actor, Actor::DrawWeaponMagicHands: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what the compared code uses is declared
// extraList, refScale, MagicTarget, ActorValueOwner, ActorState, actorState1, actorState2, weaponState: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// TESObjectREFR::IsFurniture, TESObjectREFR::IsPerch, TESObjectREFR::GetMarkerUser, TESObjectREFR::Function2ff270: GUESS(low); IsFurniture and IsPerch are the names merged headers use for the callees
// TESObjectREFR::SetMarkerReserved: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged skyrim_shared/refs/TESObjectREFR_2ff520.h
// ExtraDataList, ExtraDataList::HasType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// ExtraDataList::HasExtraData_Unsafe: CRASHLOGGER_PDB(59818@2026.10.24)
// ExtraDataList::SetCachedScale, ExtraDataList::kInteraction, ExtraDataList::lock: GUESS(low)
// BSReadWriteLock, LockForRead, UnlockForRead, BSReadLockGuard: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// ActorState::DoGetMoveModeBits, ActorState::DoClearMoveModeBits, Actor::StopMovement, Actor::IsInActiveCombat, Actor::UpdateCachedValueData_1405ED420: CRASHLOGGER_PDB(59818@2026.10.24)
// SIT_SLEEP_STATE and its values: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IsWeaponSheathed, AsFurniture, kSitSleepShift, kSitSleepMask: GUESS(low)
// Actor::GetFurnitureType, Actor::Function691fe0, Actor::Function68f290, Actor::Function68cb60, Actor::Function679670, Actor::IsInteracting, Actor::HasNoInteraction, ActorProcess::IsReleasedMarker, kLastKeptMarker: GUESS(low)
// FurnitureType and its values: GUESS(low)
// NiAVObject, BSFaceGenAnimationData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// BSFaceGenAnimationData::Function424410: GUESS(low)
// TESFurniture, BGSKeywordForm, BGSKeywordForm::HasKeyword, BGSKeyword: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged skyrim_shared/forms/TESFurniture_26e950.h
// BGSDefaultObjectManager, GetSingleton, IsObjectInitialized, objects, objectInit: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// TESPackage, procedureType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// g_packageProcedures20b7dc0, g_secondsSinceLastFrame3275608: GUESS(low); the names the merged units use
// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SitSleepStateFor, kDefaultObjectCount, kMoveMode200, kMoveMode400, Unk<slot>, unk<offset>, Slot<number>, a_<name>: GUESS(low)
// ActorState2, GetSitSleepState, Actor::boolFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// middleHigh, objectReference, NiAVObject::localScale, TESFurniture::Function26e950, TESFurniturePrefix, GetDefaultObject, packFlags, packType: GUESS(low)
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); this class and the types declared with it are labelled in the included skyrim_shared/forms/TESForm.h
// TESForm::AddChange: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/forms/TESForm.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSSpinLockGuard_14b8dd0.h"
#include "skyrim/ai/BSPointerHandleManagerInterface.h"
#include "../../skyrim_shared/forms/TESForm.h"

class TESIdleForm;
class TESPackage;

// How far an actor is with sitting down, sleeping or getting up.
enum class SIT_SLEEP_STATE : std::int32_t
{
    kNormal = 0,
    kWantToSit = 1,
    kWaitingForSitAnim = 2,
    kIsSitting = 3,
    kWantToStand = 4,
    kWantToSleep = 5,
    kWaitingForSleepAnim = 6,
    kIsSleeping = 7,
    kWantToWake = 8
};

// The sleeping states follow the sitting ones in the same order.
inline SIT_SLEEP_STATE SitSleepStateFor(SIT_SLEEP_STATE a_sitting, bool a_sleeping)
{
    return static_cast<SIT_SLEEP_STATE>(static_cast<std::uint32_t>(a_sitting) + a_sleeping * 4);
}

// What an actor's furniture is for.
enum class FurnitureType : std::uint32_t
{
    kNone = 0,
    kSit = 1,
    kSleep = 2,
    kLean = 4
};

class NiAVObject
{
public:
    std::uint8_t unk00[0x78];  // 00
    float        localScale;   // 78
};
static_assert(offsetof(NiAVObject, localScale) == 0x78, "NiAVObject::localScale offset");

class BSFaceGenAnimationData
{
public:
    void Function424410(bool a_set, bool a_arg2);  // callee at 0x424410
};

class BGSKeyword : public TESForm
{
};

class BGSKeywordForm
{
public:
    virtual ~BGSKeywordForm();                                   // 00
    virtual void Slot1();                                        // 01
    virtual void Slot2();                                        // 02
    virtual void Slot3();                                        // 03
    virtual bool HasKeyword(const BGSKeyword* a_keyword) const;  // 04
};

class TESFurniturePrefix : public TESForm
{
public:
    std::uint8_t unk20[0x70];  // 20
};
static_assert(sizeof(TESFurniturePrefix) == 0x90, "prefix size");

class TESFurniture : public TESFurniturePrefix, public BGSKeywordForm
{
public:
    // True when the furniture carries the keyword that forces first person.
    bool Function26e950() const;  // callee at 0x26e950
};

// A form that is known to be furniture; a missing form stays missing.
inline const TESFurniture* AsFurniture(const TESForm* a_form)
{
    return a_form ? static_cast<const TESFurniture*>(a_form) : nullptr;
}

// The forms the game's code asks for by number.
class BGSDefaultObjectManager : public TESForm
{
public:
    static constexpr std::size_t kDefaultObjectCount = 0x174;

    static BGSDefaultObjectManager* GetSingleton();  // callee at 0x1c8530

    bool IsObjectInitialized(std::size_t a_idx) const { return objectInit[a_idx]; }
    // The default object at an index, or nothing when it is not set.
    static TESForm* GetDefaultObject(std::size_t a_idx)
    {
        const BGSDefaultObjectManager* const manager = GetSingleton();
        return manager->IsObjectInitialized(a_idx) ? manager->objects[a_idx] : nullptr;
    }

    TESForm* objects[kDefaultObjectCount];     // 020
    bool     objectInit[kDefaultObjectCount];  // BC0
};
static_assert(offsetof(BGSDefaultObjectManager, objectInit) == 0xBC0, "BGSDefaultObjectManager::objectInit offset");

class TESPackage : public TESForm
{
public:
    std::uint32_t packFlags;      // 20
    std::uint8_t  packType;       // 24
    std::uint8_t  unk25[0xB3];    // 25
    std::int32_t  procedureType;  // D8
};
static_assert(offsetof(TESPackage, procedureType) == 0xD8, "TESPackage::procedureType offset");

// A lock that any number of readers or one writer may hold.
class BSReadWriteLock
{
public:
    void LockForRead();    // callee at 0xce3250
    void UnlockForRead();  // callee at 0xce3510

    std::uint32_t writerThread;  // 0
    std::uint32_t lockCount;     // 4
};

// Holds the lock for reading while it lives.
class BSReadLockGuard
{
public:
    explicit BSReadLockGuard(BSReadWriteLock& a_lock) : lock(&a_lock) { lock->LockForRead(); }
    ~BSReadLockGuard()
    {
        if (lock) {
            lock->UnlockForRead();
        }
    }

    BSReadWriteLock* lock;  // 0
};

// The extra data of a placed object.
class ExtraDataList
{
public:
    static constexpr std::uint32_t kInteraction = 0xA9;

    bool HasExtraData_Unsafe(std::uint32_t a_type) const;         // callee at 0x1573e0
    void SetCachedScale(float a_scale3D, float a_refScale);       // callee at 0x160b20

    // Whether there is data of the kind.
    bool HasType(std::uint32_t a_type) const
    {
        BSReadLockGuard guard(lock);
        return HasExtraData_Unsafe(a_type);
    }

    void*                   unk00[3];  // 00
    mutable BSReadWriteLock lock;      // 18
};
static_assert(sizeof(ExtraDataList) == 0x20, "ExtraDataList size");

// A form placed in the world.
class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    virtual void Unk03B();  // 03B
    virtual void Unk03C();  // 03C
    virtual void Unk03D();  // 03D
    virtual void Unk03E();  // 03E
    virtual void Unk03F();  // 03F
    virtual void Unk040();  // 040
    virtual void Unk041();  // 041
    virtual void Unk042();  // 042
    virtual void Unk043();  // 043
    virtual void Unk044();  // 044
    virtual void Unk045();  // 045
    virtual void Unk046();  // 046
    virtual void Unk047();  // 047
    virtual void Unk048();  // 048
    virtual void Unk049();  // 049
    virtual void Unk04A();  // 04A
    virtual void Unk04B();  // 04B
    virtual void Unk04C();  // 04C
    virtual void Unk04D();  // 04D
    virtual void Unk04E();  // 04E
    virtual void Unk04F();  // 04F
    virtual void Unk050();  // 050
    virtual void Unk051();  // 051
    virtual void Unk052();  // 052
    virtual void Unk053();  // 053
    virtual void Unk054();  // 054
    virtual void Unk055();  // 055
    virtual void Unk056();  // 056
    virtual void Unk057();  // 057
    virtual void Unk058();  // 058
    virtual void Unk059();  // 059
    virtual void Unk05A();  // 05A
    virtual void Unk05B();  // 05B
    virtual void Unk05C();  // 05C
    virtual void Unk05D();  // 05D
    virtual void Unk05E();  // 05E
    virtual void Unk05F();  // 05F
    virtual void Unk060();  // 060
    virtual void Unk061();  // 061
    virtual void Unk062();  // 062
    virtual BSFaceGenAnimationData* GetFaceGenAnimationData();  // 063
    virtual void Unk064();  // 064
    virtual void Unk065();  // 065
    virtual void Unk066();  // 066
    virtual void Unk067();  // 067
    virtual void Unk068();  // 068
    virtual void Unk069();  // 069
    virtual void Unk06A();  // 06A
    virtual void Unk06B();  // 06B
    virtual void Unk06C();  // 06C
    virtual void Unk06D();  // 06D
    virtual void Unk06E();  // 06E
    virtual void Unk06F();  // 06F
    virtual NiAVObject* Get3D2() const;  // 070
    virtual void Unk071();  // 071
    virtual void Unk072();  // 072
    virtual void Unk073();  // 073
    virtual void Unk074();  // 074
    virtual void Unk075();  // 075
    virtual void Unk076();  // 076
    virtual void Unk077();  // 077
    virtual void Unk078();  // 078
    virtual void Unk079();  // 079
    virtual void Unk07A();  // 07A
    virtual void Unk07B();  // 07B
    virtual void Unk07C();  // 07C
    virtual void Unk07D();  // 07D
    virtual void Unk07E();  // 07E
    virtual void Unk07F();  // 07F
    virtual void Unk080();  // 080
    virtual void Unk081();  // 081
    virtual void Unk082();  // 082
    virtual void Unk083();  // 083
    virtual void Unk084();  // 084
    virtual void Unk085();  // 085
    virtual void Unk086();  // 086
    virtual void Unk087();  // 087
    virtual void Unk088();  // 088
    virtual void Unk089();  // 089
    virtual void Unk08A();  // 08A
    virtual void Unk08B();  // 08B
    virtual void Unk08C();  // 08C
    virtual void Unk08D();  // 08D
    virtual void Unk08E();  // 08E
    virtual void Unk08F();  // 08F
    virtual void Unk090();  // 090
    virtual void Unk091();  // 091
    virtual void Unk092();  // 092
    virtual void Unk093();  // 093
    virtual void Unk094();  // 094
    virtual void Unk095();  // 095
    virtual void Unk096();  // 096
    virtual void Unk097();  // 097
    virtual void Unk098();  // 098
    virtual void Unk099();  // 099
    virtual void Unk09A();  // 09A
    virtual void Unk09B();  // 09B
    virtual void Unk09C();  // 09C
    virtual void Unk09D();  // 09D
    virtual void Unk09E();  // 09E
    virtual void Unk09F();  // 09F
    virtual void Unk0A0();  // 0A0
    virtual void Unk0A1();  // 0A1

    bool        IsFurniture() const;                                                                                  // callee at 0x2ffa40
    bool        IsPerch() const;                                                                                      // callee at 0x2ffa60
    ActorHandle GetMarkerUser(std::uint32_t a_marker, bool a_ignoreReserved);                                         // callee at 0x2ff140
    bool        Function2ff270(std::uint32_t a_marker, Actor* a_actor, bool a_set, bool a_arg4);                      // callee at 0x2ff270
    bool        SetMarkerReserved(std::uint32_t a_marker, Actor* a_actor, bool a_reserved, bool a_allowOverwriting);  // callee at 0x2ff520

    const TESForm* GetBaseObject() const { return objectReference; }

    void*         unk30[2];         // 30
    TESForm*      objectReference;  // 40
    void*         unk48[5];         // 48
    ExtraDataList extraList;        // 70
    void*         unk90;            // 90
    std::uint16_t refScale;         // 98, in hundredths
};
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");
static_assert(offsetof(TESObjectREFR, refScale) == 0x98, "TESObjectREFR::refScale offset");

class MagicTarget
{
public:
    virtual ~MagicTarget();  // 00

    void* unk08[2];  // 08
};

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();  // 00
};

class ActorState
{
public:
    static constexpr std::uint16_t kMoveMode200 = 0x200;
    static constexpr std::uint16_t kMoveMode400 = 0x400;
    static constexpr std::uint32_t kSitSleepShift = 14;
    static constexpr std::uint32_t kSitSleepMask = 0xF;

    virtual ~ActorState();  // 00

    bool DoGetMoveModeBits(std::uint16_t a_bits) const;  // callee at 0x6e1530
    void DoClearMoveModeBits(std::uint16_t a_bits);      // callee at 0x6e14d0

    SIT_SLEEP_STATE GetSitSleepState() const { return static_cast<SIT_SLEEP_STATE>((actorState1 >> kSitSleepShift) & kSitSleepMask); }
    bool            IsWeaponSheathed() const { return actorState2.weaponState == 0; }

    std::uint32_t actorState1;  // 08
    struct ActorState2
    {
        std::uint32_t unk00 : 5;
        std::uint32_t weaponState : 3;
        std::uint32_t unk08 : 24;
    } actorState2;  // 0C
};
static_assert(sizeof(ActorState) == 0x10, "ActorState size");

class Actor : public TESObjectREFR, public MagicTarget, public ActorValueOwner, public ActorState
{
public:
    virtual void Unk0A2();  // 0A2
    virtual void Unk0A3();  // 0A3
    virtual void Unk0A4();  // 0A4
    virtual void Unk0A5();  // 0A5
    virtual void DrawWeaponMagicHands(bool a_draw);  // 0A6
    virtual void Unk0A7();  // 0A7
    virtual void Unk0A8();  // 0A8
    virtual void Unk0A9();  // 0A9
    virtual void Unk0AA();  // 0AA
    virtual void Unk0AB();  // 0AB
    virtual void Unk0AC();  // 0AC
    virtual void Unk0AD();  // 0AD
    virtual void Unk0AE();  // 0AE
    virtual void Unk0AF();  // 0AF
    virtual void Unk0B0();  // 0B0
    virtual void Unk0B1();  // 0B1
    virtual void Unk0B2();  // 0B2
    virtual void Unk0B3();  // 0B3
    virtual void Unk0B4();  // 0B4
    virtual void Unk0B5();  // 0B5
    virtual void Unk0B6();  // 0B6
    virtual void Unk0B7();  // 0B7
    virtual void Unk0B8();  // 0B8
    virtual void Unk0B9();  // 0B9
    virtual void Unk0BA();  // 0BA
    virtual void Unk0BB();  // 0BB
    virtual void Unk0BC();  // 0BC
    virtual void Unk0BD();  // 0BD
    virtual bool Unk0BE();  // 0BE

    void          Function691fe0(bool a_arg);                                  // callee at 0x691fe0
    FurnitureType GetFurnitureType() const;                                    // callee at 0x6a0f50
    bool          IsInActiveCombat() const;                                    // callee at 0x6c9870
    void          UpdateCachedValueData_1405ED420();                           // callee at 0x692580
    void          StopMovement();                                              // callee at 0x6a61f0
    void          Function68f290(bool a_set);                                  // callee at 0x68f290
    void          Function68cb60(std::int32_t a_marker, bool a_arg2);       // callee at 0x68cb60
    void          Function679670(float a_scale);                               // callee at 0x679670

    bool HasNoInteraction() const { return (boolFlags >> 1) & 1; }
    // Whether the actor takes part in an interaction with another reference.
    bool IsInteracting() const { return !HasNoInteraction() && extraList.HasType(ExtraDataList::kInteraction); }

    std::uint8_t  unk0D0[0x134];         // 0D0
    std::uint32_t boolFlags;             // 204, bit 1: no interaction
};

// The animation data the middle-high data points at.
struct AnimationRequests1b8
{
    std::uint8_t  unk00[0x80];  // 00
    std::uint64_t unk80;        // 80
    std::uint8_t  unk88[0x10];  // 88
    std::uint32_t unk98;        // 98
};
static_assert(offsetof(AnimationRequests1b8, unk98) == 0x98, "AnimationRequests1b8::unk98 offset");

struct NiPoint3
{
    float x;  // 0
    float y;  // 4
    float z;  // 8
};

struct MiddleHighProcessData
{
    std::uint8_t          unk000[0xD4];              // 000
    NiPoint3              furniturePathPoint;        // 0D4
    std::uint8_t          unk0E0[0xD8];              // 0E0
    AnimationRequests1b8* animationRequests;         // 1B8
    std::uint8_t          unk1C0[0x28];              // 1C0
    BSSpinLock            animationLock;             // 1E8
    std::uint8_t          unk1F0[0x18];              // 1F0
    ObjectRefHandle       occupiedFurniture;         // 208
    std::uint8_t          unk20C[0x1C];              // 20C
    TESIdleForm*          furnitureIdle;             // 228
    std::uint8_t          unk230[0x64];              // 230
    float                 furnitureHeading;          // 294
    float                 furnitureUseTimer;         // 298, negative while it does not run
    std::uint8_t          unk29C[0x4C];              // 29C
    std::uint32_t         currentFurnitureMarkerID;  // 2E8
    std::uint8_t          unk2EC[0x42];              // 2EC
    bool                  furnitureUseReady;         // 32E
};
static_assert(offsetof(MiddleHighProcessData, animationRequests) == 0x1B8, "animationRequests offset");
static_assert(offsetof(MiddleHighProcessData, animationLock) == 0x1E8, "animationLock offset");
static_assert(offsetof(MiddleHighProcessData, occupiedFurniture) == 0x208, "occupiedFurniture offset");
static_assert(offsetof(MiddleHighProcessData, furnitureIdle) == 0x228, "furnitureIdle offset");
static_assert(offsetof(MiddleHighProcessData, currentFurnitureMarkerID) == 0x2E8, "currentFurnitureMarkerID offset");
static_assert(offsetof(MiddleHighProcessData, furnitureUseReady) == 0x32E, "furnitureUseReady offset");

class ActorProcess
{
public:
    // Takes the actor one step further into its furniture; false when there is nothing to use or the use has ended.
    bool TryKeepFurnitureUse722310(Actor* a_actor);  // compared: 0x722310

    bool         HasStartedAggroRadius() const;                                      // callee at 0x6f63a0
    TESPackage*  GetPackageThatIsRunning();                                          // callee at 0x6e9a80
    bool         IsAlert() const;                                                    // callee at 0x6ea000
    std::int32_t GetProcedureIndexRunning() const;                                   // callee at 0x6e9ab0
    void         AddToProcedureIndexRunning(Actor* a_actor, std::int32_t a_delta);   // callee at 0x6e9b70
    void         Function7246a0(Actor* a_actor, SIT_SLEEP_STATE a_state, ObjectRefHandle a_furniture, std::uint32_t a_marker);  // callee at 0x7246a0
    bool         Function7366d0(Actor* a_actor, bool a_firstPerson, const NiPoint3& a_position, float a_heading, TESIdleForm* a_idle, std::uint64_t* a_request);  // callee at 0x7366d0

    bool IsFurnitureUseReady() const { return middleHigh && middleHigh->furnitureUseReady; }
    void SetFurnitureUseReady(bool a_ready)
    {
        if (middleHigh) {
            middleHigh->furnitureUseReady = a_ready;
        }
    }

    // Whether the marker is one that the actor gives up again after the use.
    bool IsReleasedMarker(std::uint32_t a_marker) const { return middleHigh && a_marker > kLastKeptMarker; }

    static constexpr std::uint32_t kLastKeptMarker = 20;

    void*                  unk000;        // 000
    MiddleHighProcessData* middleHigh;    // 008
    std::uint8_t           unk010[0x108]; // 010
    ObjectRefHandle        unk118;        // 118
};
static_assert(offsetof(ActorProcess, middleHigh) == 0x08, "ActorProcess::middleHigh offset");
static_assert(offsetof(ActorProcess, unk118) == 0x118, "ActorProcess::unk118 offset");

extern const std::int32_t* g_packageProcedures20b7dc0[];  // data at 0x20b7dc0
extern float               g_secondsSinceLastFrame3275608;  // data at 0x3275608
