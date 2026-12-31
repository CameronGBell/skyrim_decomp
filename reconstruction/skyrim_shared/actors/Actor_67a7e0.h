// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names; merged units of this project; Fallout 4 and New Vegas sibling declarations for names; F3 and F4 sibling resemblances noted by origin check).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies; the class views follow the merged headers skyrim_shared/world/BGSWaterCollisionManager_5249c0.h and bshavok/bhkCharacterController_675110.h; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE names; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: the constructors and the destructor of BGSActionData and TESActionData and BGSDefaultObjectManager::GetObject, reconstructed locally; NiRefObject::DecRefCount, from the merged gamebryo/nimain/NiRefObject_786350.h. The origin check reports BGSDefaultObjectManager::GetObject (include/RE/B/BGSDefaultObjectManager.h:1028) as similar to CharmedBaryon/CommonLibSSE-NG@b93280e (MIT); those files were not opened while drafting and nothing was adapted from them. The origin check reports CFilter::GetSystemGroup (src/RE/C/CFilter.cpp:26), Actor::GetCharController (src/RE/A/Actor.cpp:380), BGSDefaultObjectManager::GetObject (include/RE/B/BGSDefaultObjectManager.h:476) as similar to powerof3/CommonLibSSE@654e55f (GPL-3.0); those files were not opened while drafting and nothing was adapted from them.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles TestBit (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d7b020.cpp:972 resembles TestBit (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141c1b240.cpp:29 resembles NiRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140090000_0_f4.cpp:626 resembles NiRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00780000_o2.cpp:56903 resembles BSSoundHandle::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140480000_3_o2.cpp:310 resembles CFilter::GetSystemGroup (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140da0000_7_o2.cpp:150 resembles Actor::GetCharController (not opened while drafting; nothing was adapted from it; CC0-1.0)
// AutoMemContext: from bscore/AutoMemContext.h; BSFixedString: from bscore/BSFixedString.h; BSHandleRefObject, NiPointer, BSPointerHandle, BSPointerHandleSmartPointer, BSPointerHandleManagerInterface: from skyrim_shared/refs/BSPointerHandleLookup.h; labelled there
// Actor::Update, a_delta: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm, TESObjectREFR, Actor, PlayerCharacter, MagicTarget, ActorValueOwner, ActorState, IMovementState, IMovementInterface, IPostAnimationChannelUpdateFunctor, NiRefObject, NiAVObject, BSFaceGenAnimationData, BSISoundDescriptor, BGSSoundDescriptorForm, bhkCharacterController, hkpCharacterContext, CombatController, TESObjectWEAP, TESWaterForm, TESAttackDamageForm, TESObjectCELL, TESPackage, TESRace, PlayerCamera, ShadowSceneNode, UI, BGSAction, BGSDefaultObjectManager: STANDIN EXE_RTTI; partial views, only what the compared code uses is declared
// BSTEventSink: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bscore/BSTEventSink.h
// IAnimationGraphManagerHolder: EXE_RTTI STANDIN; through gamebryo/nianimation/IAnimationGraphManagerHolder_194880.h
// NiLight, NiNode, TESBoundObject, BSTransformDeltaEvent, bhkCharacterMoveFinishEvent, BSAnimationGraphEvent: EXE_RTTI; declared only
// NiMatrix3, NiMatrix3::entry, NiBound, NiBound::center, NiBound::radius, OBJ_REFR, objectReference, angle, location, LOADED_REF_DATA, relevantWaterHeight, RACE_DATA, BSSoundHandle, BSAudioManager, ExtraDataList, AIProcess, ActorPackage, InventoryChanges, InventoryEntryData, InventoryEntryData::object, PackageLocation, PACKAGE_DATA, TES, Calendar: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, only what the compared code uses is declared
// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPoint3_2dfa60.h
// BSReadWriteLock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bscore/BSReadWriteLock.h
// NiRefObject::DeleteThis, NiRefObject::IncRefCount, NiRefObject::DecRefCount, NiAVObject::AsNode, NiAVObject::worldBound, soundID, assumeSuccess, state, kInvalidID, GetSingleton, Play, Stop, IsPlaying, IsValid, SetVolume, SetPosition, SetObjectToFollow, IsAttacking, Set3DUpdateFlag, GetHour, TES::GetWaterHeight, attackLoopSound, IsAttached: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetFaceGenAnimationData, Get3D1, Get3D2, Is3rdPersonVisible, GetFireNode, IsDead, DrawWeaponMagicHands, PutCreatedPackage, IsInCombat, IsInvulnerable, GetActorValue, GetPermanentActorValue, GetBaseActorValue, GetDangerous, GetAttackDamage, GetCollisionFilterInfo, IsPlayerTeammate, GetCharController: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); matched to the slots of the pinned image
// data, parentCell, loadedData, extraList, cellState, kAttached, boolBits, boolFlags, currentProcess, dialogueItemTarget, currentCombatTarget, underWaterTimer, combatController, race, RACE_DATA::flags, packData, PACKAGE_DATA::packFlags, PACKAGE_DATA::packType, modifiedPackageFlag, deathTime, numPausesGame, GameIsPaused, objects, objectInit, DEFAULT_OBJECT, kActionBleedoutStart, TESForm::sourceFiles, TESForm::formFlags, TESForm::formID, TESForm::inGameFormFlags, TESForm::formType, MagicTarget::postUpdateDispelList, MagicTarget::flags, memSizeAndFlags, referenceCount, stateManager, maxLinearAcceleration, maxLinearVelocity, gain: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetSubmergeLevel, CreatePackage, SetPackType, CFilter::GetSystemGroup: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// QueueDialogueToSay, Actor::GetCollisionFilter: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// SetPackageLocation: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// ActorState1, ActorState2, actorState1, actorState2, sitSleepState, lifeState, knockState, forceSneak, weaponState, SIT_SLEEP_STATE, kIsSleeping, KNOCK_STATE_ENUM, kNormal, WEAPON_STATE, kWantToDraw, kWantToSheathe, GetWeaponState, ActorValue, kHealth, kWaterBreathing, kWaterWalking: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ACTOR_LIFE_STATE, kDying, kUnconcious, kEssentialDown, kBleedout, CFilter, CFilter::filter, hkpCharacterStateType, kOnGround, kInAir, kSwimming, NiRefObject::_refCount, RACE_DATA::shieldObject, ActionInput::priority, PACKAGE_TYPE, kUseItemAt, kUseWeapon, kSurface, PackageLocation::locType, PackageLocation::rad, PackageLocation::data, ExtraDataList::presence, ExtraDataList::lock, hkpCharacterContext::characterType, hkpCharacterContext::currentState, hkpCharacterContext::previousState, hkpCharacterContext::filterEnable: CRASHLOGGER_PDB(59818@2026.10.24)
// context, wantState, fallStartHeight, fallTime, swimFloatHeight, bhkCharacterController::flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as the merged bshavok/bhkCharacterController_675110.h has them
// Actor::DamageHealth, IsMovementAnimationDriven, SwimsOnly, UpdateCachedValueData_1405ED420, StopMovement, TESObjectREFR::MakeInventoryChanges, GetWaterHeight, ActorProcess::GetCurrentPackage, BuildSoundDataFromDescriptor, GetSoundHandleByName: CRASHLOGGER_PDB(59818@2026.10.24)
// ActionInput, ActionInput::source, ActionInput::target, ActionInput::action, ActionOutput, animEvent, targetAnimEvent, result, sequence, animObjIdle, sequenceIndex, BGSActionData, BGSActionData::flags, TESActionData, Process: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged skyrim_shared/actors/Actor_693200.h
// SetSound, SetWeaponAttackSound, GetWeapon, UpdateCombatData, DoGetMoveModeBits, GetPackageThatIsRunning, SetBreathTimer, GetGreetingTimer, SetGreetingTimer, CalculateProcedureType, SetLocReference, GetState, TryQueueLightRemove, GetTimeScale, GetDefaultObject, GamePlayFormulas, SwimBreathDamage: GUESS(low); the names merged units give the functions at the addresses noted beside them
// SpawnParticle_4aeaf0, GetWaterType_2bf3e0, g_splashModel_20a94e8, g_splashLargeScale_20a9500: GUESS(low); as in the merged skyrim_shared/world/BGSWaterCollisionManager_5249c0.h
// g_player3230778, g_actor31df300, g_playerCamera31a5478, g_shadowSceneNode, g_ui219e5c0, g_tes32303b8, g_calendar21a05d0, g_frameTime3275608: GUESS(low); the names merged units give these globals
// g_drowningSound191c430, g_splashSound191c448, g_flag331ec20, g_surfacingTime20a8c30, g_swimFloatHeight20b6e18: GUESS(low)
// ReferenceLight, ReferenceLight::light, TestBit, IsDown, IsInBleedout, IsForcedToSneak, CanBreathe, SetBoolBit, SetBoolFlag, GetRunningPackage, GetHoursSince, damageForm, fallSpeed, ignoredGroup, ignoresGroup, kObjectCount: GUESS(low)
// kInWaterBit, kSurfacedBit, kPlayerTeammateBit, kStartBleedoutBit, kUnderwaterBit, kSupportBit, kSwimmingFlagBit, kSwimsBit, kFliesBit, kWalksBit, kAlwaysSneakBit, kUnkFlags6, kSwimMode: GUESS(low)
// SlotNN, unkNN, FunctionNN, ActorHandle, ActorPtr, the parameters: GUESS(low)
#pragma once

#include <cfloat>
#include <cmath>
#include <cstddef>
#include <cstdint>

#include <intrin.h>

#include "bscore/AutoMemContext.h"
#include "bscore/BSFixedString.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"
#include "TESForm_67a7e0.h"
#include "../../bscore/BSReadWriteLock.h"
#include "../../bscore/BSTEventSink.h"
#include "../../gamebryo/nianimation/IAnimationGraphManagerHolder_194880.h"
#include "../../gamebryo/nimain/NiPoint3_2dfa60.h"

struct BSAnimationGraphEvent;
class BSTransformDeltaEvent;
class bhkCharacterMoveFinishEvent;
class Actor;
class BGSAction;
class NiAVObject;
class NiLight;
class NiNode;
class TESBoundObject;
class TESObjectREFR;

using ActorHandle = BSPointerHandle<Actor>;
using ActorPtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor>>;

// Tells whether bit a_bit of a_flags is set.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return (a_flags >> a_bit) & 1;
}

static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

struct NiMatrix3
{
    float entry[3][3];  // 00
};
static_assert(sizeof(NiMatrix3) == 0x24, "NiMatrix3 size");

struct NiBound
{
    NiPoint3 center;  // 00
    float    radius;  // 0C
};

class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    void IncRefCount()
    {
        // the count is shared across threads
        _InterlockedIncrement(&_refCount);
    }

    void DecRefCount()
    {
        // the count is shared across threads
        const long remaining = _InterlockedDecrement(&_refCount);
        if (remaining == 0) {
            DeleteThis();
        }
    }

    long          _refCount;  // 08
    std::uint32_t unk0C;      // 0C
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

// Partial view, up to the bound in the world.
class NiAVObject : public NiRefObject
{
public:
    virtual void    Slot02();  // 02
    virtual NiNode* AsNode();  // 03

    std::uint8_t unk10[0xD4];  // 10
    NiBound      worldBound;   // E4
};
static_assert(offsetof(NiAVObject, worldBound) == 0xE4, "NiAVObject::worldBound offset");

// The animated face of an actor.
class BSFaceGenAnimationData : public NiRefObject
{
public:
    void Function424410(bool a_set, bool a_now);  // callee at 0x424410

    std::uint8_t unk010[0x207];  // 010
    bool         unk217;         // 217
    std::uint8_t unk218[2];      // 218
    bool         unk21A;         // 21A, set while the eyes are held shut
};
static_assert(offsetof(BSFaceGenAnimationData, unk217) == 0x217, "BSFaceGenAnimationData::unk217 offset");
static_assert(offsetof(BSFaceGenAnimationData, unk21A) == 0x21A, "BSFaceGenAnimationData::unk21A offset");

class BSISoundDescriptor
{
public:
    virtual ~BSISoundDescriptor();  // 00
};

class BSSoundHandle
{
public:
    static constexpr std::uint32_t kInvalidID = 0xFFFFFFFF;

    // A handle that holds no sound yet.
    BSSoundHandle() : soundID(kInvalidID), assumeSuccess(false), state(0) {}

    BSSoundHandle& operator=(const BSSoundHandle& a_other)
    {
        soundID = a_other.soundID;
        assumeSuccess = a_other.assumeSuccess;
        state = a_other.state;
        return *this;
    }

    bool Play();                                        // callee at 0xcc95d0
    bool Stop();                                        // callee at 0xcc96a0
    bool IsPlaying() const;                             // callee at 0xcc96e0
    bool IsValid() const;                               // callee at 0xcc9730
    bool SetVolume(float a_volume);                     // callee at 0xcc9850
    bool SetPosition(float a_x, float a_y, float a_z);  // callee at 0xcc99c0
    void SetObjectToFollow(NiAVObject* a_object);       // callee at 0xcc9bb0

    std::uint32_t soundID;        // 00
    bool          assumeSuccess;  // 04
    std::uint32_t state;          // 08
};
static_assert(sizeof(BSSoundHandle) == 0xC, "BSSoundHandle size");

class BSAudioManager
{
public:
    static BSAudioManager* GetSingleton();  // callee at 0xcca610

    void GetSoundHandleByName(BSSoundHandle* a_handle, const char* a_name, std::uint32_t a_flags);                          // callee at 0xccb290
    bool BuildSoundDataFromDescriptor(BSSoundHandle& a_handle, BSISoundDescriptor& a_descriptor, std::uint32_t a_flags);  // callee at 0xccb320
};

// The light a reference carries with it.
struct ReferenceLight
{
    NiLight* light;  // 00
};

static_assert(sizeof(BSReadWriteLock) == 0x8, "BSReadWriteLock size");

class ExtraDataList
{
public:
    void SetSound(const BSSoundHandle& a_handle);              // callee at 0x160da0
    void SetWeaponAttackSound(const BSSoundHandle& a_handle);  // callee at 0x1612a0
    void Function164a40(BSSoundHandle* a_sound);               // callee at 0x164a40, the counterpart of SetSound
    void Function164b80(BSSoundHandle* a_sound);               // callee at 0x164b80, the counterpart of SetWeaponAttackSound

    void*           unk00;     // 00
    void*           data;      // 08
    void*           presence;  // 10
    BSReadWriteLock lock;      // 18
};
static_assert(sizeof(ExtraDataList) == 0x20, "ExtraDataList size");

class BGSSoundDescriptorForm : public TESForm, public BSISoundDescriptor
{
public:
    static BGSSoundDescriptorForm* Function559a70(const char* a_editorID);  // callee at 0x559a70
};

// Partial view, up to the sound of a weapon that keeps attacking.
class TESObjectWEAP : public TESForm
{
public:
    std::uint64_t           unk020[54];       // 020
    BGSSoundDescriptorForm* attackLoopSound;  // 1D0
};
static_assert(offsetof(TESObjectWEAP, attackLoopSound) == 0x1D0, "TESObjectWEAP::attackLoopSound offset");

// The damage part of a form.
class TESAttackDamageForm
{
public:
    virtual ~TESAttackDamageForm();                // 00
    virtual void          Slot01();                // 01
    virtual void          Slot02();                // 02
    virtual void          Slot03();                // 03
    virtual std::uint16_t GetAttackDamage() const;  // 04
};

class TESWaterForm
{
public:
    virtual ~TESWaterForm();  // 00
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05();
    virtual void Slot06(); virtual void Slot07(); virtual void Slot08(); virtual void Slot09(); virtual void Slot0A();
    virtual void Slot0B(); virtual void Slot0C(); virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F();
    virtual void Slot10(); virtual void Slot11(); virtual void Slot12(); virtual void Slot13(); virtual void Slot14();
    virtual void Slot15(); virtual void Slot16(); virtual void Slot17(); virtual void Slot18(); virtual void Slot19();
    virtual void Slot1A();
    virtual bool GetDangerous() const;  // 1B
    virtual void Slot1C(); virtual void Slot1D(); virtual void Slot1E(); virtual void Slot1F(); virtual void Slot20();
    virtual void Slot21(); virtual void Slot22(); virtual void Slot23(); virtual void Slot24(); virtual void Slot25();
    virtual void Slot26(); virtual void Slot27(); virtual void Slot28(); virtual void Slot29(); virtual void Slot2A();
    virtual void Slot2B(); virtual void Slot2C(); virtual void Slot2D(); virtual void Slot2E(); virtual void Slot2F();
    virtual void Slot30(); virtual void Slot31(); virtual void Slot32(); virtual void Slot33(); virtual void Slot34();
    virtual void Slot35(); virtual void Slot36(); virtual void Slot37(); virtual void Slot38(); virtual void Slot39();
    virtual void Slot3A();

    std::uint64_t       unk08[5];    // 08
    TESAttackDamageForm damageForm;  // 30
};
static_assert(offsetof(TESWaterForm, damageForm) == 0x30, "TESWaterForm::damageForm offset");

class TESObjectCELL : public TESForm
{
public:
    static constexpr std::uint8_t kAttached = 7;

    bool IsAttached() const { return cellState == kAttached; }

    TESWaterForm* GetWaterType_2bf3e0();  // callee at 0x2bf3e0

    std::uint8_t unk20[0x24];  // 20
    std::uint8_t cellState;    // 44
};
static_assert(offsetof(TESObjectCELL, cellState) == 0x44, "TESObjectCELL::cellState offset");

// The kinds of packages, by number; only the ones used here are named.
enum class PACKAGE_TYPE : std::uint8_t
{
    kUseItemAt = 8,
    kUseWeapon = 16,
    kSurface = 29,
};

struct PACKAGE_DATA
{
    std::uint32_t packFlags;  // 00
    PACKAGE_TYPE  packType;   // 04
    std::uint8_t  unk05;      // 05
    std::uint8_t  unk06;      // 06
    std::uint8_t  unk07;      // 07
    std::uint16_t unk08;      // 08
    std::uint16_t unk0A;      // 0A
};
static_assert(sizeof(PACKAGE_DATA) == 0xC, "PACKAGE_DATA size");

class PackageLocation
{
public:
    PackageLocation();   // callee at 0x4a3370
    ~PackageLocation();  // callee at 0x4a3460

    void SetLocReference(TESObjectREFR* a_reference);  // callee at 0x4a36b0

    void*         unk00;    // 00
    std::uint8_t  locType;  // 08
    std::uint8_t  unk09;    // 09
    std::uint16_t unk0A;    // 0A
    std::uint32_t rad;      // 0C
    void*         data;     // 10
};
static_assert(sizeof(PackageLocation) == 0x18, "PackageLocation size");

class TESPackage : public TESForm
{
public:
    static constexpr std::uint32_t kUnkFlags6 = 6;  // two flags of packFlags

    static TESPackage* CreatePackage(std::uint32_t a_type);  // callee at 0x496a80

    void SetPackType(std::uint32_t a_type);                      // callee at 0x497810
    void SetPackageLocation(const PackageLocation* a_location);  // callee at 0x497dd0
    void CalculateProcedureType(Actor* a_owner);                 // callee at 0x49c530

    PACKAGE_DATA packData;  // 20
};
static_assert(offsetof(TESPackage, packData) == 0x20, "TESPackage::packData offset");

// A package together with how the actor carries it out.
class ActorPackage
{
public:
    static constexpr std::uint32_t kAlwaysSneakBit = 17;

    std::uint8_t  unk00[0x24];          // 00
    std::uint32_t modifiedPackageFlag;  // 24
};
static_assert(offsetof(ActorPackage, modifiedPackageFlag) == 0x24, "ActorPackage::modifiedPackageFlag offset");

enum class hkpCharacterStateType : std::int32_t
{
    kOnGround = 0,
    kInAir = 2,
    kSwimming = 5,
};

class hkpCharacterContext
{
public:
    hkpCharacterStateType GetState() const;  // callee at 0xb97880

    void*                 unk00;                  // 00
    std::uint16_t         memSizeAndFlags;        // 08
    std::int16_t          referenceCount;         // 0A
    std::uint32_t         unk0C;                  // 0C
    std::int32_t          characterType;          // 10
    std::uint32_t         unk14;                  // 14
    void*                 stateManager;           // 18
    hkpCharacterStateType currentState;           // 20
    hkpCharacterStateType previousState;          // 24
    bool                  filterEnable;           // 28
    std::uint8_t          unk29;                  // 29
    std::uint16_t         unk2A;                  // 2A
    float                 maxLinearAcceleration;  // 2C
    float                 maxLinearVelocity;      // 30
    float                 gain;                   // 34
};
static_assert(sizeof(hkpCharacterContext) == 0x38, "hkpCharacterContext size");

// What a body collides with; the group of the bodies it belongs to is in the upper half.
struct CFilter
{
    CFilter() {}
    explicit CFilter(std::uint32_t a_filter) : filter(a_filter) {}

    std::uint32_t GetSystemGroup() const { return filter >> 16; }

    std::uint32_t filter;  // 00
};

class bhkCharacterController : public NiRefObject
{
public:
    static constexpr std::uint32_t kSupportBit = 8;
    static constexpr std::uint32_t kSwimmingFlagBit = 23;

    virtual void Slot02();                                        // 02
    virtual void Slot03();                                        // 03
    virtual void Slot04();                                        // 04
    virtual void Slot05();                                        // 05
    virtual void Slot06();                                        // 06
    virtual void Slot07();                                        // 07
    virtual void GetCollisionFilterInfo(CFilter& a_filter) const;  // 08

    void Function1064c90(const NiPoint3& a_viewPoint, const NiAVObject* a_object);  // callee at 0x1064c90, stores how far away the object is

    hkpCharacterStateType GetState() const { return context.GetState(); }

    std::uint8_t          unk010[0x88];     // 010
    float                 fallSpeed;        // 098, the vertical part of the velocity
    std::uint8_t          unk09C[0x144];    // 09C
    hkpCharacterContext   context;          // 1E0
    std::uint32_t         flags;            // 218
    hkpCharacterStateType wantState;        // 21C
    std::uint32_t         unk220[8];        // 220
    float                 fallStartHeight;  // 240
    float                 fallTime;         // 244
    std::uint32_t         unk248[5];        // 248
    float                 swimFloatHeight;  // 25C
    std::uint32_t         unk260[45];       // 260
    float                 unk314;           // 314
    std::uint32_t         ignoredGroup;     // 318
    bool                  unk31C;           // 31C
    bool                  ignoresGroup;     // 31D
};
static_assert(offsetof(bhkCharacterController, context) == 0x1E0, "bhkCharacterController::context offset");
static_assert(offsetof(bhkCharacterController, swimFloatHeight) == 0x25C, "bhkCharacterController::swimFloatHeight offset");
static_assert(offsetof(bhkCharacterController, ignoresGroup) == 0x31D, "bhkCharacterController::ignoresGroup offset");

// Something an actor carries or wears.
class InventoryEntryData
{
public:
    TESBoundObject* object;  // 00
};

class InventoryChanges
{
public:
    InventoryEntryData* Function236bb0(std::int32_t a_slot, bool a_unk1, bool a_unk2, bool a_unk3);  // callee at 0x236bb0, guess: finds what is worn in a slot
};

class AIProcess
{
public:
    TESPackage*             GetPackageThatIsRunning();                          // callee at 0x6e9a80
    void                    QueueDialogueToSay(Actor* a_actor, std::uint32_t a_type, std::uint32_t a_subtype, TESForm* a_topic);  // callee at 0x6f4820
    void                    SetBreathTimer(float a_time);                       // callee at 0x6f5200
    float                   Function6f5220() const;                             // callee at 0x6f5220, the breath left
    std::int32_t            Function6f6470() const;                             // callee at 0x6f6470
    const BSSoundHandle*    Function6f6ba0(std::int32_t a_index) const;         // callee at 0x6f6ba0
    float                   GetGreetingTimer() const;                           // callee at 0x6f6fa0
    void                    SetGreetingTimer(float a_time);                     // callee at 0x6f6fc0
    InventoryEntryData*     Function7206c0(bool a_leftHand) const;              // callee at 0x7206c0, the weapon in one hand
    ActorPackage*           GetCurrentPackage();                                // callee at 0x7220d0
    bhkCharacterController* GetCharController();                                // callee at 0x722110
    void                    Function724370(Actor* a_actor);                     // callee at 0x724370
    void                    Set3DUpdateFlag(std::uint32_t a_flags);             // callee at 0x724600
    void                    Function727240(bool a_value);                       // callee at 0x727240, asks for another update
    void                    Function727550();                                   // callee at 0x727550

    std::uint8_t unk00[0x48];  // 00
    float        deathTime;    // 48
};
static_assert(offsetof(AIProcess, deathTime) == 0x48, "AIProcess::deathTime offset");

class CombatController
{
public:
    std::uint8_t unk00[0x34];  // 00
    bool         unk34;        // 34, whether the fighter keeps low
};
static_assert(offsetof(CombatController, unk34) == 0x34, "CombatController::unk34 offset");

struct RACE_DATA
{
    static constexpr std::uint32_t kSwimsBit = 6;
    static constexpr std::uint32_t kFliesBit = 7;
    static constexpr std::uint32_t kWalksBit = 8;

    std::uint32_t unk00[8];     // 00
    std::uint32_t flags;        // 20
    std::uint32_t unk24[11];    // 24
    std::int32_t  shieldObject; // 50
};

// Partial view, up to the data.
class TESRace : public TESForm
{
public:
    // Whether the race can do nothing but swim.
    bool SwimsOnly() const
    {
        return !TestBit(data.flags, RACE_DATA::kWalksBit) && TestBit(data.flags, RACE_DATA::kSwimsBit) && !TestBit(data.flags, RACE_DATA::kFliesBit);
    }

    std::uint64_t unk20[25];  // 20
    RACE_DATA     data;       // E8
};
static_assert(offsetof(TESRace, data) == 0xE8, "TESRace::data offset");

// What the game keeps for a reference whose 3D is loaded.
struct LOADED_REF_DATA
{
    std::uint8_t unk00[0x20];          // 00
    float        relevantWaterHeight;  // 20
};
static_assert(offsetof(LOADED_REF_DATA, relevantWaterHeight) == 0x20, "LOADED_REF_DATA::relevantWaterHeight offset");

struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

// A placed reference.
class TESObjectREFR :
    public TESForm,                              // 00
    public BSHandleRefObject,                    // 20
    public BSTEventSink<BSAnimationGraphEvent>,  // 30
    public IAnimationGraphManagerHolder          // 38
{
public:
    virtual void Slot3B(); virtual void Slot3C(); virtual void Slot3D(); virtual void Slot3E(); virtual void Slot3F();
    virtual void Slot40(); virtual void Slot41(); virtual void Slot42(); virtual void Slot43(); virtual void Slot44();
    virtual void Slot45(); virtual void Slot46(); virtual void Slot47(); virtual void Slot48(); virtual void Slot49();
    virtual void Slot4A(); virtual void Slot4B(); virtual void Slot4C(); virtual void Slot4D(); virtual void Slot4E();
    virtual void Slot4F(); virtual void Slot50(); virtual void Slot51(); virtual void Slot52(); virtual void Slot53();
    virtual void Slot54(); virtual void Slot55(); virtual void Slot56(); virtual void Slot57(); virtual void Slot58();
    virtual void Slot59(); virtual void Slot5A(); virtual void Slot5B(); virtual void Slot5C(); virtual void Slot5D();
    virtual void Slot5E(); virtual void Slot5F(); virtual void Slot60(); virtual void Slot61(); virtual void Slot62();
    virtual BSFaceGenAnimationData* GetFaceGenAnimationData();  // 63
    virtual void Slot64(); virtual void Slot65(); virtual void Slot66(); virtual void Slot67(); virtual void Slot68();
    virtual void Slot69(); virtual void Slot6A(); virtual void Slot6B(); virtual void Slot6C(); virtual void Slot6D();
    virtual void Slot6E();
    virtual NiAVObject* Get3D1(bool a_firstPerson) const;  // 6F
    virtual NiAVObject* Get3D2() const;  // 70
    virtual bool Is3rdPersonVisible() const;  // 71
    virtual void Slot72(); virtual void Slot73(); virtual void Slot74(); virtual void Slot75(); virtual void Slot76();
    virtual void Slot77(); virtual void Slot78(); virtual void Slot79(); virtual void Slot7A(); virtual void Slot7B();
    virtual void Slot7C(); virtual void Slot7D(); virtual void Slot7E(); virtual void Slot7F(); virtual void Slot80();
    virtual void Slot81(); virtual void Slot82(); virtual void Slot83(); virtual void Slot84(); virtual void Slot85();
    virtual void Slot86(); virtual void Slot87(); virtual void Slot88(); virtual void Slot89(); virtual void Slot8A();
    virtual NiAVObject* GetFireNode();  // 8B
    virtual void Slot8C(); virtual void Slot8D(); virtual void Slot8E(); virtual void Slot8F(); virtual void Slot90();
    virtual void Slot91(); virtual void Slot92(); virtual void Slot93(); virtual void Slot94(); virtual void Slot95();
    virtual void Slot96(); virtual void Slot97(); virtual void Slot98();
    virtual bool IsDead(bool a_notEssential) const;  // 99
    virtual void Slot9A(); virtual void Slot9B(); virtual void Slot9C(); virtual void Slot9D(); virtual void Slot9E();
    virtual void Slot9F(); virtual void SlotA0(); virtual void SlotA1();

    void              Function1e5f50(bool a_set);                                   // callee at 0x1e5f50, sets or clears form flag 16
    InventoryChanges* MakeInventoryChanges();                                       // callee at 0x22b2e0
    ReferenceLight*   Function2e7560();                                             // callee at 0x2e7560
    void              Function2ef9e0(TESBoundObject* a_object, bool a_leftHand);    // callee at 0x2ef9e0, guess: shows a held object again
    void              Function2efc00(bool a_leftHand);                              // callee at 0x2efc00
    float             GetWaterHeight() const;                                       // callee at 0x2f5860
    float             GetSubmergeLevel(float a_height, TESObjectCELL* a_cell) const;  // callee at 0x685c30

    OBJ_REFR         data;        // 40
    TESObjectCELL*   parentCell;  // 60
    LOADED_REF_DATA* loadedData;  // 68
    ExtraDataList    extraList;   // 70
    std::uint64_t    unk90[2];    // 90
};
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

class MagicTarget
{
public:
    virtual ~MagicTarget();               // 00
    virtual void Slot01();                // 01
    virtual void Slot02();                // 02
    virtual void Slot03();                // 03
    virtual bool IsInvulnerable() const;  // 04

    void*         postUpdateDispelList;  // 08
    std::uint8_t  flags;                 // 10
    std::uint8_t  unk11;                 // 11
    std::uint16_t unk12;                 // 12
    std::uint32_t unk14;                 // 14
};
static_assert(sizeof(MagicTarget) == 0x18, "MagicTarget size");

enum class ActorValue : std::uint32_t
{
    kHealth = 24,
    kWaterBreathing = 57,
    kWaterWalking = 58,
};

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();                                 // 00
    virtual float GetActorValue(ActorValue a_akValue);          // 01
    virtual float GetPermanentActorValue(ActorValue a_akValue);  // 02
    virtual float GetBaseActorValue(ActorValue a_akValue);      // 03
};

struct IMovementInterface
{
    virtual ~IMovementInterface();  // 00
};

struct IMovementState : public IMovementInterface
{
};

enum class SIT_SLEEP_STATE : std::uint32_t
{
    kIsSleeping = 7,
};

enum class ACTOR_LIFE_STATE : std::uint32_t
{
    kDying = 1,
    kUnconcious = 3,
    kEssentialDown = 7,
    kBleedout = 8,
};

// Whether an actor in this state lies on the ground but may get up again.
inline bool IsDown(ACTOR_LIFE_STATE a_state)
{
    if (a_state == ACTOR_LIFE_STATE::kEssentialDown) {
        return true;
    }
    return a_state == ACTOR_LIFE_STATE::kBleedout;
}

enum class KNOCK_STATE_ENUM : std::uint32_t
{
    kNormal = 0,
};

enum class WEAPON_STATE : std::uint32_t
{
    kWantToDraw = 1,
    kWantToSheathe = 4,
};

// How an actor stands, moves and lives.
class ActorState : public IMovementState
{
public:
    static constexpr std::uint16_t kSwimMode = 0x400;

    struct ActorState1
    {
        std::uint32_t    unk00 : 14;        // 0:00
        SIT_SLEEP_STATE  sitSleepState : 4;  // 0:14
        std::uint32_t    unk18 : 3;         // 0:18
        ACTOR_LIFE_STATE lifeState : 4;     // 0:21
        KNOCK_STATE_ENUM knockState : 3;    // 0:25
        std::uint32_t    unk28 : 4;         // 0:28
    };

    struct ActorState2
    {
        std::uint32_t unk00 : 2;        // 0:00
        std::uint32_t forceSneak : 1;   // 0:02
        std::uint32_t unk03 : 2;        // 0:03
        WEAPON_STATE  weaponState : 3;  // 0:05
        std::uint32_t unk08 : 24;       // 0:08
    };

    bool         IsForcedToSneak() const { return actorState2.forceSneak; }
    WEAPON_STATE GetWeaponState() const { return actorState2.weaponState; }

    bool DoGetMoveModeBits(std::uint16_t a_bits) const;  // callee at 0x6e1530

    ActorState1 actorState1;  // 08
    ActorState2 actorState2;  // 0C
};
static_assert(sizeof(ActorState) == 0x10, "ActorState size");

class IPostAnimationChannelUpdateFunctor
{
public:
    virtual ~IPostAnimationChannelUpdateFunctor();  // 00
};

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
    // Bits of boolBits, by number.
    static constexpr std::uint32_t kInWaterBit = 18;
    static constexpr std::uint32_t kSurfacedBit = 24;
    static constexpr std::uint32_t kPlayerTeammateBit = 26;

    // Bits of boolFlags, by number.
    static constexpr std::uint32_t kStartBleedoutBit = 6;
    static constexpr std::uint32_t kUnderwaterBit = 31;

    virtual void SlotA2(); virtual void SlotA3(); virtual void SlotA4(); virtual void SlotA5();
    virtual void DrawWeaponMagicHands(bool a_draw);  // A6
    virtual void SlotA7(); virtual void SlotA8(); virtual void SlotA9(); virtual void SlotAA(); virtual void SlotAB();
    virtual void SlotAC();
    virtual void Update(float a_delta);  // AD, compared: 0x67a7e0
    virtual void SlotAE(); virtual void SlotAF(); virtual void SlotB0(); virtual void SlotB1(); virtual void SlotB2();
    virtual void SlotB3(); virtual void SlotB4(); virtual void SlotB5(); virtual void SlotB6(); virtual void SlotB7();
    virtual void SlotB8(); virtual void SlotB9(); virtual void SlotBA(); virtual void SlotBB(); virtual void SlotBC();
    virtual void SlotBD(); virtual void SlotBE(); virtual void SlotBF(); virtual void SlotC0(); virtual void SlotC1();
    virtual void SlotC2(); virtual void SlotC3(); virtual void SlotC4(); virtual void SlotC5(); virtual void SlotC6();
    virtual void SlotC7(); virtual void SlotC8(); virtual void SlotC9(); virtual void SlotCA(); virtual void SlotCB();
    virtual void SlotCC(); virtual void SlotCD(); virtual void SlotCE(); virtual void SlotCF(); virtual void SlotD0();
    virtual void SlotD1(); virtual void SlotD2(); virtual void SlotD3(); virtual void SlotD4(); virtual void SlotD5();
    virtual void SlotD6(); virtual void SlotD7(); virtual void SlotD8(); virtual void SlotD9(); virtual void SlotDA();
    virtual void SlotDB(); virtual void SlotDC(); virtual void SlotDD(); virtual void SlotDE();
    virtual void PutCreatedPackage(TESPackage* a_package, bool a_tempPackage, bool a_createdPackage);  // DF
    virtual void SlotE0(); virtual void SlotE1(); virtual void SlotE2();
    virtual bool IsInCombat() const;  // E3

    bool           Function3ccaa0() const;                                                      // callee at 0x3ccaa0, whether the actor sneaks
    bool           SwimsOnly() const;                                                           // callee at 0x673ac0
    void           UpdateCombatData();                                                          // callee at 0x675600
    bool           DamageHealth(float a_damage, Actor* a_attacker, bool a_unk3);                // callee at 0x6797c0
    bool           IsMovementAnimationDriven() const;                                           // callee at 0x687ac0
    void           Function691b20();                                                            // callee at 0x691b20
    void           UpdateCachedValueData_1405ED420();                                           // callee at 0x692580
    float          Function692800(std::int32_t a_movementType, std::int32_t a_speed);           // callee at 0x692800, the forward speed
    void           Function69bc90(bool a_playLine, bool a_showHit);                             // callee at 0x69bc90
    void           StopMovement();                                                              // callee at 0x6a61f0
    bool           Function6ae890(bool a_swim);                                                 // callee at 0x6ae890, starts or stops swimming; whether that changed something
    void           Function6b5520();                                                            // callee at 0x6b5520
    void           Function6b72c0();                                                            // callee at 0x6b72c0
    TESObjectWEAP* GetWeapon(bool a_left);                                                      // callee at 0x6ca140
    bool           IsAttacking() const;                                                         // callee at 0x6cb920

    // How the body of the actor collides, or nothing without a controller.
    CFilter GetCollisionFilter() const
    {
        const bhkCharacterController* const controller = GetCharController();
        if (controller) {
            CFilter filter;
            controller->GetCollisionFilterInfo(filter);
            return filter;
        }
        return CFilter(0);
    }

    bhkCharacterController* GetCharController() const { return currentProcess ? currentProcess->GetCharController() : nullptr; }
    TESPackage*             GetRunningPackage() const { return currentProcess ? currentProcess->GetPackageThatIsRunning() : nullptr; }

    bool IsInBleedout() const { return IsDown(actorState1.lifeState); }
    // Whether the actor gets air: out of the water all but fish do, below it only those who need none.
    bool CanBreathe(float a_submergeLevel, bool a_underwater)
    {
        return a_submergeLevel <= 0.0f ? !race->SwimsOnly() :
                                         !a_underwater || IsInvulnerable() || std::fabs(GetActorValue(ActorValue::kWaterBreathing)) > 0.0001f;
    }

    void SetBoolBit(std::uint32_t a_bit, bool a_set)
    {
        if (a_set) {
            boolBits |= 1u << a_bit;
        } else {
            boolBits &= ~(1u << a_bit);
        }
    }

    void SetBoolFlag(std::uint32_t a_bit, bool a_set)
    {
        if (a_set) {
            boolFlags |= 1u << a_bit;
        } else {
            boolFlags &= ~(1u << a_bit);
        }
    }

    bool IsPlayerTeammate() const { return TestBit(boolBits, kPlayerTeammateBit); }

    std::uint32_t     boolBits;             // 0E8
    std::uint32_t     unk0EC[3];            // 0EC
    AIProcess*        currentProcess;       // 0F8
    std::uint32_t     dialogueItemTarget;   // 100
    ActorHandle       currentCombatTarget;  // 104
    std::uint32_t     unk108[3];            // 108
    float             underWaterTimer;      // 114
    std::uint64_t     unk118[9];            // 118
    CombatController* combatController;     // 160
    std::uint64_t     unk168[18];           // 168
    TESRace*          race;                 // 1F8
    std::uint32_t     unk200;               // 200
    std::uint32_t     boolFlags;            // 204
    std::uint8_t      unk208[0x73];         // 208
    std::uint8_t      unk27B_0 : 1;         // 27B, bit 0
    std::uint8_t      unk27B_1 : 1;         // 27B, bit 1
    std::uint8_t      unk27B_2 : 6;         // 27B, bit 2
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");
static_assert(offsetof(Actor, underWaterTimer) == 0x114, "Actor::underWaterTimer offset");
static_assert(offsetof(Actor, combatController) == 0x160, "Actor::combatController offset");
static_assert(offsetof(Actor, race) == 0x1F8, "Actor::race offset");
static_assert(offsetof(Actor, boolFlags) == 0x204, "Actor::boolFlags offset");
static_assert(offsetof(Actor, unk208) + 0x73 == 0x27B, "Actor flags offset");

class PlayerCharacter : public Actor
{
public:
    bool Function749bd0(Actor* a_actor);  // callee at 0x749bd0, whether a_actor follows the player
};

class PlayerCamera
{
public:
    void Function8f89b0(NiPoint3& a_position);  // callee at 0x8f89b0, tells where the camera is
};

class ShadowSceneNode
{
public:
    void TryQueueLightRemove(NiLight* a_light);  // callee at 0x150e300
};

// Partial view, up to the number of open menus that stop the game.
class UI
{
public:
    bool GameIsPaused() const { return numPausesGame > 0; }

    std::uint8_t  unk000[0x160];  // 000
    std::uint32_t numPausesGame;  // 160
};
static_assert(offsetof(UI, numPausesGame) == 0x160, "UI::numPausesGame offset");

class TES
{
public:
    float GetWaterHeight(const NiPoint3& a_position, TESObjectCELL* a_cell);  // callee at 0x1a6130
};

class Calendar
{
public:
    float GetHour() const;       // callee at 0x645fe0
    float GetTimeScale() const;  // callee at 0x646160

    // The hours since a_hour, which may have been on the day before.
    float GetHoursSince(float a_hour) const
    {
        const float hour = GetHour();
        return hour < a_hour ? a_hour + 23.0f - hour : hour - a_hour;
    }
};

// Numbers of the default objects that name the actions.
enum DEFAULT_OBJECT : std::uint32_t
{
    kActionBleedoutStart = 77
};

// The forms the game looks up by a fixed number.
class BGSDefaultObjectManager : public TESForm
{
public:
    static constexpr std::uint32_t kObjectCount = 372;

    static BGSDefaultObjectManager* GetSingleton();                      // callee at 0x1c8530
    static TESForm*                 GetDefaultObject(std::uint32_t a_index);  // callee at 0x154440

    // The form with the given number, or null when it was never set.
    TESForm* GetObject(DEFAULT_OBJECT a_object) { return objectInit[a_object] ? objects[a_object] : nullptr; }

    TESForm* objects[kObjectCount];     // 020
    bool     objectInit[kObjectCount];  // BC0
};
static_assert(offsetof(BGSDefaultObjectManager, objectInit) == 0xBC0, "BGSDefaultObjectManager::objectInit offset");

class BGSAction : public TESForm
{
};

class ActionInput
{
public:
    ActionInput(std::uint32_t a_priority, TESObjectREFR* a_source, BGSAction* a_action, TESObjectREFR* a_target);  // callee at 0x1f3a20
    virtual ~ActionInput();                                                                                        // 00, callee at 0x1f3900
    virtual void Slot01();                                                                                         // 01
    virtual void Slot02();                                                                                         // 02
    virtual void Slot03();                                                                                         // 03

    TESObjectREFR* source;    // 08
    TESObjectREFR* target;    // 10
    BGSAction*     action;    // 18
    std::uint32_t  priority;  // 20
    std::uint32_t  unk24;     // 24
};
static_assert(sizeof(ActionInput) == 0x28, "ActionInput size");

struct ActionOutput
{
    ActionOutput();  // callee at 0x23fea0

    BSFixedString animEvent;        // 00
    BSFixedString targetAnimEvent;  // 08
    std::int32_t  result;           // 10
    std::uint32_t unk14;            // 14
    void*         sequence;         // 18
    const void*   animObjIdle;      // 20
    std::uint32_t sequenceIndex;    // 28
    std::uint32_t unk2C;            // 2C
};
static_assert(sizeof(ActionOutput) == 0x30, "ActionOutput size");

class BGSActionData : public ActionInput, public ActionOutput
{
public:
    // Builds the input part and clears the flags.
    BGSActionData(std::uint32_t a_priority, TESObjectREFR* a_source, BGSAction* a_action, TESObjectREFR* a_target) :
        ActionInput(a_priority, a_source, a_action, a_target),
        flags(0)
    {}
    // Nothing of its own to release; the bases clean up.
    ~BGSActionData() override {}
    virtual void Slot04();   // 04
    virtual bool Process();  // 05

    std::uint32_t flags;  // 58
    std::uint32_t unk5C;  // 5C
};
static_assert(sizeof(BGSActionData) == 0x60, "BGSActionData size");

class TESActionData : public BGSActionData
{
public:
    // Builds the action record through its base.
    TESActionData(std::uint32_t a_priority, TESObjectREFR* a_source, BGSAction* a_action, TESObjectREFR* a_target) :
        BGSActionData(a_priority, a_source, a_action, a_target)
    {}
    bool Process() override;  // 05, callee at 0x78db80
};

class GamePlayFormulas
{
public:
    static float SwimBreathDamage(std::int32_t a_health);  // callee at 0x421420
};

extern PlayerCharacter* g_player3230778;            // data at 0x3230778
extern Actor*           g_actor31df300;             // data at 0x31df300, the player's actor
extern PlayerCamera*    g_playerCamera31a5478;      // data at 0x31a5478
extern ShadowSceneNode* g_shadowSceneNode;          // data at 0x20d68b0
extern UI*              g_ui219e5c0;                // data at 0x219e5c0
extern TES*             g_tes32303b8;               // data at 0x32303b8
extern Calendar*        g_calendar21a05d0;          // data at 0x21a05d0
extern bool             g_flag331ec20;              // data at 0x331ec20
extern float            g_frameTime3275608;         // data at 0x3275608
extern float            g_surfacingTime20a8c30;     // data at 0x20a8c30
extern float            g_swimFloatHeight20b6e18;   // data at 0x20b6e18
extern const char*      g_splashModel_20a94e8;      // data at 0x20a94e8
extern float            g_splashLargeScale_20a9500;  // data at 0x20a9500
extern const char       g_drowningSound191c430[];   // data at 0x191c430
extern const char       g_splashSound191c448[];     // data at 0x191c448

float  Function421400(std::int32_t a_value);       // callee at 0x421400, how long the breath lasts
float  Function6c1190();                           // callee at 0x6c1190, a random angle in the full circle
void   Function5249c0(float a_bodySize, const NiPoint3& a_position);  // callee at 0x5249c0, plays the splash of a body that hits the water
void   SpawnParticle_4aeaf0(TESObjectCELL* a_cell, float a_lifetime, const char* a_model, const NiMatrix3& a_rotation, const NiPoint3& a_position, float a_scale, std::uint32_t a_flags, NiAVObject* a_target);  // callee at 0x4aeaf0
