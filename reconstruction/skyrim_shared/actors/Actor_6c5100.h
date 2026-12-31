// Source exposure: mixed (the pinned image listing and its class tables; community headers; CrashLogger PDB names; merged units).
// Code origin: original reconstruction from the pinned image listing; declarations follow the community headers, names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, BSHandleRefObject, BaseExtraList, ExtraDataList, IAnimationGraphManagerHolder, NiPoint3, OBJ_REFR, TESObjectREFR, MagicTarget, ActorValueOwner, IMovementState, ActorState, IPostAnimationChannelUpdateFunctor, Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, offsets of this build as in the merged bsscript/Actor_6c5220.h
// TESForm::sourceFiles, formFlags, formID, inGameFormFlags, formType, _refCount, BaseExtraList::data, presence, PresenceBitfield, _extraData, _lock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// x, y, z, objectReference, angle, location, TESObjectREFR::data, parentCell, loadedData, LOADED_REF_DATA, extraList, refScale, modelState, preDestroyed: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SpellDispelData, postUpdateDispelList, MagicTarget::flags, actorState1, actorState2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetActorValue, GetPermanentActorValue, GetBaseActorValue, SetBaseActorValue, a_akValue, a_value: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slots 0x01 to 0x04 of ActorValueOwner
// ModBaseActorValue: CRASHLOGGER_PDB(59818@2026.10.24); slot 0x05 of ActorValueOwner in its class table there; its name list calls this address ModifyActorValue and the community header calls the slot ModActorValue
// ActorValue, kNone, ActorValueStorage, LocalMap, Modifiers, actorValues, entries, baseValues, modifiers, avStorage: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// boolBits, updateTargetTimer, criticalStage, currentProcess, dialogueItemTarget, currentCombatTarget, myKiller, checkMyDeadBodyTimer, voiceTimer, underWaterTimer, thiefCrimeStamp, actionValue, timerOnAction: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// editorLocCoord, editorLocRot, editorLocForm, editorLocation, actorMover, movementController, combatController, vendorFaction, calculateVendorFactionTimer, emotionType, emotionValue, intimidateBribeDayStamp: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// addedSpells, magicCasters, selectedSpells, selectedPower, race, equippedWeight, boolFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_delta, a_source: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); parameter names of other methods there, where a_source is a casting source
// GetBaseValue, SetBaseValue, NotifyActorValueListeners, SendActorValueUpdate: CRASHLOGGER_PDB(59818@2026.10.24)
// ModBaseValue, a_key, a_out, a_oldValue, addedSpellsCapacity, numAddedSpells, unkNN: GUESS(low); members nothing here uses are named by their place
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSReadWriteLock.h"
#include "../../declarations/BSTEventSink.h"
#include "../../declarations/BaseFormComponent.h"

struct BSAnimationGraphEvent;
struct LOADED_REF_DATA;
struct Modifiers;
class AIProcess;
class ActorMagicCaster;
class ActorMover;
class BGSLocation;
class BSExtraData;
class BSTransformDeltaEvent;
class CombatController;
class MagicItem;
class MovementControllerNPC;
class SpellItem;
class TESBoundObject;
class TESFaction;
class TESObjectCELL;
class TESPackage;
class TESRace;
class bhkCharacterMoveFinishEvent;

enum class ActorValue : std::int32_t
{
    kNone = -1
};

struct NiPoint3
{
    float x;  // 0
    float y;  // 4
    float z;  // 8
};

// Partial view: its own virtual functions are left out.
class TESForm : public BaseFormComponent
{
public:
    ~TESForm() override;  // 00

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// Partial view: the virtual functions after the destructor are left out.
class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();  // 00

    std::uint32_t _refCount;  // 08
    std::uint32_t unk0C;      // 0C
};
static_assert(sizeof(BSHandleRefObject) == 0x10, "BSHandleRefObject size");

// Partial view: the virtual functions after the destructor are left out.
class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();  // 00
};

// The pieces of extra data and which kinds there are.
class BaseExtraList
{
public:
    struct PresenceBitfield;

    virtual ~BaseExtraList();  // 00

    BSExtraData*      data;      // 08
    PresenceBitfield* presence;  // 10
};
static_assert(sizeof(BaseExtraList) == 0x18, "BaseExtraList size");

class ExtraDataList
{
public:
    ~ExtraDataList();

    BaseExtraList           _extraData;  // 00
    mutable BSReadWriteLock _lock;       // 18
};
static_assert(sizeof(ExtraDataList) == 0x20, "ExtraDataList size");

// The base object of a reference, its angle and its place.
struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

// Partial view: its own virtual functions are left out.
class TESObjectREFR :
    public TESForm,                              // 00
    public BSHandleRefObject,                    // 20
    public BSTEventSink<BSAnimationGraphEvent>,  // 30
    public IAnimationGraphManagerHolder          // 38
{
public:
    ~TESObjectREFR() override;  // 00

    OBJ_REFR         data;          // 40
    TESObjectCELL*   parentCell;    // 60
    LOADED_REF_DATA* loadedData;    // 68
    ExtraDataList    extraList;     // 70
    std::uint64_t    unk90;         // 90
    std::uint16_t    refScale;      // 98
    std::int8_t      modelState;    // 9A
    bool             preDestroyed;  // 9B
    std::uint32_t    unk9C;         // 9C
};
static_assert(offsetof(TESObjectREFR, refScale) == 0x98, "TESObjectREFR::refScale offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

// Partial view: the virtual functions after the destructor are left out.
class MagicTarget
{
public:
    struct SpellDispelData;

    virtual ~MagicTarget();  // 00

    SpellDispelData* postUpdateDispelList;  // 08
    std::uint8_t     flags;                 // 10
    std::uint8_t     unk11;                 // 11
    std::uint16_t    unk12;                 // 12
    std::uint32_t    unk14;                 // 14
};
static_assert(sizeof(MagicTarget) == 0x18, "MagicTarget size");

// Partial view: the virtual functions after the last one here are left out.
class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();                                            // 00
    virtual float GetActorValue(ActorValue a_akValue);                     // 01
    virtual float GetPermanentActorValue(ActorValue a_akValue);            // 02
    virtual float GetBaseActorValue(ActorValue a_akValue);                 // 03
    virtual void  SetBaseActorValue(ActorValue a_akValue, float a_value);  // 04
    virtual void  ModBaseActorValue(ActorValue a_akValue, float a_value);  // 05
};
static_assert(sizeof(ActorValueOwner) == 0x8, "ActorValueOwner size");

// Partial view: the virtual functions after the destructor are left out.
class IMovementState
{
public:
    virtual ~IMovementState();  // 00
};

// How an actor stands, lives and flies, packed into two words.
class ActorState : public IMovementState
{
public:
    std::uint32_t actorState1;  // 08
    std::uint32_t actorState2;  // 0C
};
static_assert(sizeof(ActorState) == 0x10, "ActorState size");

// Partial view: the virtual functions after the destructor are left out.
class IPostAnimationChannelUpdateFunctor
{
public:
    virtual ~IPostAnimationChannelUpdateFunctor();  // 00
};

// The base values an actor stores and the modifiers it has no members for, looked up by an unsigned key.
struct ActorValueStorage
{
    template <class T>
    struct LocalMap
    {
        const char* actorValues;  // 00
        T*          entries;      // 08
    };

    bool GetBaseValue(std::uint32_t a_key, float& a_out);   // callee at 0x6e2de0
    void SetBaseValue(std::uint32_t a_key, float a_value);  // callee at 0x6e2e80

    LocalMap<float>     baseValues;  // 00
    LocalMap<Modifiers> modifiers;   // 10
};
static_assert(sizeof(ActorValueStorage) == 0x20, "ActorValueStorage size");

// Partial view: its own virtual functions and the members after avStorage are left out.
class Actor :
    public TESObjectREFR,                              // 00
    public MagicTarget,                                // A0
    public ActorValueOwner,                            // B8
    public ActorState,                                 // C0
    public BSTEventSink<BSTransformDeltaEvent>,        // D0
    public BSTEventSink<bhkCharacterMoveFinishEvent>,  // D8
    public IPostAnimationChannelUpdateFunctor          // E0
{
public:
    void ModBaseActorValue(ActorValue a_akValue, float a_value) override;  // compared: 0x6c5100

    void NotifyActorValueListeners(ActorValue a_akValue);  // callee at 0x6c6250
    void SendActorValueUpdate(ActorValue a_akValue, float a_oldValue, float a_delta, Actor* a_source);  // callee at 0x6c54c0

    // Adds to the stored base value, tells the listeners and, when the change is not zero, sends the update with
    // the actor value from before it. No other actor is named as the source of the change. The override forwards
    // to this method of the whole actor, as the modifier override in the merged Actor_6c51f0.h does to its own.
    void ModBaseValue(ActorValue a_akValue, float a_value)
    {
        const float oldValue = GetActorValue(a_akValue);

        const std::uint32_t key = static_cast<std::uint32_t>(a_akValue);
        float oldBase = 0.0f;
        avStorage.GetBaseValue(key, oldBase);
        const float newBase = oldBase + a_value;
        avStorage.SetBaseValue(key, newBase);
        const float delta = newBase - oldBase;

        NotifyActorValueListeners(a_akValue);
        if (delta != 0.0f) {
            SendActorValueUpdate(a_akValue, oldValue, delta, nullptr);
        }
    }

    std::uint32_t          boolBits;                     // 0E8
    float                  updateTargetTimer;            // 0EC
    std::uint32_t          criticalStage;                // 0F0
    std::uint32_t          unk0F4;                       // 0F4
    AIProcess*             currentProcess;               // 0F8
    std::uint32_t          dialogueItemTarget;           // 100
    std::uint32_t          currentCombatTarget;          // 104
    std::uint32_t          myKiller;                     // 108
    float                  checkMyDeadBodyTimer;         // 10C
    float                  voiceTimer;                   // 110
    float                  underWaterTimer;              // 114
    std::int32_t           thiefCrimeStamp;              // 118
    std::int32_t           actionValue;                  // 11C
    float                  timerOnAction;                // 120
    std::uint32_t          unk124;                       // 124
    NiPoint3               editorLocCoord;               // 128
    float                  editorLocRot;                 // 134
    TESForm*               editorLocForm;                // 138
    BGSLocation*           editorLocation;               // 140
    ActorMover*            actorMover;                   // 148
    MovementControllerNPC* movementController;           // 150
    TESPackage*            unk158;                       // 158
    CombatController*      combatController;             // 160
    TESFaction*            vendorFaction;                // 168
    float                  calculateVendorFactionTimer;  // 170
    std::uint32_t          emotionType;                  // 174
    std::uint32_t          emotionValue;                 // 178
    std::uint32_t          unk17C;                       // 17C
    std::uint32_t          unk180;                       // 180
    std::uint32_t          intimidateBribeDayStamp;      // 184
    std::uint64_t          unk188;                       // 188
    std::int32_t           addedSpellsCapacity;          // 190
    std::uint32_t          unk194;                       // 194
    SpellItem**            addedSpells;                  // 198
    std::uint32_t          numAddedSpells;               // 1A0
    std::uint32_t          unk1A4;                       // 1A4
    ActorMagicCaster*      magicCasters[4];              // 1A8
    MagicItem*             selectedSpells[4];            // 1C8
    TESForm*               selectedPower;                // 1E8
    std::uint32_t          unk1F0;                       // 1F0
    std::uint32_t          unk1F4;                       // 1F4
    TESRace*               race;                         // 1F8
    float                  equippedWeight;               // 200
    std::uint32_t          boolFlags;                    // 204
    ActorValueStorage      avStorage;                    // 208
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");
static_assert(offsetof(Actor, race) == 0x1F8, "Actor::race offset");
static_assert(offsetof(Actor, avStorage) == 0x208, "Actor::avStorage offset");
