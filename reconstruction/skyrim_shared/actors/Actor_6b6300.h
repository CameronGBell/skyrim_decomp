// Source exposure: mixed (the pinned image listing; community headers; CrashLogger PDB names and layouts; the image's run-time type information; merged units; sibling resemblances noted by origin check only, not opened).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BGSDefaultObjectManager::IsObjectInitialized and BGSDefaultObjectManager::GetObject, from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BGSDefaultObjectManager.h:1028 (MIT)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles TestBit (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d95240.cpp:1117 resembles TestBit (not opened while drafting; nothing was adapted from it; CC0-1.0)
// OBJ_REFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/refs/OBJ_REFR_2e1810.h
// NiPoint3, NiTransform: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiTransform_73c5c0.h
// Setting: EXE_RTTI; through bsmain/SettingT.h
// BSPointerHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/refs/BSPointerHandleLookup.h
// BSHandleRefObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/refs/BSHandleRefObject.h
// BSTEventSink: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bscore/BSTEventSink.h
// IAnimationGraphManagerHolder: EXE_RTTI STANDIN; through gamebryo/nianimation/IAnimationGraphManagerHolder_194880.h
// Actor, TESObjectREFR, MagicTarget, ActorValueOwner, ActorState, IPostAnimationChannelUpdateFunctor, BSAnimationGraphEvent, BSTransformDeltaEvent, bhkCharacterMoveFinishEvent, BGSKeyword, TESForm, TESObjectCELL, TESRace, BSLightingShaderProperty, NiAVObject, NiCamera: EXE_RTTI STANDIN; partial views, only what the code uses is declared
// TESForm::sourceFiles, TESForm::formFlags, TESForm::formID, TESForm::inGameFormFlags, TESForm::formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::ModifyAnimationUpdateData, TESObjectREFR::HasKeywordHelper, TESObjectREFR::GetCurrent3D, TESObjectREFR::CreateRefHandle, TESObjectREFR::data, TESObjectREFR::parentCell, TESObjectREFR::loadedData, TESObjectREFR::extraList, TESObjectREFR::refScale, TESObjectREFR::modelState, TESObjectREFR::preDestroyed, BaseExtraList, BaseExtraList::presence, ExtraDataList, ExtraDataList::_extraData, MagicTarget::postUpdateDispelList, MagicTarget::flags, a_keyword, a_data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSAnimationUpdateData, deltaTime, unkFunctionPtr, refr, optionalEyePosition, updateFunctor, BSAnimationUpdateData::flags, unk2A, unk2B, unk2C, unk2D, unk2E, unk2F: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::IsInRagdollState, Actor::IsOnMount, Actor::currentProcess, Actor::race, Actor::boolFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorState1, actorState1, actorState2, sitSleepState, meleeAttackState, SIT_SLEEP_STATE, SIT_SLEEP_STATE::kIsSitting, ATTACK_STATE_ENUM, ATTACK_STATE_ENUM::kBowAttached, ActorState::GetSitSleepState, ActorState::GetAttackState: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RACE_DATA, RACE_DATA::flags, TESRace::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views
// BGSDefaultObjectManager, GetSingleton, IsObjectInitialized, GetObject, objects, objectInit, a_idx: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; the TESForm base is kept, the empty singleton base is left out
// BGSDefaultObjectManager::GetDefaultObject: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); as in the merged unit skyrim_shared/forms/BGSDefaultObjectManager_6a4840.h
// translate, NiAVObject::world, NiAVObject::flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Setting::data, Setting::Data::b, Setting::Data::i, Setting::Data::f: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// Main, Main::WorldRootCamera: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AIProcess: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSLightingShaderProperty::lastAccumulatedFrameCount, kForceOneAnimgraphUpdate, kForceIncMinBoneUpdate, kForceAnimGraphUpdate: CRASHLOGGER_PDB(59818@2026.10.24); the boolFlags entries are bit numbers here, masks there
// kFliesBit, kNotVisibleBit: GUESS(low); the bits of kFlies in skyrim_shared/actors/Actor_673bb0.h and kNotVisible in gamebryo/nimain/NiAVObject_150ed00.h
// AIProcess::GetLightingProperty: GUESS(low); named as in the merged unit skyrim/ai/AIProcess_726150.h
// g_accumulatedFrameCount: GUESS(low); named as in the merged unit bsshader/BSLightingShaderProperty_151bcb0.h
// RefrDispatcher, RefrDispatcher::Function5503f0, RefrDispatcher::GetSingleton, g_refrDispatcher31df410: GUESS(low); named as in the merged unit skyrim/controls/PlayerControls_7b0010.h
// Function6b2320: GUESS(low); named as in the merged unit unmapped/support/FreeFunction_2c69f0.h
// kUpdateDuringArchery: GUESS(low); the use of the keyword suggests the name
// Actor::Function6b13d0, TestBit, kDefaultObjectCount, BaseExtraList::head, lockOwner, lockCount: GUESS(low)
// g_animVisibilityFrameLimitSetting, g_animAsyncGenerateSetting, g_sittingMinBoneUpdateSetting: GUESS(low)
// a_handle, a_flags, a_bit, Slot01 to Slot78, unk*, beforeSitSleepState, afterSitSleepState: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "TESForm_2b67f0.h"
#include "../../bscore/BSTEventSink.h"
#include "../../bsmain/SettingT.h"
#include "../../gamebryo/nianimation/IAnimationGraphManagerHolder_194880.h"
#include "../refs/BSPointerHandleLookup.h"
#include "../refs/OBJ_REFR_2e1810.h"

class Actor;
class BGSKeyword;
class TESObjectREFR;

// Tells whether a bit of a flag word is set.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

static_assert(sizeof(NiTransform) == 0x34, "NiTransform size");

class NiAVObject
{
public:
    static constexpr std::uint32_t kNotVisibleBit = 20;

    virtual ~NiAVObject();

    std::uint64_t unk008[14];  // 008
    std::uint32_t unk078;      // 078
    NiTransform   world;       // 07C
    std::uint32_t unk0B0[17];  // 0B0
    std::uint32_t flags;       // 0F4
};
static_assert(offsetof(NiAVObject, world) == 0x7C, "NiAVObject::world offset");
static_assert(offsetof(NiAVObject, flags) == 0xF4, "NiAVObject::flags offset");

class NiCamera : public NiAVObject
{
};

class Main
{
public:
    // The camera that shows the world, if there is one.
    static NiCamera* WorldRootCamera();  // callee at 0x65c480
};

static_assert(sizeof(Setting) == 0x18, "Setting size");

extern Setting g_animVisibilityFrameLimitSetting;  // data at 0x20b6bf0
extern Setting g_animAsyncGenerateSetting;         // data at 0x20b6c08
extern Setting g_sittingMinBoneUpdateSetting;      // data at 0x20b6c20

class BSLightingShaderProperty
{
public:
    virtual ~BSLightingShaderProperty();

    std::uint64_t unk08[15];                  // 08
    std::uint32_t lastAccumulatedFrameCount;  // 80
};
static_assert(offsetof(BSLightingShaderProperty, lastAccumulatedFrameCount) == 0x80, "BSLightingShaderProperty::lastAccumulatedFrameCount offset");

extern std::uint32_t g_accumulatedFrameCount;  // data at 0x33363f4

// The AI state of an actor. No data members: partial view.
class AIProcess
{
public:
    BSLightingShaderProperty* GetLightingProperty();  // callee at 0x726150
};

class BGSKeyword : public TESForm
{
};

struct RACE_DATA
{
    static constexpr std::uint32_t kFliesBit = 7;

    std::uint64_t unk00[4];  // 00
    std::uint32_t flags;     // 20
};

class TESRace : public TESForm
{
public:
    std::uint64_t unk20[25];  // 20
    RACE_DATA     data;       // E8
};
static_assert(offsetof(TESRace, data.flags) == 0x108, "RACE_DATA::flags offset");

// The place of the default object that is used here.
enum DEFAULT_OBJECT : std::uint32_t
{
    kUpdateDuringArchery = 162,
    kDefaultObjectCount = 372
};

// The forms the game's code asks for by number.
class BGSDefaultObjectManager : public TESForm
{
public:
    static BGSDefaultObjectManager* GetSingleton();  // callee at 0x1c8530

    // Whether a default object is set.
    bool IsObjectInitialized(std::size_t a_idx) const { return objectInit[a_idx]; }
    // The default object at an index, or nothing when it is not set.
    TESForm* GetObject(std::size_t a_idx) const { return IsObjectInitialized(a_idx) ? objects[a_idx] : nullptr; }
    // The same, from the one manager. The image also has it on its own at 0x154440.
    static TESForm* GetDefaultObject(std::size_t a_idx) { return GetSingleton()->GetObject(a_idx); }

    TESForm* objects[kDefaultObjectCount];     // 020
    bool     objectInit[kDefaultObjectCount];  // BC0
};
static_assert(offsetof(BGSDefaultObjectManager, objectInit) == 0xBC0, "BGSDefaultObjectManager::objectInit offset");

using ActorHandle = BSPointerHandle<Actor>;

struct RefrDispatcher
{
    static RefrDispatcher* GetSingleton();

    bool Function5503f0(const ActorHandle& a_handle);  // callee at 0x5503f0
};
extern RefrDispatcher* g_refrDispatcher31df410;  // data at 0x31df410

inline RefrDispatcher* RefrDispatcher::GetSingleton() { return g_refrDispatcher31df410; }

// Is told when the channels of an animation graph have been updated. Partial view.
class IPostAnimationChannelUpdateFunctor
{
public:
    virtual ~IPostAnimationChannelUpdateFunctor();  // 00
};

// What one update of the animation graphs works with.
struct BSAnimationUpdateData
{
    float                               deltaTime;            // 00
    std::uint32_t                       unk04;                // 04
    void (*unkFunctionPtr)();                                 // 08; the parameters are not known
    TESObjectREFR*                      refr;                 // 10
    NiPoint3*                           optionalEyePosition;  // 18
    IPostAnimationChannelUpdateFunctor* updateFunctor;        // 20
    std::uint16_t                       flags;                // 28; guess: how many bones are updated at least
    bool                                unk2A;                // 2A; guess: update without asking the holder
    bool                                unk2B;                // 2B
    bool                                unk2C;                // 2C; guess: the holder can be seen
    bool                                unk2D;                // 2D
    bool                                unk2E;                // 2E
    bool                                unk2F;                // 2F
};
static_assert(sizeof(BSAnimationUpdateData) == 0x30, "BSAnimationUpdateData size");

void Function6b2320();  // address taken: 0x6b2320

static_assert(sizeof(BSHandleRefObject) == 0x10, "BSHandleRefObject size");

static_assert(sizeof(IAnimationGraphManagerHolder) == 0x08, "IAnimationGraphManagerHolder size");

struct BaseExtraList
{
    void* head;      // 00
    void* presence;  // 08
};
static_assert(sizeof(BaseExtraList) == 0x10, "BaseExtraList size");

class ExtraDataList
{
public:
    BaseExtraList _extraData;  // 00
    std::uint32_t lockOwner;   // 10
    std::int32_t  lockCount;   // 14
};
static_assert(sizeof(ExtraDataList) == 0x18, "ExtraDataList size");

struct BSAnimationGraphEvent;
class TESObjectCELL;

static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

// A placed object. The virtual functions after the last one used here are left out.
class TESObjectREFR :
    public TESForm,                              // 00
    public BSHandleRefObject,                    // 20
    public BSTEventSink<BSAnimationGraphEvent>,  // 30
    public IAnimationGraphManagerHolder          // 38
{
public:
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot3A();
    virtual void Slot3B();
    virtual void Slot3C();
    virtual void Slot3D();
    virtual void Slot3E();
    virtual void Slot3F();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44();
    virtual void Slot45();
    virtual void Slot46();
    virtual void Slot47();
    virtual bool HasKeywordHelper(const BGSKeyword* a_keyword) const;  // 48
    virtual void Slot49();
    virtual void Slot4A();
    virtual void Slot4B();
    virtual void Slot4C();
    virtual void Slot4D();
    virtual void Slot4E();
    virtual void Slot4F();
    virtual void Slot50();
    virtual void Slot51();
    virtual void Slot52();
    virtual void Slot53();
    virtual void Slot54();
    virtual void Slot55();
    virtual void Slot56();
    virtual void Slot57();
    virtual void Slot58();
    virtual void Slot59();
    virtual void Slot5A();
    virtual void Slot5B();
    virtual void Slot5C();
    virtual void Slot5D();
    virtual void Slot5E();
    virtual void Slot5F();
    virtual void Slot60();
    virtual void Slot61();
    virtual void Slot62();
    virtual void Slot63();
    virtual void Slot64();
    virtual void Slot65();
    virtual void Slot66();
    virtual void Slot67();
    virtual void Slot68();
    virtual void Slot69();
    virtual void Slot6A();
    virtual void Slot6B();
    virtual void Slot6C();
    virtual void Slot6D();
    virtual void Slot6E();
    virtual void Slot6F();
    virtual NiAVObject* GetCurrent3D() const;  // 70
    virtual void Slot71();
    virtual void Slot72();
    virtual void Slot73();
    virtual void Slot74();
    virtual void Slot75();
    virtual void Slot76();
    virtual void Slot77();
    virtual void Slot78();
    virtual void ModifyAnimationUpdateData(BSAnimationUpdateData& a_data);  // 79

    ActorHandle CreateRefHandle();  // callee at 0x2f60c0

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
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

class MagicTarget
{
public:
    virtual ~MagicTarget();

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
    virtual ~ActorValueOwner();
};

enum class SIT_SLEEP_STATE : std::uint32_t
{
    kIsSitting = 3
};

enum class ATTACK_STATE_ENUM : std::uint32_t
{
    kBowAttached = 9
};

struct ActorState1
{
    std::uint32_t     beforeSitSleepState : 14;
    SIT_SLEEP_STATE   sitSleepState : 4;
    std::uint32_t     afterSitSleepState : 10;
    ATTACK_STATE_ENUM meleeAttackState : 4;
};
static_assert(sizeof(ActorState1) == 0x4, "ActorState1 size");

class ActorState
{
public:
    virtual ~ActorState();

    SIT_SLEEP_STATE   GetSitSleepState() const { return actorState1.sitSleepState; }
    ATTACK_STATE_ENUM GetAttackState() const { return actorState1.meleeAttackState; }

    ActorState1   actorState1;  // 08
    std::uint32_t actorState2;  // 0C
};
static_assert(sizeof(ActorState) == 0x10, "ActorState size");

struct BSTransformDeltaEvent;
struct bhkCharacterMoveFinishEvent;

class Actor :
    public TESObjectREFR,                              // 000
    public MagicTarget,                                // 0A0
    public ActorValueOwner,                            // 0B8
    public ActorState,                                 // 0C0
    public BSTEventSink<BSTransformDeltaEvent>,        // 0D0
    public BSTEventSink<bhkCharacterMoveFinishEvent>,  // 0D8
    public IPostAnimationChannelUpdateFunctor          // 0E0
{
public:
    // The numbers of the bits of boolFlags.
    static constexpr std::uint32_t kForceOneAnimgraphUpdate = 17;
    static constexpr std::uint32_t kForceIncMinBoneUpdate = 23;
    static constexpr std::uint32_t kForceAnimGraphUpdate = 29;

    void ModifyAnimationUpdateData(BSAnimationUpdateData& a_data) override;  // 79, compared: 0x6b6300

    bool IsInRagdollState();  // callee at 0x687c20
    bool IsOnMount() const;   // callee at 0x285a30
    bool Function6b13d0();    // callee at 0x6b13d0

    std::uint64_t unk0E8[2];       // 0E8
    AIProcess*    currentProcess;  // 0F8
    std::uint64_t unk100[31];      // 100
    TESRace*      race;            // 1F8
    std::uint32_t unk200;          // 200
    std::uint32_t boolFlags;       // 204
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");
static_assert(offsetof(Actor, race) == 0x1F8, "Actor::race offset");
static_assert(offsetof(Actor, boolFlags) == 0x204, "Actor::boolFlags offset");
