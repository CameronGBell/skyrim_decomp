// Source exposure: mixed (the pinned image listing; community headers; the Fallout 4 sibling, by way of a merged unit; CrashLogger PDB names; the image's run-time type information; merged units).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies; names, offsets and slots as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: BGSDefaultObjectManager::GetKeyword, after GetObject in CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BGSDefaultObjectManager.h:1028 (MIT), as in the merged bsscript/Actor_6b6cb0.h; Actor::GetActorBase from momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140da19f0.cpp:1105 (CC0-1.0), by way of the merged bsscript/Actor_6c5220.h.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140da19f0.cpp:1105 (Actor::GetActorBase, its name and its one-line body; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f50000_3_o2.cpp:225 resembles ObjectRefHandle::operator= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403ef5b0.cpp:19 resembles BGSLoadFormData::HasChange (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Resembles powerof3/CommonLibSSE@654e55f src/RE/A/Actor.cpp:380 (Actor::GetCharController; GPL-3.0); found by the origin check after drafting
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140dc0000_5_f4.cpp:228 resembles MovementControllerNPC::DecRef (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSReadWriteLock, BSWriteLockGuard: declared and labelled in the included bscore/BSReadWriteLock.h
// TESForm, TESObjectREFR, Actor, MagicTarget, ActorValueOwner, ActorState, TESObjectWEAP, TESActorBase, ExtraDataList: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; partial views, only what this function uses; Actor has further base classes that are left out
// BGSLoadGameBuffer, BGSLoadFormData, BGSLoadFormBuffer, BGSKeyword, NiAVObject, SpellItem, BGSDefaultObjectManager, BSFaceGenAnimationData, AIProcess, bhkCharacterController, CombatController, MovementControllerNPC, ActorValueStorage, BaseExtraList: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// TESForm::Revert, TESObjectREFR::Revert, Actor::Revert, a_buf: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// sourceFiles, formFlags, formID, inGameFormFlags, formType, FormType, FormType::Weapon, extraList, _lock, postUpdateDispelList, MagicTarget::flags, BaseExtraList::data, BaseExtraList::presence, TESForm::IsWeapon: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetActorValue, a_akValue, ActorValue, ActorValue::kHealth, ACTOR_LIFE_STATE, kAlive, kDead, lifeState, talkingToPlayer, forceRun, forceSneak, headTracking, animationType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSDefaultObjectManager::GetSingleton, IsObjectInitialized, objects, objectInit, a_idx, PROCESS_TYPE, kHigh, kMiddleHigh, processLevel, bhkCharacterController::flags, MagicSystem::CastingSource, kLeftHand, AIProcess::GetEquippedLeftHand, AIProcess::GetEquippedRightHand, BSFaceGenAnimationData::Reset, a_resetCustom, ExtraDataList::a_type, Actor::a_object, Actor::a_arg2, Actor::a_leftHand, MovementControllerNPC::DecRef: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// LocalMap, actorValues, entries, baseValues, modifiers: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// combatGroup, state, inventory, blackboard, behaviorController, attackerHandle, targetHandle, previousTargetHandle, startedCombat, combatStyle, stoppedCombat, ignoringCombat, inactive, aimControllerLock, currentAimController, previousAimController, currentArea, currentTargetSelector, previousTargetSelector, handleCount, cachedAttacker, cachedTarget: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// boolBits, updateTargetTimer, criticalStage, currentProcess, dialogueItemTarget, currentCombatTarget, myKiller, checkMyDeadBodyTimer, voiceTimer, underWaterTimer, thiefCrimeStamp, movementController, combatController, emotionType, emotionValue, addedSpells, magicCasters, selectedSpells, selectedPower, race, equippedWeight, boolFlags, avStorage, exclusiveBranch, healthModifiers, magickaModifiers, staminaModifiers, voicePointsModifiers, lastUpdate, lastSeenTime, biped, armorRating, armorBaseFactorSum, soundCallBackSet: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::kDead, kUseEmotion, kScenePackage, kIsAMount, kMountPointClear, kGettingOnOffMount, kShouldAnimGraphUpdate, kDoNotShowOnStealthMeter, kDoesntAffectStealthMeterBit, _extraData: CRASHLOGGER_PDB(59818@2026.10.24)
// HasKeywordHelper, a_keyword, GetFaceGenAnimationData, Get3D2, RemoveWeapon, equipIndex, SetSpeakingDone, a_set, CreateMovementController: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// AIProcess::Revert, GetCharacterController_14067BDF0, InterruptCast_140631C80, a_refund, UpdateCachedValueData_1405ED420, IsActorDeadFromEditor_140289C00, RemoveExtraDataByTypeUnsafe, ActorValueStorage::ClearModifiers, GetWeapon, Func180_1405DA450: CRASHLOGGER_PDB(59818@2026.10.24); the PDB adds a number to GetWeapon and has UpdateCachedValueData as a member of Character
// ClearMagicCasters, DeleteCastPowers, EndDeferredKill, ResetScene, UpdateFactionsB, GetWorldObject, IsLimpBody4059c0, Apply3DPayload2e6780, Function169b80, Function2efc00, Function3f70e0, Function676030, Function6b5240, Function6d61e0, Function6e1ab0, Function6e2b50, Function728730, Obj3f7720, gWeaponSlotMasks, g_invalidHandle219e55c: GUESS(low); the names the merged units of these addresses use
// a_left, a_script, a_switch1, a_switch2, a_switch3, a_switch4, a_duration, a_resetExpressions, a_resetModifiers, a_blink, a_root, a_ref, a_payload, a_list, a_id, TESObjectREFR::a_leftHand: GUESS(low); as in those merged units
// Function2f0030, Function698880: GUESS(low); placeholder names of callees whose purpose is not established
// BGSLoadGameBuffer::buffer, bufferPosition, BGSLoadFormData::formID, size, uncompressedSize, form, changeFlags, oldChangeFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged bsscript/ScriptLocals_3426b0.h
// kInventoryMask, kLifeStateBit, kUnk17Bit, HasChange, HadChange, a_bit: GUESS(low)
// ObjectRefHandle, CreateRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ObjectRefHandle::handle, ObjectRefHandle::operator=, ObjectRefHandle::Clear: GUESS(low)
// Modifiers: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); as in the merged unmapped/support/Modifiers_6e2a10.h
// Modifiers::permanent, Modifiers::temporary, Modifiers::damage: GUESS(low)
// SaveLoadMagicCasterVisitor, RevertSelectedSpellFunctor: EXE_RTTI
// SaveLoadMagicCasterVisitor::SaveLoadMagicCasterVisitor, Visit, VisitAll, actor, casterFlags, a_source, a_actor, kCastingSourceCount, RevertSelectedSpellFunctor::RevertSelectedSpellFunctor: GUESS(low); the members as in the merged skyrim/magic/LoadGameMagicCasterVisitor_6bb7b0.h
// MovementControllerPtr, _ptr, refCount, MovementControllerPtr::Reset, SpellArray, SpellArray::Free, GetData, Clear, capacity, heap, local, ActionData, value, timer, action: STANDIN GUESS(low); the counted pointer and the small array of the community headers, reduced to what is used
// GetActorBase: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ExtraDataList::RemoveExtraDataByType, SetShouldAnimGraphUpdate, DoesntAffectStealthMeter, actorValueOwner, GetKeyword, kTotal, kKeyword9B, kKeyword160, kHandToHandMelee, kInitialBoolBits, kUnk1, kUnk11, kUnk98, kUnk27B0, kUnk27B2, a_rhs, objectReference, actorBaseFlags: GUESS(low)
// Slot*, unk*: GUESS(low); not used here, named by slot or offset
// Actor::GetCharController: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/BSReadWriteLock.h"

class Actor;
class BGSKeyword;
class NiAVObject;
class TESObjectREFR;

// The number of a reference in the table of live references; zero names nothing.
class ObjectRefHandle
{
public:
    ObjectRefHandle& operator=(const ObjectRefHandle& a_rhs)
    {
        handle = a_rhs.handle;
        return *this;
    }

    void Clear() { handle = 0; }

    std::uint32_t handle;  // 00
};
static_assert(sizeof(ObjectRefHandle) == 0x4, "ObjectRefHandle size");

extern const ObjectRefHandle g_invalidHandle219e55c;  // data at 0x219e55c

// The part of a save buffer that reads plain values.
class BGSLoadGameBuffer
{
public:
    virtual ~BGSLoadGameBuffer();

    void*         buffer;          // 08
    std::uint64_t unk10;           // 10
    std::uint32_t unk18;           // 18
    std::uint32_t unk1C;           // 1C
    std::uint32_t unk20;           // 20
    std::uint32_t bufferPosition;  // 24
};

class TESForm;

// The part of a save buffer that describes the form being loaded.
class BGSLoadFormData
{
public:
    // The parts of an actor that a save can hold changes of.
    static constexpr std::uint32_t kInventoryMask = (1 << 5) | (1 << 27);
    static constexpr std::uint32_t kLifeStateBit = 10;
    static constexpr std::uint32_t kUnk17Bit = 17;

    bool HasChange(std::uint32_t a_bit) const { return ((changeFlags >> a_bit) & 1) != 0; }
    bool HadChange(std::uint32_t a_bit) const { return ((oldChangeFlags >> a_bit) & 1) != 0; }

    std::uint32_t formID;            // 00
    std::uint32_t size;              // 04
    std::uint32_t uncompressedSize;  // 08
    std::uint32_t unk0C;             // 0C
    TESForm*      form;              // 10
    std::uint32_t changeFlags;       // 18
    std::uint32_t oldChangeFlags;    // 1C
};

// The buffer that a form is loaded from.
class BGSLoadFormBuffer : public BGSLoadGameBuffer, public BGSLoadFormData
{
};
static_assert(sizeof(BGSLoadGameBuffer) == 0x28, "BGSLoadGameBuffer size");
static_assert(offsetof(BGSLoadFormData, changeFlags) == 0x18, "BGSLoadFormData::changeFlags offset");

enum class FormType : std::uint8_t
{
    Weapon = 0x29
};

class TESForm
{
public:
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
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Revert(BGSLoadFormBuffer* a_buf);  // 12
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

    bool IsWeapon() const { return formType == FormType::Weapon; }
    bool IsActorDeadFromEditor_140289C00() const;  // callee at 0x2e3c90

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    FormType      formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// Partial view, up to the kind of weapon.
class TESObjectWEAP : public TESForm
{
public:
    std::uint64_t unk020[47];     // 020
    std::uint32_t unk198;         // 198
    std::uint8_t  unk19C;         // 19C
    std::int8_t   animationType;  // 19D
};
static_assert(offsetof(TESObjectWEAP, animationType) == 0x19D, "TESObjectWEAP::animationType offset");

// The body part each kind of weapon is shown on.
extern const std::int32_t gWeaponSlotMasks[10];  // data at 0x207b1b0

constexpr std::int32_t kHandToHandMelee = 0x20;  // the body part of bare hands

enum class ActorValue : std::int32_t
{
    kHealth = 24
};

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();                         // 00
    virtual float GetActorValue(ActorValue a_akValue);  // 01
};

// Partial view, up to the actor values of the base object.
class TESActorBase : public TESForm
{
public:
    static constexpr std::uint32_t kDoesntAffectStealthMeterBit = 6;

    bool DoesntAffectStealthMeter() const { return ((actorBaseFlags >> kDoesntAffectStealthMeterBit) & 1) != 0; }

    std::uint64_t   unk20[3];         // 20
    std::uint32_t   actorBaseFlags;   // 38
    std::uint32_t   unk3C;            // 3C
    std::uint64_t   unk40[21];        // 40
    ActorValueOwner actorValueOwner;  // E8
};
static_assert(offsetof(TESActorBase, actorBaseFlags) == 0x38, "TESActorBase::actorBaseFlags offset");
static_assert(offsetof(TESActorBase, actorValueOwner) == 0xE8, "TESActorBase::actorValueOwner offset");

// The forms the game itself needs, by number.
class BGSDefaultObjectManager : public TESForm
{
public:
    static constexpr std::size_t  kTotal = 372;
    static constexpr std::int32_t kKeyword9B = 0x9B;
    static constexpr std::int32_t kKeyword160 = 0x160;

    static BGSDefaultObjectManager* GetSingleton();  // callee at 0x1c8530

    bool IsObjectInitialized(std::int32_t a_idx) const { return objectInit[a_idx]; }

    // The keyword of a number, or null when it was never set.
    BGSKeyword* GetKeyword(std::int32_t a_idx) const { return IsObjectInitialized(a_idx) ? objects[a_idx] : nullptr; }

    BGSKeyword* objects[kTotal];     // 020
    bool        objectInit[kTotal];  // BC0
};
static_assert(offsetof(BGSDefaultObjectManager, objectInit) == 0xBC0, "BGSDefaultObjectManager::objectInit offset");

struct BaseExtraList
{
    void* unk00;     // 00
    void* data;      // 08
    void* presence;  // 10
};
static_assert(sizeof(BaseExtraList) == 0x18, "BaseExtraList size");

class ExtraDataList
{
public:
    static constexpr std::uint32_t kUnk98 = 0x98;

    void RemoveExtraDataByTypeUnsafe(std::uint32_t a_type);  // callee at 0x157020
    void Function169b80();                                   // callee at 0x169b80

    // Drops the extra data of one type while nobody else can use the list.
    void RemoveExtraDataByType(std::uint32_t a_type)
    {
        BSWriteLockGuard guard(_lock);
        RemoveExtraDataByTypeUnsafe(a_type);
    }

    BaseExtraList   _extraData;  // 00
    BSReadWriteLock _lock;       // 18
};
static_assert(sizeof(ExtraDataList) == 0x20, "ExtraDataList size");

class BSFaceGenAnimationData
{
public:
    void Reset(float a_duration, bool a_resetExpressions, bool a_resetModifiers, bool a_resetCustom, bool a_blink);  // callee at 0x4241d0
};

// The list of a world that names references by their handles.
class Obj3f7720;
void Function3f70e0(Obj3f7720* a_list, const ObjectRefHandle& a_id);  // callee at 0x3f70e0

class TESObjectREFR : public TESForm
{
public:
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
    virtual bool HasKeywordHelper(const BGSKeyword* a_keyword) const;  // 48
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
    virtual BSFaceGenAnimationData* GetFaceGenAnimationData();  // 63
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
    virtual NiAVObject* Get3D2() const;  // 70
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
    virtual void RemoveWeapon(std::int32_t equipIndex);  // 82
    virtual void Slot83();  // 83
    virtual void Slot84();  // 84
    virtual void Slot85();  // 85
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
    virtual void Slot99();  // 99
    virtual void Slot9A();  // 9A
    virtual void Slot9B();  // 9B
    virtual void Slot9C();  // 9C
    virtual void Slot9D();  // 9D
    virtual void Slot9E();  // 9E
    virtual void Slot9F();  // 9F
    virtual void SlotA0();  // A0
    virtual void SlotA1();  // A1

    void Revert(BGSLoadFormBuffer* a_buf) override;  // 12, callee at 0x2e1430

    static bool       IsLimpBody4059c0(TESObjectREFR* a_ref, NiAVObject* a_root);  // callee at 0x4059c0
    static Obj3f7720* GetWorldObject(TESObjectREFR* a_ref);                        // callee at 0x407aa0

    void            Function2efc00(bool a_leftHand);       // callee at 0x2efc00
    void            Function2f0030();                      // callee at 0x2f0030
    void            Apply3DPayload2e6780(void* a_payload);  // callee at 0x2e6780
    ObjectRefHandle CreateRefHandle();                     // callee at 0x2f60c0

    std::uint64_t unk20[4];         // 20
    TESForm*      objectReference;  // 40
    std::uint64_t unk48[5];         // 48
    ExtraDataList extraList;        // 70
    std::uint64_t unk90[2];         // 90
};
static_assert(offsetof(TESObjectREFR, objectReference) == 0x40, "TESObjectREFR::objectReference offset");
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

class MagicTarget
{
public:
    static constexpr std::uint8_t kUnk1 = 1 << 1;

    virtual ~MagicTarget();  // 00

    void*        postUpdateDispelList;  // 08
    std::uint8_t flags;                 // 10
};
static_assert(sizeof(MagicTarget) == 0x18, "MagicTarget size");

enum class ACTOR_LIFE_STATE : std::uint32_t
{
    kAlive = 0,
    kDead = 2
};

// How an actor stands and lives, packed into two words.
class ActorState
{
public:
    virtual ~ActorState();  // 00

    void Function6e1ab0(BGSLoadFormBuffer* a_buf);  // callee at 0x6e1ab0

    std::uint32_t    unk08 : 21;           // 08
    ACTOR_LIFE_STATE lifeState : 4;        // 08
    std::uint32_t    unk08_19 : 7;         // 08
    std::uint32_t    talkingToPlayer : 1;  // 0C
    std::uint32_t    forceRun : 1;         // 0C
    std::uint32_t    forceSneak : 1;       // 0C
    std::uint32_t    headTracking : 1;     // 0C
    std::uint32_t    unk0C_04 : 28;        // 0C
};
static_assert(sizeof(ActorState) == 0x10, "ActorState size");

// What changes one of the main actor values.
struct Modifiers
{
    std::uint32_t Function6e2b50();  // callee at 0x6e2b50

    float permanent;  // 00
    float temporary;  // 04
    float damage;     // 08
};
static_assert(sizeof(Modifiers) == 0xC, "Modifiers size");

struct ActorValueStorage
{
    template <class T>
    struct LocalMap
    {
        const char* actorValues;  // 00
        T*          entries;      // 08
    };

    void ClearModifiers();  // callee at 0x6e3db0

    LocalMap<float>     baseValues;  // 00
    LocalMap<Modifiers> modifiers;   // 10
};
static_assert(sizeof(ActorValueStorage) == 0x20, "ActorValueStorage size");

class bhkCharacterController
{
public:
    static constexpr std::uint32_t kUnk11 = 1 << 11;

    std::uint64_t unk000[67];  // 000
    std::uint32_t flags;       // 218
};
static_assert(offsetof(bhkCharacterController, flags) == 0x218, "bhkCharacterController::flags offset");

enum class PROCESS_TYPE : std::uint8_t
{
    kHigh = 0,
    kMiddleHigh = 1
};

// The AI state of an actor (partial view, up to the process level).
class AIProcess
{
public:
    TESForm*                GetEquippedLeftHand();                         // callee at 0x6eb4a0
    TESForm*                GetEquippedRightHand();                        // callee at 0x6eb4b0
    void                    Revert(BGSLoadFormBuffer* a_buf);              // callee at 0x6fc830
    bhkCharacterController* GetCharacterController_14067BDF0();            // callee at 0x722110
    void                    Function728730();                              // callee at 0x728730

    std::uint64_t unk000[38];    // 000
    std::uint32_t unk130;        // 130
    std::uint8_t  unk134[3];     // 134
    PROCESS_TYPE  processLevel;  // 137
};
static_assert(offsetof(AIProcess, processLevel) == 0x137, "AIProcess::processLevel offset");

class CombatController
{
public:
    ~CombatController();  // callee at 0x560370

    void*           combatGroup;             // 00
    void*           state;                   // 08
    void*           inventory;               // 10
    void*           blackboard;              // 18
    void*           behaviorController;      // 20
    ObjectRefHandle attackerHandle;          // 28
    ObjectRefHandle targetHandle;            // 2C
    ObjectRefHandle previousTargetHandle;    // 30
    std::uint8_t    unk34;                   // 34
    bool            startedCombat;           // 35
    std::uint8_t    unk36;                   // 36
    std::uint8_t    unk37;                   // 37
    void*           combatStyle;             // 38
    bool            stoppedCombat;           // 40
    bool            unk41;                   // 41
    bool            ignoringCombat;          // 42
    bool            inactive;                // 43
    float           unk44;                   // 44
    float           unk48;                   // 48
    float           unk4C;                   // 4C
    std::uint64_t   unk50[3];                // 50
    std::uint64_t   aimControllerLock;       // 68
    void*           currentAimController;    // 70
    void*           previousAimController;   // 78
    std::uint64_t   unk80[3];                // 80
    void*           currentArea;             // 98
    std::uint64_t   unkA0[3];                // A0
    void*           currentTargetSelector;   // B8
    void*           previousTargetSelector;  // C0
    std::uint32_t   handleCount;             // C8
    std::int32_t    unkCC;                   // CC
    Actor*          cachedAttacker;          // D0
    Actor*          cachedTarget;            // D8
};
static_assert(sizeof(CombatController) == 0xE0, "CombatController size");

// Moves an actor through the world; several owners share one.
class MovementControllerNPC
{
public:
    virtual ~MovementControllerNPC();  // 00

    // Gives up one share; the last one destroys the object.
    void DecRef()
    {
        // intrinsic: the owners of the count run on several threads.
        if (_InterlockedDecrement(&refCount) == 0) {
            delete this;
        }
    }

    long refCount;  // 08
};

// A counted pointer to a movement controller.
class MovementControllerPtr
{
public:
    explicit operator bool() const { return _ptr != nullptr; }

    // Gives the object back; the last owner destroys it.
    void Reset()
    {
        MovementControllerNPC* const old = _ptr;
        if (old) {
            _ptr = nullptr;
            old->DecRef();
        }
    }

    MovementControllerNPC* _ptr;  // 00
};

class SpellItem;

// The spells an actor has beyond those of its base object. One fits into the array itself.
class SpellArray
{
public:
    void Free();  // callee at 0xce2900

    SpellItem** GetData() { return capacity < 0 ? &local : heap; }

    void Clear()
    {
        if (GetData()) {
            Free();
            size = 0;
        }
    }

    std::int32_t  capacity;  // 00; negative while the elements are stored inline
    std::uint32_t unk04;     // 04
    union
    {
        SpellItem** heap;
        SpellItem*  local;
    };                    // 08
    std::uint32_t size;   // 10
    std::uint32_t unk14;  // 14
};
static_assert(sizeof(SpellArray) == 0x18, "SpellArray size");

// What an actor is doing, for how long, and with what.
struct ActionData
{
    std::int32_t  value;  // 00
    float         timer;  // 04
    std::uint32_t unk08;  // 08
};

// A placed actor.
class Actor :
    public TESObjectREFR,    // 000
    public MagicTarget,      // 0A0
    public ActorValueOwner,  // 0B8
    public ActorState        // 0C0
{
public:
    // Bits of boolBits.
    static constexpr std::uint32_t kInitialBoolBits = 0x10602182;
    static constexpr std::uint32_t kDead = 1 << 11;
    static constexpr std::uint32_t kUseEmotion = 1 << 29;

    // Bits of boolFlags.
    static constexpr std::uint32_t kScenePackage = 1 << 0;
    static constexpr std::uint32_t kIsAMount = 1 << 1;
    static constexpr std::uint32_t kMountPointClear = 1 << 2;
    static constexpr std::uint32_t kGettingOnOffMount = 1 << 3;
    static constexpr std::uint32_t kShouldAnimGraphUpdate = 1 << 8;
    static constexpr std::uint32_t kDoNotShowOnStealthMeter = 1 << 26;

    // Bits of unk27B.
    static constexpr std::uint8_t kUnk27B0 = 1 << 0;
    static constexpr std::uint8_t kUnk27B2 = 1 << 2;

    virtual void SlotA2();  // A2
    virtual void SlotA3();  // A3
    virtual void SlotA4();  // A4
    virtual void SlotA5();  // A5
    virtual void SlotA6();  // A6
    virtual void SlotA7();  // A7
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
    virtual void Func180_1405DA450(TESForm* a_object, bool a_arg2, bool a_leftHand);  // B4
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
    virtual void SlotE0();  // E0
    virtual void SlotE1();  // E1
    virtual void SlotE2();  // E2
    virtual void SlotE3();  // E3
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
    virtual void SetSpeakingDone(bool a_set);  // 108
    virtual void CreateMovementController();  // 109

    void Revert(BGSLoadFormBuffer* a_buf) override;  // 12, compared: 0x69b5c0

    TESObjectWEAP* GetWeapon(bool a_left);                                                         // callee at 0x6ca140
    void           Function676030();                                                               // callee at 0x676030
    void           UpdateCachedValueData_1405ED420();                                              // callee at 0x692580
    void           ResetScene();                                                                   // callee at 0x6936b0
    // Returns the actor's character controller when a process is attached.
    bhkCharacterController* GetCharController() const
    {
        return currentProcess ? currentProcess->GetCharacterController_14067BDF0() : nullptr;
    }

    void           Function698880();                                                               // callee at 0x698880
    void           UpdateFactionsB();                                                              // callee at 0x6acc90
    void           Function6b5240();                                                               // callee at 0x6b5240
    void           EndDeferredKill(bool a_script);                                                 // callee at 0x6cc950
    void           ClearMagicCasters();                                                            // callee at 0x6d4c80
    void           Function6d61e0(bool a_switch1, bool a_switch2, bool a_switch3, bool a_switch4);  // callee at 0x6d61e0
    void           InterruptCast_140631C80(bool a_refund);                                         // callee at 0x6d6690
    void           DeleteCastPowers();                                                             // callee at 0x6d9f20

    // Has the animation graph of the actor updated or left alone.
    void SetShouldAnimGraphUpdate(bool a_set)
    {
        if (a_set) {
            boolFlags |= kShouldAnimGraphUpdate;
        } else {
            boolFlags &= ~kShouldAnimGraphUpdate;
        }
    }

    TESActorBase* GetActorBase() const { return static_cast<TESActorBase*>(objectReference); }

    std::uint64_t         unk0D0[3];             // 0D0
    std::uint32_t         boolBits;              // 0E8
    float                 updateTargetTimer;     // 0EC
    std::uint32_t         criticalStage;         // 0F0
    std::uint32_t         unk0F4;                // 0F4
    AIProcess*            currentProcess;        // 0F8
    ObjectRefHandle       dialogueItemTarget;    // 100
    ObjectRefHandle       currentCombatTarget;   // 104
    ObjectRefHandle       myKiller;              // 108
    float                 checkMyDeadBodyTimer;  // 10C
    float                 voiceTimer;            // 110
    float                 underWaterTimer;       // 114
    std::int32_t          thiefCrimeStamp;       // 118
    ActionData            action;                // 11C
    std::uint64_t         unk128[5];             // 128
    MovementControllerPtr movementController;    // 150
    std::uint64_t         unk158;                // 158
    CombatController*     combatController;      // 160
    std::uint64_t         unk168;                // 168
    std::uint32_t         unk170;                // 170
    std::uint32_t         emotionType;           // 174
    std::uint32_t         emotionValue;          // 178
    std::uint32_t         unk17C;                // 17C
    std::uint64_t         unk180[2];             // 180
    SpellArray            addedSpells;           // 190
    void*                 magicCasters[4];       // 1A8
    void*                 selectedSpells[4];     // 1C8
    TESForm*              selectedPower;         // 1E8
    ObjectRefHandle       unk1F0;                // 1F0
    std::uint32_t         unk1F4;                // 1F4
    void*                 race;                  // 1F8
    float                 equippedWeight;        // 200
    std::uint32_t         boolFlags;             // 204
    ActorValueStorage     avStorage;             // 208
    void*                 exclusiveBranch;       // 228
    Modifiers             healthModifiers;       // 230
    Modifiers             magickaModifiers;      // 23C
    Modifiers             staminaModifiers;      // 248
    Modifiers             voicePointsModifiers;  // 254
    float                 lastUpdate;            // 260
    std::uint32_t         lastSeenTime;          // 264
    void*                 biped;                 // 268
    float                 armorRating;           // 270
    float                 armorBaseFactorSum;    // 274
    std::int8_t           soundCallBackSet;      // 278
    std::uint8_t          unk279;                // 279
    std::uint8_t          unk27A;                // 27A
    std::uint8_t          unk27B;                // 27B
};
static_assert(offsetof(Actor, boolBits) == 0xE8, "Actor::boolBits offset");
static_assert(offsetof(Actor, action) == 0x11C, "Actor::action offset");
static_assert(offsetof(Actor, combatController) == 0x160, "Actor::combatController offset");
static_assert(offsetof(Actor, addedSpells) == 0x190, "Actor::addedSpells offset");
static_assert(offsetof(Actor, boolFlags) == 0x204, "Actor::boolFlags offset");
static_assert(offsetof(Actor, unk27B) == 0x27B, "Actor::unk27B offset");

namespace MagicSystem
{
    enum class CastingSource : std::int32_t
    {
        kLeftHand = 0
    };
}

// Visits the magic casters of an actor while a save game is written, read or undone.
class SaveLoadMagicCasterVisitor
{
public:
    static constexpr std::int32_t kCastingSourceCount = 4;

    explicit SaveLoadMagicCasterVisitor(Actor* a_actor) :
        actor(a_actor),
        casterFlags(0)
    {}
    virtual ~SaveLoadMagicCasterVisitor() {}  // 00

    // Handles one casting source; false ends the walk.
    virtual bool Visit(MagicSystem::CastingSource a_source) = 0;  // 01

    // Goes through the casting sources until one ends the walk.
    void VisitAll()
    {
        bool next = true;
        for (std::int32_t source = 0; source < kCastingSourceCount && next; ++source) {
            next = Visit(static_cast<MagicSystem::CastingSource>(source));
        }
    }

    Actor*       actor;        // 08
    std::uint8_t casterFlags;  // 10: one bit for each casting source
};

// Takes the selected spell of each casting source away.
class RevertSelectedSpellFunctor : public SaveLoadMagicCasterVisitor
{
public:
    explicit RevertSelectedSpellFunctor(Actor* a_actor) :
        SaveLoadMagicCasterVisitor(a_actor)
    {}

    bool Visit(MagicSystem::CastingSource a_source) override;  // 01, callee at 0x6bbc50
};
static_assert(sizeof(RevertSelectedSpellFunctor) == 0x18, "RevertSelectedSpellFunctor size");
