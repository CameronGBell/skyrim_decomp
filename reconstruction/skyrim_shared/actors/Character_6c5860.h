// Source exposure: mixed (the pinned image listing; community declarations; names in merged units of this repository; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; isolated partial type declarations; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Character, Actor, TESObjectREFR, TESForm, MagicTarget, ActorValueOwner, ActorState, IPostAnimationChannelUpdateFunctor, ActorValueInfo, ActorValueList, ActorValueStorage, AIProcess, PlayerCharacter, BaseFormComponent, TESFullName, TESDescription, TESTexture, TESIcon: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, only what this function uses is declared
// ActorValueOwner::GetActorValue, ActorValueOwner::GetPermanentActorValue, ActorValueOwner::GetBaseActorValue, ActorValue, kHealth, kMagicka, kStamina, kVoicePoints, kTotal, ACTOR_VALUE_MODIFIER, kPermanent, kTemporary, kDamage, ActorValueList::actorValues, ActorValueInfo::flags, ActorValueInfo::enumName, ActorValueInfo::abbreviation, TESFullName::fullName, TESTexture::textureName, TESDescription::fileOffset, Actor::boolBits, Actor::currentProcess, Actor::avStorage, Actor::healthModifiers, Actor::magickaModifiers, Actor::staminaModifiers, Actor::voicePointsModifiers, Actor::exclusiveBranch, BGSDialogueBranch, AIProcess::cachedValues, CachedValues, CachedValues::flags, CachedValues::booleanValues, CachedValues::actorValueCache, CachedValues::maxActorValueCache, CachedValueData, CachedValueData::value, CachedValueData::invalid, kHealthDamaged, kMagickaPointsDamaged, kStaminaDamaged: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorValueStorage::LocalMap, LocalMap::actorValues, LocalMap::entries, ActorValueStorage::baseValues, ActorValueStorage::modifiers, AIProcess::unk00, ActorValueList::unk00: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Modifiers, Modifiers::values: GUESS(low); spelled as the merged unit bsscript/Actor_6c5220.h spells them
// Character::Function6c5860, Actor::GetModifierValue, Actor::FindModifiers, ActorValueInfo::IsResetOnUpdate, kResetOnUpdateBit, ActorValueStorage::Function6e3120, CachedValues::InvalidateActorValue, CachedValues::InvalidateMaxActorValue, PlayerCharacter::Function75c140, CachedArray, CachedArray::data, CachedArray::capacity, CachedArray::size, CachedArray::unk0C, CachedArray::unk14, g_actorValueList219dec8, g_actor31df300, g_player3230778: GUESS(low); globals named as merged units name them
// ActorValueStorage::GetModifiers: GUESS(low); the name the merged unit bsscript/Actor_6c5220.h gives the callee at 0x6e3500
// ActorValueStorage::Function6e3120: CrashLogger calls 0x6e3120 a getter of the storage, but its body removes an entry, so a placeholder name is used
// TESForm::sourceFiles, TESForm::formFlags, TESForm::formID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::unk18, TESObjectREFR::unk20, MagicTarget::unk08, ActorState::unk08, ActorState::unk0C, Actor::unkF0..unk204, CachedValues::cachedFloats, ActorValueList::unk04, TESDescription::chunkOffset, Slot<number>, a_*: GUESS(low); unknown ranges, undeclared slots and parameter names
// BSFixedString: from the included header, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedString.h"

class BGSDialogueBranch;

enum class ActorValue : std::int32_t
{
    kHealth = 24,
    kMagicka = 25,
    kStamina = 26,
    kVoicePoints = 37,
    kTotal = 164
};

enum class ACTOR_VALUE_MODIFIER : std::int32_t
{
    kPermanent = 0,
    kTemporary = 1,
    kDamage = 2
};

// The engine's base of every form; only the members this function needs are named.
class TESForm
{
public:
    virtual ~TESForm();  // 00

    // 08
    void* sourceFiles;
    // 10
    std::uint32_t formFlags;
    // 14
    std::uint32_t formID;
    // 18
    std::uint64_t unk18;
};
static_assert(sizeof(TESForm) == 0x20, "a form header is 0x20 bytes");

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent();  // 00
};

class TESFullName : public BaseFormComponent
{
public:
    // 08
    BSFixedString fullName;
};

class TESDescription : public BaseFormComponent
{
public:
    // 08
    std::uint32_t fileOffset;
    // 0C
    std::uint32_t chunkOffset;
};

class TESTexture : public BaseFormComponent
{
public:
    // 08
    BSFixedString textureName;
};

class TESIcon : public TESTexture
{
};

// The description of one actor value.
class ActorValueInfo : public TESForm, public TESFullName, public TESDescription, public TESIcon
{
public:
    static constexpr std::uint32_t kResetOnUpdateBit = 11;

    // Whether this value is thrown away and worked out again when the actor is updated.
    bool IsResetOnUpdate() const { return (flags >> kResetOnUpdateBit) & 1; }

    // 50
    const char* enumName;
    // 58
    const char* abbreviation;
    // 60
    std::uint32_t flags;
};
static_assert(offsetof(ActorValueInfo, flags) == 0x60, "the value's flags");

class ActorValueList
{
public:
    // 00
    std::uint32_t unk00;
    // 04
    std::uint32_t unk04;
    // 08
    ActorValueInfo* actorValues[static_cast<std::int32_t>(ActorValue::kTotal)];
};

// The three modifiers of one actor value.
struct Modifiers
{
    // 0
    float values[3];
};
static_assert(sizeof(Modifiers) == 0x0C, "three modifiers");

// The actor values an actor does not keep in members of its own.
struct ActorValueStorage
{
    template <class T>
    struct LocalMap
    {
        // 00
        const char* actorValues;
        // 08
        T* entries;
    };

    Modifiers* GetModifiers(ActorValue a_value) const;  // callee at 0x6e3500
    void       Function6e3120(ActorValue a_value);  // callee at 0x6e3120, drops the stored value

    // 00
    LocalMap<float> baseValues;
    // 10
    LocalMap<Modifiers> modifiers;
};
static_assert(sizeof(ActorValueStorage) == 0x20, "the storage of the other values");

struct CachedValueData
{
    // 0
    float value;
    // 4
    bool invalid;
};
static_assert(sizeof(CachedValueData) == 0x08, "one cached value");

struct CachedArray
{
    // 00
    CachedValueData* data;
    // 08
    std::uint32_t capacity;
    // 0C
    std::uint32_t unk0C;
    // 10
    std::uint32_t size;
    // 14
    std::uint32_t unk14;
};
static_assert(sizeof(CachedArray) == 0x18, "a cache array");

// Values a process keeps so that it does not work them out every frame.
struct CachedValues
{
    enum : std::uint32_t
    {
        kHealthDamaged = 1u << 21,
        kMagickaPointsDamaged = 1u << 22,
        kStaminaDamaged = 1u << 23
    };

    void InvalidateActorValue(std::int32_t a_value);     // callee at 0x738c10
    void InvalidateMaxActorValue(std::int32_t a_value);  // callee at 0x738c70

    // 00
    float cachedFloats[0xA];
    // 28
    std::uint32_t booleanValues;
    // 2C
    std::uint32_t flags;
    // 30
    CachedArray actorValueCache;
    // 48
    CachedArray maxActorValueCache;
};
static_assert(offsetof(CachedValues, flags) == 0x2C, "the cache's flags");
static_assert(sizeof(CachedValues) == 0x60, "the cached values");

class AIProcess
{
public:
    // 00
    std::uint8_t unk00[0x50];
    // 50
    CachedValues* cachedValues;
};
static_assert(offsetof(AIProcess, cachedValues) == 0x50, "the process's cache");

class TESObjectREFR : public TESForm
{
public:
    // 20; the other bases and members of a reference
    std::uint8_t unk20[0x80];
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "a reference is 0xA0 bytes");

class MagicTarget
{
public:
    virtual ~MagicTarget();  // 00

    // 08
    std::uint8_t unk08[0x10];
};
static_assert(sizeof(MagicTarget) == 0x18, "a magic target is 0x18 bytes");

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();                                 // 00
    virtual float GetActorValue(ActorValue a_value);            // 01
    virtual float GetPermanentActorValue(ActorValue a_value);   // 02
    virtual float GetBaseActorValue(ActorValue a_value);        // 03
};

class ActorState
{
public:
    virtual ~ActorState();  // 00

    // 08
    std::uint32_t unk08;
    // 0C
    std::uint32_t unk0C;
};
static_assert(sizeof(ActorState) == 0x10, "an actor state is 0x10 bytes");

template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink();  // 00
};

struct BSTransformDeltaEvent;
struct bhkCharacterMoveFinishEvent;

class IPostAnimationChannelUpdateFunctor
{
public:
    virtual ~IPostAnimationChannelUpdateFunctor();  // 00
};

class Actor :
    public TESObjectREFR,
    public MagicTarget,
    public ActorValueOwner,
    public ActorState,
    public BSTEventSink<BSTransformDeltaEvent>,
    public BSTEventSink<bhkCharacterMoveFinishEvent>,
    public IPostAnimationChannelUpdateFunctor
{
public:
    // The modifiers of an actor value, or null when nothing changes it.
    Modifiers* FindModifiers(ActorValue a_value) const
    {
        switch (a_value) {
        case ActorValue::kHealth:
            return const_cast<Modifiers*>(&healthModifiers);
        case ActorValue::kMagicka:
            return const_cast<Modifiers*>(&magickaModifiers);
        case ActorValue::kStamina:
            return const_cast<Modifiers*>(&staminaModifiers);
        case ActorValue::kVoicePoints:
            return const_cast<Modifiers*>(&voicePointsModifiers);
        default:
            return avStorage.GetModifiers(a_value);
        }
    }

    // One modifier of an actor value, zero when the value has none.
    float GetModifierValue(ACTOR_VALUE_MODIFIER a_modifier, ActorValue a_value) const
    {
        const Modifiers* const modifiers = FindModifiers(a_value);
        return modifiers ? modifiers->values[static_cast<std::int32_t>(a_modifier)] : 0.0f;
    }

    // E8
    std::uint32_t boolBits;
    // EC
    std::uint8_t unkEC[0xC];
    // F8
    AIProcess* currentProcess;
    // 100
    std::uint8_t unk100[0x108];
    // 208
    ActorValueStorage avStorage;
    // 228
    BGSDialogueBranch* exclusiveBranch;
    // 230
    Modifiers healthModifiers;
    // 23C
    Modifiers magickaModifiers;
    // 248
    Modifiers staminaModifiers;
    // 254
    Modifiers voicePointsModifiers;
};
static_assert(offsetof(Actor, boolBits) == 0xE8, "the actor's bits");
static_assert(offsetof(Actor, currentProcess) == 0xF8, "the actor's process");
static_assert(offsetof(Actor, avStorage) == 0x208, "the actor value storage");
static_assert(offsetof(Actor, healthModifiers) == 0x230, "the health modifiers");

class PlayerCharacter
{
public:
    void Function75c140(std::int32_t a_id, float a_value);  // callee at 0x75c140
};

class Character : public Actor
{
public:
    // Drops the values that are worked out again and keeps the damaged flags of health, magicka and stamina.
    void Function6c5860();  // compared: 0x6c5860
};

extern ActorValueList*  g_actorValueList219dec8;  // data at 0x219dec8
extern Actor*           g_actor31df300;           // data at 0x31df300
extern PlayerCharacter* g_player3230778;          // data at 0x3230778
