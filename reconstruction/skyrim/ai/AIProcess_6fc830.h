// Source exposure: mixed (community declarations; CrashLogger PDB names; names from the FO4 symbol files of sibling builds; one name from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; what is labelled there in the included bscore/AutoMemContext.h, bscore/BSFixedString.h, bscore/BSSimpleList.h, bscore/BSSpinLock.h, bscore/BSSpinLockGuard_199fa0.h, bscore/BSTArray.h, bscore/BSTSmartPointer.h, gamebryo/nimain/NiPointer.h, skyrim_shared/pathfinding/BSPathingNode.h, unmapped/support/CachedValues_738870.h, unmapped/support/FreeFunction_246fe0.h, unmapped/support/FreeFunction_71dc90.h and unmapped/wrappers/BSTArrayRelease.h).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: two adapted bodies from merged units, see Adapted bodies; the rest written from the pinned image listing; names as labelled in the header
// AIProcess, middleHigh, high, currentPackage, cachedValues, numberItemsActivate, savedAcquireObject, essentialDownTimer, deathTime, trackedDamage, followTarget, lowProcessFlags, ignoringCombat, endAlarmOnActor, escortingPlayer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because the data records of the merged definitions lack most members used here
// MiddleHighProcessData, runOncePackage, deadDetectList, refListChairBed, furniturePathPoint, bleedoutAttacker, wardState, commandedActors, faceNodeSkinned, activeEffects, headHeightOffset, occupiedFurniture, commandingActor, furnitureIdle, lastIdlePlayed: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// currentFurnitureSubgraphID, bleedoutRate, maximumWardPower, torchEvaluationTimer, alphaMult, scriptRefractPower, currentFurnitureMarkerID, pickPocketed, beenAttacked, doNoDamage, soulTrapped, preventCombat, isFleeing, hostileGuard, killQueued: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// HighProcessData, healthRegenDelay, staminaRegenDelay, magickaRegenDelay, lastExtDoorActivated, reanimateCaster, reanimateSpell, headTrackTarget, headTracked, headTrackTargetTimer, lastTarget, pathLookAtTarget, cachedActorHeight, bumpTimer, bumpedState, takeBackTimer, voiceSubtitle, knowledgeArray: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// attackData, clearTalkToListTimer, maxAlpha, checkToTalkTimer, animAction, soundDelay, greetingTimer, exclusiveTimer, detectGreetTimer, breathTimer, voiceTimer, dyingTimer, awarePlayerTimer, currentProcessIdle, greetTopic, numberGuardsPursuing, reEquipArmorTimer, detectionModifier, detectionModifierTimer, lightLevel: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// pCapVoiceFailsafeTimer, muzzleFlash, actorsGeneratedDetectionEvent, animationDelta, animationAngleMod, crimeToReactTo, greetingPlayer, detectAlert, talkingToPC, isDualCasting, getPlantedExplosive, approachingAutoTeleportDoor, arrested, deathDialogue, fistsDrawn, doorActivated, aggroRadiusStarted: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); animAction and some flags are written here as narrower values
// ActorPackage, ObjectRefHandle, SIT_SLEEP_STATE, kNormal, DialogueItem, MuzzleFlash, DetectionEvent, bhkCharacterController, pitchAngle, rollAngle, BGSLoadFormBuffer, BGSLoadFormData, oldChangeFlags, BGSLoadFormData::flags: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// timeStamp, ClearMuzzleFlashes, Setting::GetFloat, Setting::name, a_actor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AITimeStamp: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// DetectionEvent::actionValue, DetectionEvent::location, DetectionEvent::ref, packageLock, package, ActorPackage::data, target, currentProcedureIndex, packageStartTime, modifiedPackageFlag, modifiedInterruptFlag, actorPackageFlags, preferredSpeed, responses, currentResponse, info, topic, quest, speaker, extraData, muzzleFlashDuration, projectile3D, projectileNode, attachedLight, baseProjectile, weaponSource, shooterHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AITimeStamp::AITimeStamp, ObjectRefHandle::reset, KnowledgeEntry::first, KnowledgeEntry::second: GUESS(low); the entry is a BSTTuple in the community header, with these two member names
// ActiveEffect, Actor, ActorPackageData, BGSProjectile, BSFaceGenNiNode, Crime, DialogueResponse, ExtraSayToTopicInfo, InventoryEntryData, MagicItem, NiAVObject, NiPointLight, TESForm, TESIdleForm, TESObjectREFR, TESObjectWEAP, TESPackage, TESQuest, TESTopic, TESTopicInfo: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); names only
// AIProcess::Revert, ClearTarget, SetEquippedHandItem, SetEquippedHandItemEntry, GetCharacterController_14067BDF0, middleLow, MiddleLowProcessData, hourPackageEvaluated, Setting: CRASHLOGGER_PDB(59818@2026.10.24)
// Function703260, ClearLastSpokenToArray, Function7246a0: GUESS(low); as in the merged units that hold or call these functions
// GetActor: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// fAItalktosameNPCtimer: OBSERVED; the setting name the image stores with this object
// KnowledgeEntry, KnowledgeArray, DialogueItemPtr, DialogueItemPtr::reset, DialogueItemPtr::swap, item, KnowledgeArray::Clear, ClearReanimation, HasFlag2, kInventoryChanges, kNoFurnitureMarker, kHeadTrackTypes, kLowProcessContext, kMiddleHighProcessContext, kHighProcessContext: GUESS(low)
// ObjectRefHandle::handle, fValue, formData, g_nullHandle219e55c, g_zeroPoint331c458: GUESS(low)
// Function5bc790, Function6e0da0, Function733e40, Function733f00, Function720cd0, Function6eb430, Function6f4b40, Function71a3b0, Function7211e0, Function723ff0: GUESS(low); 0x6e0da0 and 0x733e40 are merged as free functions with other names for their classes
// a_buffer, a_effects, a_other, a_item, a_left, a_force, a_entry, a_inLeftHand, a_state, a_furniture, a_marker, old, entries, count, i, guard, context, middleHighContext, highContext, actor, furniture, controller: GUESS(low)
// unk00, unk01, unk02, unk03, unk04, unk0C, unk3C, unk000, unk028, unk048, unk04C, unk100, unk108, unk180, unk1A0, unk1D0, unk1D8, unk1E0, unk1E8, unk1F8, unk208, unk210, unk230, unk248, unk270, unk278, unk290, unk294, unk298, unk29C, unk2A0, unk2A4, unk2A8, unk2B0, unk2B4, unk2B8, unk2C0, unk2C8, unk2D0, unk2E0, unk2E4, unk2EC, unk2F8, unk2FC, unk300, unk304, unk308, unk312, unk314, unk316, unk317, unk318, unk319, unk31A, unk31E, unk31F, unk320, unk321, unk326, unk327, unk328, unk32A, unk32C, unk32E, unk32F, unk330, unk350, unk358, unk368, unk378, unk388, unk38C, unk3B8, unk3C0, unk3D0, unk430, unk448, unk450, unk451, unk452, unk455, unk45A, unk45B, unk45C, unk45D, unk45E, unk463, unk464, unk465, unk466, unk467, unk469, unk46A, unk46D, unk471: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); named by offset there too, some with another width
// unk22, unk030, unk05C, unk09C, unk0B0, unk0DC, unk0E0, unk0F0, unk0F4, unk10C, unk114, unk118, unk137, unk164, unk178, unk1A8, unk21C, unk238, unk250, unk260, unk288, unk2AC, unk2C4, unk2CC, unk2D4, unk2DA, unk30A, unk313, unk315, unk31C, unk323, unk332, unk37C, unk380, unk398, unk3AC, unk3E0, unk44A, unk44C, unk44E, unk44F, unk459, unk473: GUESS(low); members whose meaning is not known, and bytes that this function does not touch
// AutoMemContext: SYMBOLS(fo4-pdb); from bscore/AutoMemContext.h, labelled there
// BSFixedString: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from bscore/BSFixedString.h, labelled there
// BSSimpleList: SIBLING(fo4-private@1b765c70, author-permission) STANDIN; from bscore/BSSimpleList.h, labelled there
// RemoveAll: SIBLING(fo4-private@1b765c70, author-permission); from bscore/BSSimpleList.h, labelled there
// BSSpinLock: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from bscore/BSSpinLock.h, labelled there
// BSSpinLockGuard: GUESS(low) STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from bscore/BSSpinLockGuard_199fa0.h, labelled there
// BSTArray, BSTArray::data, BSTArray::size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from bscore/BSTArray.h, labelled there
// Free: GUESS(low); from bscore/BSTArray.h, labelled there
// BSIntrusiveRefCounted, DecRef, BSTSmartPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from bscore/BSTSmartPointer.h, labelled there
// NiPointer, NiRefObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from gamebryo/nimain/NiPointer.h, labelled there
// BSPathingLocation: CRASHLOGGER_PDB(59818@2026.10.24); from skyrim_shared/pathfinding/BSPathingNode.h, labelled there
// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from skyrim_shared/pathfinding/BSPathingNode.h, labelled there
// CachedValues: CRASHLOGGER_PDB(59818@2026.10.24); from unmapped/support/CachedValues_738870.h, labelled there
// Entry246fe0, Function246fe0: GUESS(low) STANDIN; from unmapped/support/FreeFunction_246fe0.h, labelled there
// Function71dc90, Node71dc90: GUESS(low); from unmapped/support/FreeFunction_71dc90.h, labelled there
// BSTArrayHeap, BSTArrayRelease, Op733fc0: GUESS(low) STANDIN; from unmapped/wrappers/BSTArrayRelease.h, labelled there
// Adapted bodies: AIProcess::ClearMuzzleFlashes and AIProcess::Function703260, from the merged units skyrim/ai/AIProcess.cpp and skyrim/ai/ActorProcess_6f1190.cpp
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/BSFixedString.h"
#include "bscore/BSSimpleList.h"
#include "bscore/BSSpinLock.h"
#include "bscore/BSSpinLockGuard_199fa0.h"
#include "bscore/BSTArray.h"
#include "bscore/BSTSmartPointer.h"
#include "gamebryo/nimain/NiPointer.h"
#include "skyrim_shared/pathfinding/BSPathingNode.h"
#include "unmapped/support/CachedValues_738870.h"
#include "unmapped/support/FreeFunction_246fe0.h"
#include "unmapped/support/FreeFunction_71dc90.h"
#include "unmapped/wrappers/BSTArrayRelease.h"

class ActiveEffect;
class Actor;
class ActorPackageData;
class BGSProjectile;
class BSFaceGenNiNode;
class Crime;
class DialogueResponse;
class ExtraSayToTopicInfo;
class InventoryEntryData;
class MagicItem;
class NiAVObject;
class NiPointLight;
class TESForm;
class TESIdleForm;
class TESObjectREFR;
class TESObjectWEAP;
class TESPackage;
class TESQuest;
class TESTopic;
class TESTopicInfo;

// The memory contexts that the data of the three process levels is charged to.
constexpr std::uint32_t kLowProcessContext = 0x72;
constexpr std::uint32_t kMiddleHighProcessContext = 0x71;
constexpr std::uint32_t kHighProcessContext = 0x70;

// Stands for no place to sit or lie on a piece of furniture.
constexpr std::uint32_t kNoFurnitureMarker = 0xFFFFFFFF;

// Names an object in the world without holding it; zero names none.
class ObjectRefHandle
{
public:
    // Makes it name no object.
    void reset() { handle = 0; }

    std::uint32_t handle;  // 00
};
static_assert(sizeof(ObjectRefHandle) == 0x4, "ObjectRefHandle size");

// How far an actor is with sitting down, lying down or getting up again.
enum class SIT_SLEEP_STATE : std::uint32_t
{
    kNormal = 0
};

// A setting of the game that holds a number.
class Setting
{
public:
    virtual ~Setting();

    // The number of the setting.
    float GetFloat() const { return fValue; }

    float         fValue;  // 08
    std::uint32_t unk0C;   // 0C
    const char*   name;    // 10
};
static_assert(sizeof(Setting) == 0x18, "Setting size");

// The handle that names no object.
extern const ObjectRefHandle g_nullHandle219e55c;  // data at 0x219e55c

// The point with all three coordinates zero.
extern const NiPoint3 g_zeroPoint331c458;  // data at 0x331c458

// guess, after the name that the image stores with the setting: how long an actor waits before it talks to the same one again.
extern Setting fAItalktosameNPCtimer;  // data at 0x209fee8

// The record header of one saved form.
class BGSLoadFormData
{
public:
    // The inventory of the reference was saved, or the inventory it got from leveled lists.
    static constexpr std::uint32_t kInventoryChanges = 1 << 5 | 1 << 27;

    // The saved form when it is an actor, or null.
    Actor* GetActor();  // callee at 0x637520

    // One bit of the record; its meaning is not established.
    bool HasFlag2() const { return ((flags >> 2) & 1) != 0; }

    std::uint8_t  unk00[0x1C];     // 00
    std::uint32_t oldChangeFlags;  // 1C
    std::uint16_t flags;           // 20
    std::uint8_t  unk22[0x6];      // 22
};
static_assert(sizeof(BGSLoadFormData) == 0x28, "BGSLoadFormData size");

// Reads one saved form.
class BGSLoadFormBuffer
{
public:
    std::uint8_t    unk00[0x28];  // 00
    BGSLoadFormData formData;     // 28
};
static_assert(sizeof(BGSLoadFormBuffer) == 0x50, "BGSLoadFormBuffer size");

// guess: takes back the effects of the list that the save does not have.
void Function5bc790(BGSLoadFormBuffer* a_buffer, BSSimpleList<ActiveEffect*>* a_effects);  // callee at 0x5bc790

// A package that an actor works through, with its state.
class ActorPackage
{
public:
    void Function6e0da0(BGSLoadFormBuffer* a_buffer);  // callee at 0x6e0da0

    mutable BSSpinLock packageLock;            // 00
    TESPackage*        package;                // 08
    ActorPackageData*  data;                   // 10
    ObjectRefHandle    target;                 // 18
    std::int32_t       currentProcedureIndex;  // 1C
    float              packageStartTime;       // 20
    std::uint32_t      modifiedPackageFlag;    // 24
    std::uint16_t      modifiedInterruptFlag;  // 28
    std::int8_t        actorPackageFlags;      // 2A
    std::int8_t        preferredSpeed;         // 2B
};
static_assert(sizeof(ActorPackage) == 0x30, "ActorPackage size");
static_assert(offsetof(ActorPackage, preferredSpeed) == 0x2B, "ActorPackage::preferredSpeed offset");

// A reading of the clock of the AI.
struct AITimeStamp
{
    // Starts out as a time long ago.
    AITimeStamp() : timeStamp(-FLT_MAX) {}

    float timeStamp;  // 00
};

// One entry of what the actor knows about others.
struct KnowledgeEntry
{
    std::uint32_t          first;   // 00
    NiPointer<NiRefObject> second;  // 08
};
static_assert(sizeof(KnowledgeEntry) == 0x10, "KnowledgeEntry size");

// What the actor knows about others. BSTArray::Clear is for elements without a destructor.
class KnowledgeArray : public BSTArray<KnowledgeEntry>
{
public:
    // Lets go of every entry and gives the storage back.
    void Clear()
    {
        if (data) {
            const std::uint32_t count = size;
            KnowledgeEntry* const entries = static_cast<KnowledgeEntry*>(data);
            for (std::uint32_t i = 0; i < count; ++i) {
                entries[i].~KnowledgeEntry();
            }
            Free();
            size = 0;
        }
    }
};

// Something an actor can say.
class DialogueItem : public BSIntrusiveRefCounted
{
public:
    ~DialogueItem();  // callee at 0x5ec640

    BSSimpleList<DialogueResponse*>  responses;        // 08
    BSSimpleList<DialogueResponse*>* currentResponse;  // 18
    TESTopicInfo*                    info;             // 20
    TESTopic*                        topic;            // 28
    TESQuest*                        quest;            // 30
    TESObjectREFR*                   speaker;          // 38
    ExtraSayToTopicInfo*             extraData;        // 40
};
static_assert(sizeof(DialogueItem) == 0x48, "DialogueItem size");

// Holds one reference to something an actor can say.
class DialogueItemPtr
{
public:
    // Starts out empty.
    DialogueItemPtr() : item(nullptr) {}

    // The last holder deletes the item.
    ~DialogueItemPtr()
    {
        if (item && item->DecRef() == 0) {
            delete item;
        }
    }

    // Changes places with another pointer.
    void swap(DialogueItemPtr& a_other)
    {
        DialogueItem* const old = item;
        item = a_other.item;
        a_other.item = old;
    }

    // Lets go of the item. As in std::shared_ptr::reset, an empty pointer takes its place, and the old item
    // goes with the temporary.
    void reset()
    {
        if (item) {
            DialogueItemPtr().swap(*this);
        }
    }

    DialogueItem* item;  // 00
};
static_assert(sizeof(DialogueItemPtr) == 0x8, "DialogueItemPtr size");

// The light and the model shown when a weapon fires.
class MuzzleFlash
{
public:
    ~MuzzleFlash();  // callee at 0x7f5a50

    bool                    unk00;                // 00
    bool                    unk01;                // 01
    bool                    unk02;                // 02
    bool                    unk03;                // 03
    float                   unk04;                // 04
    float                   muzzleFlashDuration;  // 08
    std::uint32_t           unk0C;                // 0C
    NiPointer<NiAVObject>   projectile3D;         // 10
    NiPointer<NiAVObject>   projectileNode;       // 18
    NiPointer<NiPointLight> attachedLight;        // 20
    BGSProjectile*          baseProjectile;       // 28
    TESObjectWEAP*          weaponSource;         // 30
    ObjectRefHandle         shooterHandle;        // 38
    std::uint32_t           unk3C;                // 3C
};
static_assert(sizeof(MuzzleFlash) == 0x40, "MuzzleFlash size");

// A sound or a sight that others may notice.
struct DetectionEvent
{
    std::uint32_t   actionValue;  // 00
    NiPoint3        location;     // 04
    AITimeStamp     timeStamp;    // 10
    ObjectRefHandle ref;          // 14
};
static_assert(sizeof(DetectionEvent) == 0x18, "DetectionEvent size");

// Moves the body of an actor through the physics world.
class bhkCharacterController
{
public:
    std::uint8_t unk000[0x24C];  // 000
    float        pitchAngle;     // 24C
    float        rollAngle;      // 250
};
static_assert(offsetof(bhkCharacterController, pitchAngle) == 0x24C, "bhkCharacterController::pitchAngle offset");

// What the process keeps for actors that are at least near the player.
struct MiddleHighProcessData
{
    void Function733e40();  // callee at 0x733e40; guess: lets go of the limbs that wait to be hidden
    void Function733f00();  // callee at 0x733f00; guess: drops the perk data

    std::uint8_t                 unk000[0x58];  // 000
    ActorPackage                 runOncePackage;  // 058
    BSTArray<ObjectRefHandle>    deadDetectList;  // 088
    BSSimpleList<TESObjectREFR*> refListChairBed;  // 0A0
    std::uint8_t                 unk0B0[0x24];  // 0B0
    NiPoint3                     furniturePathPoint;  // 0D4
    std::uint8_t                 unk0E0[0xC];  // 0E0
    ObjectRefHandle              bleedoutAttacker;  // 0EC
    std::uint32_t                wardState;  // 0F0
    std::uint8_t                 unk0F4[0xC];  // 0F4
    BSTArrayHeap                 commandedActors;  // 100
    std::uint8_t                 unk118[0x58];  // 118
    BSFaceGenNiNode*             faceNodeSkinned;  // 170
    std::uint8_t                 unk178[0x28];  // 178
    BSSimpleList<ActiveEffect*>* activeEffects;  // 1A0
    std::uint8_t                 unk1A8[0x5C];  // 1A8
    float                        headHeightOffset;  // 204
    ObjectRefHandle              occupiedFurniture;  // 208
    TESIdleForm*                 unk210;  // 210
    ObjectRefHandle              commandingActor;  // 218
    std::uint8_t                 unk21C[0xC];  // 21C
    TESIdleForm*                 furnitureIdle;  // 228
    std::uint8_t                 unk230[0x18];  // 230
    void*                        unk248;  // 248
    std::uint8_t                 unk250[0x30];  // 250
    TESIdleForm*                 lastIdlePlayed;  // 280
    std::uint8_t                 unk288[0x8];  // 288
    std::uint32_t                unk290;  // 290
    std::uint32_t                currentFurnitureSubgraphID;  // 294
    float                        unk298;  // 298
    float                        unk29C;  // 29C
    std::uint8_t                 unk2A0[0x10];  // 2A0
    float                        unk2B0;  // 2B0
    float                        bleedoutRate;  // 2B4
    float                        unk2B8;  // 2B8
    float                        maximumWardPower;  // 2BC
    float                        unk2C0;  // 2C0
    float                        torchEvaluationTimer;  // 2C4
    float                        alphaMult;  // 2C8
    float                        scriptRefractPower;  // 2CC
    float                        unk2D0;  // 2D0
    std::uint8_t                 unk2D4[0xC];  // 2D4
    std::int32_t                 unk2E0;  // 2E0
    std::int32_t                 unk2E4;  // 2E4
    std::uint32_t                currentFurnitureMarkerID;  // 2E8
    std::uint8_t                 unk2EC[0xC];  // 2EC
    std::uint32_t                unk2F8;  // 2F8
    std::uint32_t                unk2FC;  // 2FC
    std::uint32_t                unk300;  // 300
    std::uint8_t                 unk304[0x4];  // 304
    std::uint16_t                unk308;  // 308
    std::uint8_t                 unk30A[0x8];  // 30A
    bool                         unk312;  // 312
    bool                         unk313;  // 313
    bool                         unk314;  // 314
    bool                         unk315;  // 315
    std::uint8_t                 unk316[0x1];  // 316
    bool                         unk317;  // 317
    bool                         unk318;  // 318
    std::uint8_t                 unk319[0x1];  // 319
    bool                         unk31A;  // 31A
    bool                         pickPocketed;  // 31B
    std::uint8_t                 unk31C[0x2];  // 31C
    bool                         unk31E;  // 31E
    bool                         unk31F;  // 31F
    bool                         unk320;  // 320
    std::uint8_t                 unk321[0x1];  // 321
    bool                         beenAttacked;  // 322
    std::uint8_t                 unk323[0x1];  // 323
    bool                         doNoDamage;  // 324
    bool                         soulTrapped;  // 325
    std::uint8_t                 unk326[0x1];  // 326
    bool                         unk327;  // 327
    std::uint8_t                 unk328[0x1];  // 328
    bool                         preventCombat;  // 329
    bool                         unk32A;  // 32A
    bool                         isFleeing;  // 32B
    std::uint8_t                 unk32C[0x1];  // 32C
    bool                         hostileGuard;  // 32D
    bool                         unk32E;  // 32E
    std::uint8_t                 unk32F[0x1];  // 32F
    bool                         unk330;  // 330
    bool                         killQueued;  // 331
    std::uint8_t                 unk332[0x6];  // 332
};
static_assert(offsetof(MiddleHighProcessData, activeEffects) == 0x1A0, "MiddleHighProcessData::activeEffects offset");
static_assert(offsetof(MiddleHighProcessData, unk308) == 0x308, "MiddleHighProcessData::unk308 offset");
static_assert(offsetof(MiddleHighProcessData, killQueued) == 0x331, "MiddleHighProcessData::killQueued offset");
static_assert(sizeof(MiddleHighProcessData) == 0x338, "MiddleHighProcessData size");

// What the process keeps for actors that are close to the player.
struct HighProcessData
{
    static constexpr std::uint32_t kHeadTrackTypes = 6;

    // Forgets who raised the actor from the dead and with which spell.
    void ClearReanimation()
    {
        reanimateCaster = g_nullHandle219e55c;
        reanimateSpell = nullptr;
    }

    std::uint8_t           unk000[0x1C];  // 000
    float                  healthRegenDelay;  // 01C
    float                  staminaRegenDelay;  // 020
    float                  magickaRegenDelay;  // 024
    void*                  unk028;  // 028
    std::uint8_t           unk030[0xA8];  // 030
    ObjectRefHandle        lastExtDoorActivated;  // 0D8
    std::uint8_t           unk0DC[0x4];  // 0DC
    ObjectRefHandle        reanimateCaster;  // 0E0
    MagicItem*             reanimateSpell;  // 0E8
    std::uint8_t           unk0F0[0x50];  // 0F0
    ObjectRefHandle        headTrackTarget[kHeadTrackTypes];  // 140
    bool                   headTracked[kHeadTrackTypes];  // 158
    float                  headTrackTargetTimer;  // 160
    std::uint8_t           unk164[0x14];  // 164
    ObjectRefHandle        lastTarget;  // 178
    ObjectRefHandle        pathLookAtTarget;  // 17C
    std::uint8_t           unk180[0x20];  // 180
    BSPathingLocation      unk1A0;  // 1A0
    std::uint64_t          unk1D0;  // 1D0
    BSSpinLock             unk1D8;  // 1D8
    float                  unk1E0;  // 1E0
    float                  cachedActorHeight;  // 1E4
    std::uint8_t           unk1E8[0xC];  // 1E8
    AITimeStamp            bumpTimer;  // 1F4
    AITimeStamp            unk1F8;  // 1F8
    std::int32_t           bumpedState;  // 1FC
    float                  takeBackTimer;  // 200
    Node71dc90*            unk208;  // 208
    std::uint32_t          unk210;  // 210
    BSFixedString          voiceSubtitle;  // 218
    KnowledgeArray         knowledgeArray;  // 220
    std::uint8_t           unk238[0x20];  // 238
    NiPointer<NiRefObject> attackData;  // 258
    std::uint8_t           unk260[0x10];  // 260
    void*                  unk270;  // 270
    std::uint8_t           unk278[0x18];  // 278
    float                  unk290;  // 290
    std::uint8_t           unk294[0x8];  // 294
    float                  clearTalkToListTimer;  // 29C
    float                  maxAlpha;  // 2A0
    std::uint8_t           unk2A4[0x4];  // 2A4
    float                  unk2A8;  // 2A8
    std::uint8_t           unk2AC[0x4];  // 2AC
    float                  checkToTalkTimer;  // 2B0
    std::uint32_t          unk2B4;  // 2B4
    std::uint8_t           unk2B8[0x8];  // 2B8
    float                  unk2C0;  // 2C0
    std::uint8_t           unk2C4[0x4];  // 2C4
    float                  unk2C8;  // 2C8
    float                  unk2CC;  // 2CC
    void*                  unk2D0;  // 2D0
    std::int16_t           animAction;  // 2D8
    std::uint8_t           unk2DA[0x1E];  // 2DA
    float                  soundDelay;  // 2F8
    std::uint8_t           unk2FC[0x18];  // 2FC
    float                  greetingTimer;  // 314
    float                  exclusiveTimer;  // 318
    std::uint8_t           unk31C[0x4];  // 31C
    float                  detectGreetTimer;  // 320
    float                  breathTimer;  // 324
    float                  voiceTimer;  // 328
    float                  dyingTimer;  // 32C
    std::uint8_t           unk330[0x10];  // 330
    float                  awarePlayerTimer;  // 340
    TESIdleForm*           currentProcessIdle;  // 348
    ObjectRefHandle        unk350;  // 350
    void*                  unk358;  // 358
    DialogueItemPtr        greetTopic;  // 360
    std::uint8_t           unk368[0x10];  // 368
    std::uint32_t          unk378;  // 378
    std::uint32_t          unk37C;  // 37C
    std::uint8_t           unk380[0x8];  // 380
    float                  unk388;  // 388
    std::uint32_t          unk38C;  // 38C
    std::uint32_t          numberGuardsPursuing;  // 390
    float                  reEquipArmorTimer;  // 394
    std::uint8_t           unk398[0x8];  // 398
    float                  detectionModifier;  // 3A0
    float                  detectionModifierTimer;  // 3A4
    float                  lightLevel;  // 3A8
    std::uint8_t           unk3AC[0x4];  // 3AC
    AITimeStamp            pCapVoiceFailsafeTimer;  // 3B0
    Entry246fe0*           unk3B8;  // 3B8
    std::uint32_t          unk3C0;  // 3C0
    MuzzleFlash*           muzzleFlash;  // 3C8
    std::uint8_t           unk3D0[0x8];  // 3D0
    DetectionEvent*        actorsGeneratedDetectionEvent;  // 3D8
    std::uint8_t           unk3E0[0x38];  // 3E0
    NiPoint3               animationDelta;  // 418
    NiPoint3               animationAngleMod;  // 424
    std::uint8_t           unk430[0x10];  // 430
    Crime*                 crimeToReactTo;  // 440
    std::uint16_t          unk448;  // 448
    std::int16_t           unk44A;  // 44A
    std::uint16_t          unk44C;  // 44C
    bool                   unk44E;  // 44E
    bool                   unk44F;  // 44F
    bool                   unk450;  // 450
    bool                   unk451;  // 451
    std::uint8_t           unk452[0x2];  // 452
    bool                   greetingPlayer;  // 454
    std::uint8_t           unk455[0x2];  // 455
    bool                   detectAlert;  // 457
    bool                   talkingToPC;  // 458
    std::uint8_t           unk459[0x1];  // 459
    bool                   unk45A;  // 45A
    bool                   unk45B;  // 45B
    bool                   unk45C;  // 45C
    bool                   unk45D;  // 45D
    std::uint8_t           unk45E[0x1];  // 45E
    bool                   isDualCasting;  // 45F
    bool                   getPlantedExplosive;  // 460
    bool                   approachingAutoTeleportDoor;  // 461
    bool                   arrested;  // 462
    bool                   unk463;  // 463
    bool                   unk464;  // 464
    std::uint8_t           unk465[0x1];  // 465
    bool                   unk466;  // 466
    std::uint8_t           unk467[0x2];  // 467
    bool                   unk469;  // 469
    bool                   unk46A;  // 46A
    bool                   deathDialogue;  // 46B
    bool                   fistsDrawn;  // 46C
    std::uint8_t           unk46D[0x3];  // 46D
    bool                   doorActivated;  // 470
    bool                   unk471;  // 471
    bool                   aggroRadiusStarted;  // 472
    std::uint8_t           unk473[0x5];  // 473
};
static_assert(offsetof(HighProcessData, unk1A0) == 0x1A0, "HighProcessData::unk1A0 offset");
static_assert(offsetof(HighProcessData, voiceSubtitle) == 0x218, "HighProcessData::voiceSubtitle offset");
static_assert(offsetof(HighProcessData, greetTopic) == 0x360, "HighProcessData::greetTopic offset");
static_assert(offsetof(HighProcessData, aggroRadiusStarted) == 0x472, "HighProcessData::aggroRadiusStarted offset");
static_assert(sizeof(HighProcessData) == 0x478, "HighProcessData size");

// What the process keeps for actors that do anything at all.
struct MiddleLowProcessData
{
    std::int32_t hourPackageEvaluated;  // 00
};

// Runs what an actor does. How much of its data exists depends on how near the player is.
class AIProcess
{
public:
    // Puts everything back to how it is before a saved game is read. Works through the levels from the one every process has
    // to the one of actors close to the player, as far as they exist.
    void Revert(BGSLoadFormBuffer* a_buffer);

    // Drops the flashes of the weapon.
    void ClearMuzzleFlashes()
    {
        if (high) {
            delete high->muzzleFlash;
            high->muzzleFlash = nullptr;
        }
    }

    // Under its lock, sets the pathing location in the high data back to an empty one and clears the
    // eight-byte value behind it; what that value stands for is not known.
    void Function703260()
    {
        if (high) {
            BSSpinLockGuard guard(high->unk1D8);
            high->unk1A0 = BSPathingLocation();
            high->unk1D0 = 0;
        }
    }

    void ClearTarget();             // callee at 0x6e97b0
    void ClearLastSpokenToArray();  // callee at 0x6f3ad0

    void SetEquippedHandItem(TESForm* a_item, bool a_left, bool a_force);           // callee at 0x720740
    bool SetEquippedHandItemEntry(InventoryEntryData* a_entry, bool a_inLeftHand);  // callee at 0x720ba0
    void Function720cd0(TESForm* a_item);                                           // callee at 0x720cd0; guess: the item for the voice

    void Function6eb430();                // callee at 0x6eb430
    void Function6f4b40();                // callee at 0x6f4b40; guess: empties the queue of greetings
    void Function71a3b0();                // callee at 0x71a3b0; guess: drops the objects to acquire
    void Function7211e0();                // callee at 0x7211e0; guess: cancels the items to equip
    void Function723ff0(Actor* a_actor);  // callee at 0x723ff0
    void Function7246a0(Actor* a_actor, SIT_SLEEP_STATE a_state, const ObjectRefHandle& a_furniture, std::uint32_t a_marker);  // callee at 0x7246a0

    bhkCharacterController* GetCharacterController_14067BDF0();  // callee at 0x722110

    MiddleLowProcessData*  middleLow;                 // 000
    MiddleHighProcessData* middleHigh;                // 008
    HighProcessData*       high;                      // 010
    ActorPackage           currentPackage;            // 018
    float                  unk048;                    // 048
    std::uint32_t          unk04C;                    // 04C
    CachedValues*          cachedValues;              // 050
    std::int32_t           numberItemsActivate;       // 058
    std::uint8_t           unk05C[0x88 - 0x5C];       // 05C
    void*                  savedAcquireObject;        // 088
    float                  essentialDownTimer;        // 090
    float                  deathTime;                 // 094
    float                  trackedDamage;             // 098
    std::uint8_t           unk09C[0x100 - 0x9C];      // 09C
    void*                  unk100;                    // 100
    std::uint32_t          unk108;                    // 108
    std::uint32_t          unk10C;                    // 10C
    ObjectRefHandle        followTarget;              // 110
    std::uint8_t           unk114[0x136 - 0x114];     // 114
    std::uint8_t           lowProcessFlags;           // 136
    std::uint8_t           unk137[0x139 - 0x137];     // 137
    bool                   ignoringCombat;            // 139
    bool                   endAlarmOnActor;           // 13A
    bool                   escortingPlayer;           // 13B
};
static_assert(offsetof(AIProcess, cachedValues) == 0x50, "AIProcess::cachedValues offset");
static_assert(offsetof(AIProcess, followTarget) == 0x110, "AIProcess::followTarget offset");
static_assert(offsetof(AIProcess, escortingPlayer) == 0x13B, "AIProcess::escortingPlayer offset");
