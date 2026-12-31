// Source exposure: mixed (sibling decompilation; community declarations; CrashLogger PDB names; run-time type names; the pinned image listing; the merged headers bscore/BSSimpleList.h, bscore/BSSpinLockGuard_199fa0.h, bscore/BSSpinLock.h, bscore/OwningArray5b6ed0.h, bscore/Pair734e10.h, bscore/BSTArray_ce0a20.h, bscore/BSTSmartPointer_73cb60.h, bscore/AutoMemContext.h, bscore/MemoryManager.h, bscore/Unlockce0f40.h, skyrim/ai/ActionInput_6a4840.h, skyrim_shared/pathfinding/BSPathingAvoidNode_11fe7f0.h, skyrim_shared/refs/BSPointerHandleLookup.h, skyrim_shared/refs/BSHandleRefObject.h, unmapped/support/Owner72bae0_72bae0.h, unmapped/support/FreeFunction_246fe0.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from the sibling decompilation; adapted bodies: AIProcess::LoadGame.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e30000_f_o2.cpp:10
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140090000_d_f4_mbstarray-nipoint3.cpp:633 resembles HeapObject::operator new (found by the origin check after drafting; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (found by the origin check after drafting; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (found by the origin check after drafting; CC0-1.0)
// AIProcess, HighProcessData, MiddleHighProcessData, MiddleLowProcessData, ActorPackage, ActorPackageData, BSExtraData, BaseExtraList, CachedValues, CachedValueData, DialogueResponse, ExtraSayToTopicInfo, TESQuest, DialogueItem, DetectionEvent, DetectionListener, QueuedDialogueType, QueuedItem, EquippedObject, Data208, ActorKnowledge, BGSAttackData, BGSAttackDataMap, BGSSaveLoadGame, BGSLoadFormBuffer, BGSLoadFormData, BGSLoadGameBuffer, ActionOutput, BGSActionData, TESActionData, IAnimationSetCallbackFunctor, IAnimationGraphManagerHolder, BSTEventSink, BSAnimationGraphEvent, InventoryEntryData, InventoryChanges, ExtraDataList, TESForm, TESBoundObject, BGSListForm, BGSEquipSlot, TESTopic, TESTopicInfo, TESIdleForm, MagicItem, TESShout, TESPackage, BGSAction, TESActorBase, TESRace, TESObjectREFR, Actor, NiAVObject, BSFixedString, NiPoint3, AITimer, AITimeStamp, ObjectRefHandle, ActorHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views with what this function uses
// x, y, z, ChangeFlag, kInventory, kLeveledInventory, kActionIdle, packageLock, package, ActorPackage::data, ActorPackage::target, currentProcedureIndex, packageStartTime, modifiedPackageFlag, modifiedInterruptFlag, actorPackageFlags, preferredSpeed, BaseExtraList::data, presence, _extraData, bufferPosition, timeStamp, aiTimer, timer, sourceFiles, formFlags, TESForm::formID, inGameFormFlags, formType, CachedValues::flags, ActorKnowledge::flags, BGSActionData::flags, phonemeTargets, InventoryEntryData::object, objectReference, extraList, race, changeFlags, cachedRadius, cachedWidth, cachedLength, cachedForwardLength, cachedDPS, cachedEyeLevel, cachedWalkSpeed, cachedRunSpeed, cachedJogSpeed, cachedFastWalkSpeed, booleanValues, actorValueCache, maxActorValueCache, RESET_3D_FLAGS, kModel, responses, currentResponse, info, DialogueItem::topic, quest, speaker, extraData, unk18, next, actionValue, location, ref, ActionOutput::animEvent, ActionOutput::targetAnimEvent, result, sequence, animObjIdle, sequenceIndex, hourPackageEvaluated, unk000, runOncePackage, deadDetectList, furniturePathPoint, lastSeenPosition, bleedoutAttacker, wardState, itemstoEquipUnequip, activeEffects, unk1D0, unk1F8, unk200, occupiedFurniture, unk20C, unk210, commandingActor, leftHand, furnitureIdle, unk230, currentPackageSpell, unk248, rightHand, bothHands, HighProcessData::unk270, lastIdlePlayed, unk290, currentFurnitureSubgraphID, unk298, unk29C, unk2A0, unk2A4, HighProcessData::unk2A8, unk2B0, bleedoutRate, unk2B8, maximumWardPower, unk2C0, alphaMult, scriptRefractPower, unk2D0, unk2E0, currentFurnitureMarkerID, unk2EC, unk2F8, MiddleHighProcessData::unk2FC, unk300, unk304, unk308, unk310, update3DModel, unk312, unk314, unk316, pickPocketed, summonedCreature, unk31E, unk31F, unk320, unk321, beenAttacked, doNoDamage, soulTrapped, unk326, unk327, unk328, preventCombat, unk32A, isFleeing, unk32C, hostileGuard, unk32E, unk32F, MiddleHighProcessData::unk330, inDeferredKill, voiceState, currentShout, currentShoutVariation, voiceTimeElapsed, voiceRecoveryTime, healthRegenDelay, staminaRegenDelay, magickaRegenDelay, unk028, lastExtDoorActivated, fadeState, fadeAlpha, fadeTrigger, headTrackTarget, headTracked, unk15E, headTrackTargetTimer, lastTarget, pathLookAtTarget, unk180, unk1E0, bumpTimer, bumpedState, takeBackTimer, unk208, knowledgeArray, queueofGreetings, attackData, unk278, unk294, clearTalkToListTimer, maxAlpha, checkToTalkTimer, unk2B4, unk2C8, leftWeaponLastPos, rightWeaponLastPos, greetActor, soundDelay, greetingTimer, exclusiveTimer, idleTimer, detectGreetTimer, breathTimer, voiceTimer, dyingTimer, awarePlayerTimer, unk344, currentProcessIdle, unk354, unk358, greetTopic, unk368, unk36C, unk370, unk378, numberGuardsPursuing, reEquipArmorTimer, detectionModifier, detectionModifierTimer, lightLevel, unk3C0, unk3D0, actorsGeneratedDetectionEvent, detectionListener, unk3E8, unk3F0, unk3F8, unk430, unk448, unk450, unk451, unk452, greetingPlayer, unk455, unk456, detectAlert, inCommandState, unk45A, unk45B, unk45C, unk45D, unk45E, isDualCasting, getPlantedExplosive, approachingAutoTeleportDoor, arrested, unk463, unk464, unk465, unk466, unk467, unk469, unk46A, deathDialogue, fistsDrawn, unk46D, unk46E, doorActivated, unk471, aggroRadiusStarted, middleLow, middleHigh, high, currentPackage, cachedValues, numberItemsActivate, genericLocations, essentialDownTimer, deathTime, trackedDamage, equippedForms, unk0B8, equippedObjects, unk100, unk108, unk120, unk128, unk130, unk134, lowProcessFlags, skippedTimeStampForPathing, ignoringCombat, LookupByID, SetGraphVariableFloat, Get3D2, GetVersion, ActionInput: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AIProcess::SetEquippedHandItem, AIProcess::SetEquippedHandItemEntry, AIProcess::SetupSpecialIdle, AITimer::LoadGame, AITimeStamp::LoadGame, BGSLoadGameBuffer::LoadDataEndian, ExtraDataList::GetInventoryChanges, reservationSlot, avoidWaitTimer, allowRotation, hourLastProcessed, dateLastProcessed, WeaponAnimationLoadedCallback: CRASHLOGGER_PDB(59818@2026.10.24)
// AIProcess::LoadGame (body): SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// AIProcess::LoadGame (name only): CRASHLOGGER_PDB(59818@2026.10.24)
// AIProcess::GetEquippedLeftHand, AIProcess::GetEquippedRightHand: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); used with the author's permission as reported by the maintainer; as in the merged units skyrim/ai/ActorProcess.cpp and skyrim/ai/ActorProcess_6e9330.cpp
// TESForm::GetEquippedItemTypeId: CRASHLOGGER_PDB(59818@2026.10.24)
// AIProcess::Function6f2c20, arg2, AnimationSetEntry::objects, leftWeaponType, rightWeaponType, unk1FC: GUESS(low)
// ObjectArray734e10: GUESS(low); declared in the included bscore/Pair734e10.h
// PathingStreamLoadGame: EXE_RTTI
// HeapObject::operator new, NiPoint3::operator=: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// AIProcess::ClearLipAnim: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); a member of AIProcess, labelled the same in the merged skyrim_shared/refs/TESObjectREFR_2e0660.h
// GetAttackData, AddListener, LoadScriptObject, LoadScriptObjectEx, LoadVariableSizedValue, AddEquippedObject6eb1a0, ReadFormID, GetActor, Function22a560, Function617dd0, EmptyString17eed0: GUESS(low); as merged units name them; their headers declare TESForm, BGSLoadGameBuffer or BSFixedString anew and cannot stand beside this one
// ReferencePtr: GUESS(low); as the merged bsscript/SkyrimVM_9dfc80.h names it; it declares TESForm and TESObjectREFR anew and cannot stand beside this one
// data, node, weaponEntry, kMiscFormType, kProcessMemoryContext, kMiddleHighMemoryContext, kHighMemoryContext, BGSLoadGameBuffer::unk18, unk1C, GetSetCallback, EmptyHandle, Clear, Skip, SkipHandle, Attach, kWeaponSet, kActionSet, kEventSet, KnowledgeEntry::formID, unk1B, unk20, attackDataMap, TESRace::flags, unk10C, AnimationSetEntry::object, unk00, unk48, unk88, unk08, unk04, QueuedDialogueType::topic, buffer, first, second, expiration, reference, type, priority, topicInfo, refCount, unk0C, unk44, knowledge, ActionSetCallback::animEvent, EventSetCallback::animEvent, ActionSetCallback::targetAnimEvent, unk14, unk2C, unk5C, ptr, process, source, target, idle, entry, actionIndex, finished, actor, unk10, caster, spell, unk0A0, unk0F4, unk190, unk1A8, animationSets, animationSetLock, weaponSetCallback, unk204, unk21C, unk238, MiddleHighProcessData::unk270, unk288, MiddleHighProcessData::unk2A8, unk2C4, HighProcessData::unk2FC, unk30A, unk313, unk315, unk31D, unk323, HighProcessData::unk330, unk331, unk333, unk004, unk0DC, reanimateData, unk0F0, unk164, unk1E4, unk214, unk260, unk2AC, unk2CC, unk2DA, idleTarget, unk37C, unk398, unk3AC, unk3B0, unk3B4, lipSynchAnim, unk3C4, unk3D4, unk3FA, unk3FC, unk438, unk44A, unk44C, unk44E, unk44F, unk458, unk468, unk473, unk05C, unk080, unk09C, unk110, unk137, unk13A, CachedValues::LoadGame, ActorPackage::LoadGame, DialogueItem::LoadGame, Data208::LoadGame, DetectionEvent::LoadGame, QueuedDialogueType::LoadGame, ActorKnowledge::LoadGame, ReanimateData::LoadGame, BGSAttackData::IncRefCount, ActorKnowledge::IncRefCount, BGSAttackData::DecRefCount, ActorKnowledge::DecRefCount, HasFaceGenHead, Function236bb0, QRefCount, Function2ef830, HasChange, LoadString, Load, DeleteThis, HasListener, Function7338f0, Function720cd0, IsLipSynching, GetIdleTarget, HeapObject, StringEntry, KnowledgeEntry, KnowledgeOrder, AnimationSetEntry, ActionSetCallback, EventSetCallback, ReanimateData, HeapArray, EquippedObjectArray, BSSimpleListActiveEffect, FreeArray, ReadForm, LoadForm, GetHandle, LoadHandle, LoadHandleItem, IsWaiting, SwapKnowledge, PartitionKnowledge, SortKnowledge71a980, SortKnowledge, kWeaponFormType, NoAttackEvent545380, CreateRefHandle, LoadActiveEffects5bc3e0, LoadQueuedItems7340e0, GetDefaultAction154440, gBGSSaveLoadGame, g_nullHandle219e55c, g_zeroPoint331c458, g_essentialDownTime20a9aa0, g_deltaTime3275608: GUESS(low)
// a_ptr, a_rhs, a_size, set, Event, HasFlag, Order, T, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09, Unk_0A, Unk_0B, Unk_0C, Unk_0D, Unk_0E, Unk_0F, Unk_10, Unk_11, Unk_12, Unk_13, Unk_14, Unk_15, Unk_16, Unk_17, Unk_18, Unk_19, Unk_1A, Unk_1B, Unk_1C, Unk_1D, Unk_1E, Unk_1F, Unk_20, Unk_21, Unk_22, Unk_23, Unk_24, Unk_25, Unk_26, Unk_27, Unk_28, Unk_29, Unk_2A, Unk_2B, Unk_2C, Unk_2D, Unk_2E, Unk_2F, Unk_30, Unk_31, Unk_32, Unk_33, Unk_34, Unk_35, Unk_36, Unk_37, Unk_38, Unk_39, Unk_3A, Unk_3B, Unk_3C, Unk_3D, Unk_3E, Unk_3F, Unk_40, Unk_41, Unk_42, Unk_43, Unk_44, Unk_45, Unk_46, Unk_47, Unk_48, Unk_49, Unk_4A, Unk_4B, Unk_4C, Unk_4D, Unk_4E, Unk_4F, Unk_50, Unk_51, Unk_52, Unk_53, Unk_54, Unk_55, Unk_56, Unk_57, Unk_58, Unk_59, Unk_5A, Unk_5B, Unk_5C, Unk_5D, Unk_5E, Unk_5F, Unk_60, Unk_61, Unk_62, Unk_63, Unk_64, Unk_65, Unk_66, Unk_67, Unk_68, Unk_69, Unk_6A, Unk_6B, Unk_6C, Unk_6D, Unk_6E, Unk_6F, Unk_71, Unk_72, Unk_73, Unk_74, Unk_75, Unk_76, Unk_77, Unk_78, Unk_79, Unk_7A, Unk_7B, Unk_7C, Unk_7D, Unk_7E, Unk_7F, Unk_80, Unk_81, Unk_82, Unk_83, Unk_84, Unk_85, Unk_86, Unk_87, Unk_88, Unk_89, Unk_8A, Unk_8B, Unk_8C, Unk_8D, Unk_8E, Unk_8F, Unk_90, Unk_91, Unk_92, Unk_93, Unk_94, Unk_95, Unk_96, Unk_97, Unk_98, Unk_99, Unk_9A, Unk_9B, Unk_9C, Unk_9D, Unk_9E, Unk_9F, Unk_A0, Unk_A1, Unk_A2, Unk_A3, Unk_A4, Unk_A5, Unk_A6, Unk_A7, Unk_A8, Unk_A9, Unk_AA, Unk_AB, Unk_AC, Unk_AD, Unk_AE, Unk_AF, Unk_B0, Unk_B1, Unk_B2, Unk_B3, Unk_B4, Unk_B5, Unk_B6, Unk_B7, Unk_B8, Unk_B9, Unk_BA, Unk_BB, Unk_BC, Unk_BD, Unk_BE, Unk_BF, Unk_C0, Unk_C1, Unk_C2, Unk_C3, Unk_C4, Unk_C5, Unk_C6, Unk_C7, Unk_C8, Unk_C9, Unk_CA, Unk_CB, Unk_CC, Unk_CD, Unk_CE, Unk_CF, Unk_D0, Unk_D1, action, alignment, anim, array, attackEvent, attackMap, attacker, avoidCount, bothHandsValue, callback, checkConditions, count, created, deadCount, done, effects, entries, equippedCount, event, flag, form, get, greeting, greetingCount, guard, hadLipSynch, handle, hasCachedValues, hasCallback, hasDetectionEvent, hasEvent, hasGreetTopic, highContext, i, inLeftHand, index, inventory, isAfter, item, items, kind, knowledgeCount, last, leftEntry, leftItem, listener, loadedActor, locationCount, lock, low, memoryContext, middle, middleContext, model, name, order, other, owner, pivot, place, queuedCount, isLost, restoreIdle, rightEntry, rightItem, size, skip, skipCreate, skipLoad, skipStop, slot, state, stream, text, unknown, value, worn, wornEntry: GUESS(low) STANDIN; placeholder names
// BSIntrusiveRefCounted, BSTSmartPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included bscore/BSTSmartPointer_73cb60.h
// BSSpinLock: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included bscore/BSSpinLock.h
// MemoryManager: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; declared in the included bscore/MemoryManager.h
// BSTArray, BSTArrayHeapAllocator: EXE_RTTI; declared in the included bscore/BSTArray_ce0a20.h
// FreeStorage: from bscore/OwningArray5b6ed0.h, labelled there; QItems, QSize, SetSize, iSize: from bscore/BSTArray_ce0a20.h, labelled there
// BSSimpleList, AddHead: from bscore/BSSimpleList.h, labelled there
// Instance, Allocate, AutoMemContext: from bscore/MemoryManager.h and bscore/AutoMemContext.h, labelled there
// ACTIONPRIORITY, kTry: from skyrim/ai/ActionInput_6a4840.h, labelled there
// Unlockce0f40, Functionce0f40: GUESS(low) STANDIN; declared in the included bscore/Unlockce0f40.h
// Owner72bae0, Owner72bae0::Function72bae0: GUESS(low); declared in the included unmapped/support/Owner72bae0_72bae0.h
// point1, point2: GUESS(low); declared in the included skyrim_shared/pathfinding/BSPathingAvoidNode_11fe7f0.h
// BSPathingAvoidNode, BSPathingAvoidNode::Read: CRASHLOGGER_PDB(59818@2026.10.24); declared in the included skyrim_shared/pathfinding/BSPathingAvoidNode_11fe7f0.h
// Entry246fe0, Function246fe0: GUESS(low) STANDIN; declared in the included unmapped/support/FreeFunction_246fe0.h
// PathingReadStream: GUESS(low) STANDIN; declared in the included skyrim_shared/pathfinding/BSPathingAvoidNode_11fe7f0.h
// BSSpinLockGuard: GUESS(low) STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included bscore/BSSpinLockGuard_199fa0.h
// BSHandleRefObject, kRefCountMask: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included skyrim_shared/refs/BSHandleRefObject.h
// BSPointerHandle, BSPointerHandleManagerInterface, NiPointer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included skyrim_shared/refs/BSPointerHandleLookup.h
// BSPointerHandleSmartPointer: STANDIN GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); declared in the included skyrim_shared/refs/BSPointerHandleLookup.h
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include <utility>

#include "bscore/BSSimpleList.h"
#include "bscore/BSSpinLockGuard_199fa0.h"
#include "bscore/BSSpinLock.h"
#include "bscore/OwningArray5b6ed0.h"
#include "bscore/Pair734e10.h"
#include "bscore/BSTArray_ce0a20.h"
#include "bscore/BSTSmartPointer_73cb60.h"
#include "bscore/AutoMemContext.h"
#include "bscore/MemoryManager.h"
#include "bscore/Unlockce0f40.h"
#include "skyrim/ai/ActionInput_6a4840.h"
#include "skyrim_shared/pathfinding/BSPathingAvoidNode_11fe7f0.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"
#include "skyrim_shared/refs/BSHandleRefObject.h"
#include "unmapped/support/FreeFunction_246fe0.h"
#include "unmapped/support/Owner72bae0_72bae0.h"

// Base of the classes that live on the game's heap.
struct HeapObject
{
    // Takes the memory of a new object from the game's heap.
    static void* operator new(std::size_t size) { return MemoryManager::Instance().Allocate(size, 0, false); }
};

struct NiPoint3
{
    // Starts at zero.
    NiPoint3() : x(0.0f), y(0.0f), z(0.0f) {}
    // Copies the three coordinates.
    NiPoint3& operator=(const NiPoint3& other)
    {
        x = other.x;
        y = other.y;
        z = other.z;
        return *this;
    }

    float x;  // 0
    float y;  // 4
    float z;  // 8
};
// The point with all parts zero.
extern const NiPoint3 g_zeroPoint331c458;

// The counted text behind a fixed string.
class StringEntry
{
public:
    StringEntry(const StringEntry& other);             // callee at 0xeb1040
    ~StringEntry();                                    // callee at 0xeb1100
    StringEntry& operator=(const StringEntry& other);  // callee at 0xeb11e0

    const char* data;  // 00
};
// A string whose text lies in the game's string pool: equal strings share one text.
class BSFixedString : public StringEntry
{
public:
    // Two strings differ when they do not share their text.
    bool operator!=(const BSFixedString& other) const { return data != other.data; }
};
// The empty string every fixed string starts from.
const BSFixedString& EmptyString17eed0();   // external: 0x17eed0
const BSFixedString& NoAttackEvent545380();  // external: 0x545380

// Told when an animation set is loaded; shared through BSTSmartPointer.
class IAnimationSetCallbackFunctor : public HeapObject, public BSIntrusiveRefCounted
{
public:
    // Starts without holders.
    IAnimationSetCallbackFunctor() {}
    virtual ~IAnimationSetCallbackFunctor();  // 00, external: 0x6bad70
    virtual void Unk_01();                    // 01
};

template <class T>
using HeapArray = BSTArray<T, BSTArrayHeapAllocator>;

// Gives the storage of an array of plain elements back.
template <class T>
inline void FreeArray(HeapArray<T>& array)
{
    T* const items = array.QItems();
    if (items) {
        FreeStorage(array);
        array.iSize = 0;
    }
}

class BGSLoadFormBuffer;
class Actor;
struct AITimeStamp
{
    // Starts before every other time.
    AITimeStamp() : timeStamp(-FLT_MAX) {}
    void LoadGame(BGSLoadFormBuffer* buffer);  // external: 0x736ff0

    float timeStamp;  // 0
};
struct AITimer
{
    void LoadGame(BGSLoadFormBuffer* buffer);  // external: 0x736f20

    float aiTimer;  // 0
    float timer;    // 4
};

class TESForm : public HeapObject
{
public:
    virtual ~TESForm();
    static TESForm* LookupByID(std::uint32_t formID);  // external: 0x1e5860
    static std::uint16_t GetEquippedItemTypeId(TESForm* item);  // callee at 0x1d74a0
    // The form with that id as the wanted class, or nothing.
    template <class T>
    static T* LookupByID(std::uint32_t formID)
    {
        return dynamic_cast<T*>(LookupByID(formID));
    }

    void*         sourceFiles;  // 08
    std::uint32_t formFlags;    // 10
    std::uint32_t formID;       // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;     // 1A
    std::uint8_t  unk1B[0x5];   // 1B
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");
constexpr std::uint8_t kMiscFormType = 0x20;
constexpr std::uint8_t kWeaponFormType = 0x29;
// The action a plain idle animation belongs to.
constexpr std::uint32_t kActionIdle = 0x40;
// The memory contexts the parts of a process are loaded in.
constexpr std::uint32_t kProcessMemoryContext = 0x72;
constexpr std::uint32_t kMiddleHighMemoryContext = 0x71;
constexpr std::uint32_t kHighMemoryContext = 0x70;
// The animation sets of a process that have a callback of their own.
constexpr std::uint32_t kWeaponSet = 2;
constexpr std::uint32_t kActionSet = 3;
constexpr std::uint32_t kEventSet = 4;

class TESBoundObject : public TESForm {};
class BGSListForm : public TESForm {};
class BGSEquipSlot : public TESForm {};
class TESTopic : public TESForm {};
class TESTopicInfo : public TESForm {};
class TESIdleForm : public TESForm {};
class MagicItem : public TESForm {};
class TESShout : public TESForm {};
class TESPackage : public TESForm {};
class BGSAction : public TESForm {};
class QueuedItem;
struct BSSimpleListActiveEffect;
class DetectionListener;

class BGSAttackData
{
public:
    void IncRefCount();
    void DecRefCount();
};
class BGSAttackDataMap
{
public:
    void GetAttackData(const BSFixedString& event, NiPointer<BGSAttackData>& attackData);  // external: 0x44ab10
};
class TESActorBase : public TESForm
{
public:
    std::uint8_t      unk20[0x110];   // 20
    BGSAttackDataMap* attackDataMap;  // 130
};
static_assert(offsetof(TESActorBase, attackDataMap) == 0x130, "attack data map offset");
class TESRace : public TESForm
{
public:
    // Whether the race has a face that can be shaped.
    bool HasFaceGenHead() const { return ((flags >> 1) & 1) != 0; }

    std::uint8_t            unk20[0xE8];      // 20
    std::uint32_t           flags;            // 108
    std::uint8_t            unk10C[0x354];    // 10C
    HeapArray<BSFixedString> phonemeTargets;   // 460
};
static_assert(offsetof(TESRace, phonemeTargets) == 0x460, "phoneme targets offset");
template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink();  // 00
};
struct BSAnimationGraphEvent;
class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();  // 00

    bool SetGraphVariableFloat(const BSFixedString& name, float value);  // callee at 0x5535a0
};

class InventoryEntryData
{
public:
    void Function22a560(std::uint32_t value);  // external: 0x22a560

    TESForm* object;  // 00
};
class InventoryChanges
{
public:
    InventoryEntryData* Function236bb0(std::int32_t formType, std::uint32_t skip, bool worn, bool leftHand);  // external: 0x236bb0
};
class BSExtraData;
struct BaseExtraList
{
    BSExtraData*  data;      // 00
    std::uint8_t* presence;  // 08
    void*         unk10;     // 10
};
// The extra data of a reference. The lock behind the list is not declared here.
class ExtraDataList
{
public:
    InventoryChanges* GetInventoryChanges();  // external: 0x164c20

    BaseExtraList _extraData;  // 00
};

class NiAVObject;
class TESObjectREFR :
    public TESForm,
    public BSHandleRefObject,
    public BSTEventSink<BSAnimationGraphEvent>,
    public IAnimationGraphManagerHolder
{
public:
    virtual void Unk_01(); virtual void Unk_02(); virtual void Unk_03(); virtual void Unk_04(); virtual void Unk_05(); virtual void Unk_06();
    virtual void Unk_07(); virtual void Unk_08(); virtual void Unk_09(); virtual void Unk_0A(); virtual void Unk_0B(); virtual void Unk_0C();
    virtual void Unk_0D(); virtual void Unk_0E(); virtual void Unk_0F(); virtual void Unk_10(); virtual void Unk_11(); virtual void Unk_12();
    virtual void Unk_13(); virtual void Unk_14(); virtual void Unk_15(); virtual void Unk_16(); virtual void Unk_17(); virtual void Unk_18();
    virtual void Unk_19(); virtual void Unk_1A(); virtual void Unk_1B(); virtual void Unk_1C(); virtual void Unk_1D(); virtual void Unk_1E();
    virtual void Unk_1F(); virtual void Unk_20(); virtual void Unk_21(); virtual void Unk_22(); virtual void Unk_23(); virtual void Unk_24();
    virtual void Unk_25(); virtual void Unk_26(); virtual void Unk_27(); virtual void Unk_28(); virtual void Unk_29(); virtual void Unk_2A();
    virtual void Unk_2B(); virtual void Unk_2C(); virtual void Unk_2D(); virtual void Unk_2E(); virtual void Unk_2F(); virtual void Unk_30();
    virtual void Unk_31(); virtual void Unk_32(); virtual void Unk_33(); virtual void Unk_34(); virtual void Unk_35(); virtual void Unk_36();
    virtual void Unk_37(); virtual void Unk_38(); virtual void Unk_39(); virtual void Unk_3A(); virtual void Unk_3B(); virtual void Unk_3C();
    virtual void Unk_3D(); virtual void Unk_3E(); virtual void Unk_3F(); virtual void Unk_40(); virtual void Unk_41(); virtual void Unk_42();
    virtual void Unk_43(); virtual void Unk_44(); virtual void Unk_45(); virtual void Unk_46(); virtual void Unk_47(); virtual void Unk_48();
    virtual void Unk_49(); virtual void Unk_4A(); virtual void Unk_4B(); virtual void Unk_4C(); virtual void Unk_4D(); virtual void Unk_4E();
    virtual void Unk_4F(); virtual void Unk_50(); virtual void Unk_51(); virtual void Unk_52(); virtual void Unk_53(); virtual void Unk_54();
    virtual void Unk_55(); virtual void Unk_56(); virtual void Unk_57(); virtual void Unk_58(); virtual void Unk_59(); virtual void Unk_5A();
    virtual void Unk_5B(); virtual void Unk_5C(); virtual void Unk_5D(); virtual void Unk_5E(); virtual void Unk_5F(); virtual void Unk_60();
    virtual void Unk_61(); virtual void Unk_62(); virtual void Unk_63(); virtual void Unk_64(); virtual void Unk_65(); virtual void Unk_66();
    virtual void Unk_67(); virtual void Unk_68(); virtual void Unk_69(); virtual void Unk_6A(); virtual void Unk_6B(); virtual void Unk_6C();
    virtual void Unk_6D(); virtual void Unk_6E(); virtual void Unk_6F();
    virtual NiAVObject* Get3D2() const;  // 70
    virtual void Unk_71(); virtual void Unk_72(); virtual void Unk_73(); virtual void Unk_74(); virtual void Unk_75(); virtual void Unk_76();
    virtual void Unk_77(); virtual void Unk_78(); virtual void Unk_79(); virtual void Unk_7A(); virtual void Unk_7B(); virtual void Unk_7C();
    virtual void Unk_7D(); virtual void Unk_7E(); virtual void Unk_7F(); virtual void Unk_80(); virtual void Unk_81(); virtual void Unk_82();
    virtual void Unk_83(); virtual void Unk_84(); virtual void Unk_85(); virtual void Unk_86(); virtual void Unk_87(); virtual void Unk_88();
    virtual void Unk_89(); virtual void Unk_8A(); virtual void Unk_8B(); virtual void Unk_8C(); virtual void Unk_8D(); virtual void Unk_8E();
    virtual void Unk_8F(); virtual void Unk_90(); virtual void Unk_91(); virtual void Unk_92(); virtual void Unk_93(); virtual void Unk_94();
    virtual void Unk_95(); virtual void Unk_96(); virtual void Unk_97(); virtual void Unk_98(); virtual void Unk_99(); virtual void Unk_9A();
    virtual void Unk_9B(); virtual void Unk_9C(); virtual void Unk_9D(); virtual void Unk_9E(); virtual void Unk_9F(); virtual void Unk_A0();
    virtual void Unk_A1();

    // Parts of a reference that a save may hold.
    enum ChangeFlag : std::uint32_t
    {
        kInventory = 1 << 5,
        kLeveledInventory = 1 << 27
    };

    // How many hold the reference.
    std::uint32_t QRefCount() const { return refCount & kRefCountMask; }

    TESActorBase* objectReference;  // 40
    std::uint8_t  unk48[0x28];      // 48
    ExtraDataList extraList;        // 70
};
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "extra list offset");
using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using ActorHandle = BSPointerHandle<Actor>;
extern const ObjectRefHandle g_nullHandle219e55c;  // data at 0x219e55c
void CreateRefHandle(ObjectRefHandle& handle, TESObjectREFR* reference);  // external: 0x17e640
void CreateRefHandle(ActorHandle& handle, Actor* actor);                  // external: 0x17e4b0

class Actor : public TESObjectREFR
{
public:
    void Function2ef830(TESForm* object, bool leftHand);  // external: 0x2ef830
    virtual void Unk_A2(); virtual void Unk_A3(); virtual void Unk_A4(); virtual void Unk_A5(); virtual void Unk_A6(); virtual void Unk_A7();
    virtual void Unk_A8(); virtual void Unk_A9(); virtual void Unk_AA(); virtual void Unk_AB(); virtual void Unk_AC(); virtual void Unk_AD();
    virtual void Unk_AE(); virtual void Unk_AF(); virtual void Unk_B0(); virtual void Unk_B1(); virtual void Unk_B2(); virtual void Unk_B3();
    virtual void Unk_B4(); virtual void Unk_B5(); virtual void Unk_B6(); virtual void Unk_B7(); virtual void Unk_B8(); virtual void Unk_B9();
    virtual void Unk_BA(); virtual void Unk_BB(); virtual void Unk_BC(); virtual void Unk_BD(); virtual void Unk_BE(); virtual void Unk_BF();
    virtual void Unk_C0(); virtual void Unk_C1(); virtual void Unk_C2(); virtual void Unk_C3(); virtual void Unk_C4(); virtual void Unk_C5();
    virtual void Unk_C6(); virtual void Unk_C7(); virtual void Unk_C8(); virtual void Unk_C9(); virtual void Unk_CA(); virtual void Unk_CB();
    virtual void Unk_CC(); virtual void Unk_CD(); virtual void Unk_CE(); virtual void Unk_CF(); virtual void Unk_D0();
    virtual void Unk_D1(TESForm* object);  // D1

    std::uint8_t unk88[0x170];  // 88
    TESRace*     race;          // 1F8
};
static_assert(offsetof(Actor, race) == 0x1F8, "race offset");

// Reads the reference the save form belongs to.
class BGSLoadFormData
{
public:
    Actor* GetActor();  // external: 0x637520
    // Whether the save holds one of these changes.
    bool HasChange(std::uint32_t flags) const { return (changeFlags & flags) != 0; }

    std::uint8_t  unk00[0x18];   // 00
    std::uint32_t changeFlags;   // 18
};
class BGSLoadGameBuffer
{
public:
    virtual ~BGSLoadGameBuffer();       // 00
    virtual std::uint8_t GetVersion();  // 01

    void LoadDataEndian(void* data, std::uint32_t size, std::uint32_t alignment);  // external: 0x637e70
    bool ReadFormID(std::uint32_t& formID);                                       // external: 0x637ab0
    std::uint32_t LoadVariableSizedValue();                                                    // external: 0x637e10
    void LoadString(BSFixedString& text);                                         // external: 0x637d20

    // Reads one plain value in the byte order of the save.
    template <class T>
    void Load(T& value)
    {
        LoadDataEndian(&value, sizeof(T), sizeof(T));
    }

    // Reads a value of the save and drops it.
    template <class T>
    void Skip()
    {
        T value;
        Load(value);
    }
    // Reads the three coordinates of a place.
    void Load(NiPoint3& value) { LoadDataEndian(&value, sizeof(NiPoint3), sizeof(float)); }

    void*         buffer;          // 08
    std::uint64_t unk10;           // 10
    std::uint32_t unk18;           // 18
    std::uint32_t unk1C;           // 1C
    std::uint32_t unk20;           // 20
    std::uint32_t bufferPosition;  // 24
};
static_assert(sizeof(BGSLoadGameBuffer) == 0x28, "BGSLoadGameBuffer size");
class BGSLoadFormBuffer : public BGSLoadGameBuffer, public BGSLoadFormData
{
public:
    // Reads a form id into the handle of that reference. True when the save holds an id that stands for no form, as
    // ReadFormID says.
    template <class T>
    bool LoadHandle(BSPointerHandle<T>& handle);

    // Reads the handle of a reference in the save and drops it.
    void SkipHandle()
    {
        ObjectRefHandle handle;
        LoadHandle(handle);
    }
    // Reads an object of the save into *object; the callback is told when it is there.
    bool LoadScriptObject(std::uint32_t index, IAnimationSetCallbackFunctor* callback, BSSpinLock* lock, void** object, bool skipLoad);  // callee at 0x7dac80
    bool LoadScriptObjectEx(std::uint32_t index, void (*callback)(std::uint32_t, void*, void*), void* data, BSSpinLock* lock, void** object, bool skipCreate);  // callee at 0x7dada0
};
static_assert(offsetof(BGSLoadFormBuffer, changeFlags) == 0x40, "change flags offset");
// Looks the reference up by its id and stores its handle; a reference nobody holds gets the null handle.
template <class T>
inline bool BGSLoadFormBuffer::LoadHandle(BSPointerHandle<T>& handle)
{
    std::uint32_t formID = 0;
    const bool    isLost = ReadFormID(formID);
    T* const      reference = TESForm::LookupByID<T>(formID);
    if (reference && reference->QRefCount() == 0) {
        handle.handle = g_nullHandle219e55c.handle;
    } else {
        BSPointerHandle<T> created;
        CreateRefHandle(created, reference);
        handle = created;
    }
    return isLost;
}

void LoadActiveEffects5bc3e0(BGSLoadFormBuffer* buffer, BSSimpleListActiveEffect* effects);  // external: 0x5bc3e0
void LoadQueuedItems7340e0(QueuedItem** items, std::uint32_t count, BGSLoadFormBuffer* buffer);  // external: 0x7340e0

// Reads a form id and looks the form up as the wanted class.
template <class T>
inline T* ReadForm(BGSLoadFormBuffer* buffer)
{
    std::uint32_t formID = 0;
    buffer->ReadFormID(formID);
    return TESForm::LookupByID<T>(formID);
}

// Reads a form id into a pointer to that form.
template <class T>
inline void LoadForm(BGSLoadFormBuffer* buffer, T*& form)
{
    std::uint32_t formID = 0;
    buffer->ReadFormID(formID);
    form = TESForm::LookupByID<T>(formID);
}

// The handle of a reference; a reference nobody holds has none.
template <class T>
inline BSPointerHandle<T> GetHandle(T* reference)
{
    BSPointerHandle<T> handle;
    if (reference && reference->QRefCount() == 0) {
        handle.handle = g_nullHandle219e55c.handle;
    } else {
        CreateRefHandle(handle, reference);
    }
    return handle;
}

// Reads a form id into one handle of an array.
template <class T>
inline void LoadHandleItem(BGSLoadFormBuffer* buffer, BSPointerHandle<T>& item)
{
    item = GetHandle(ReadForm<T>(buffer));
}

// A handle that stands for nobody until it is set.
template <class T>
struct EmptyHandle : public BSPointerHandle<T>
{
    // A handle that was never set is zero; one that was read or cleared is the null handle.
    EmptyHandle() { this->handle = 0; }
};

struct CachedValueData;
class CachedValues : public HeapObject
{
public:
    CachedValues();                            // external: 0x738640
    void LoadGame(BGSLoadFormBuffer* buffer);  // external: 0x738a90

    float                      cachedRadius;  // 00
    float                      cachedWidth;  // 04
    float                      cachedLength;  // 08
    float                      cachedForwardLength;  // 0C
    float                      cachedDPS;  // 10
    float                      cachedEyeLevel;  // 14
    float                      cachedWalkSpeed;  // 18
    float                      cachedRunSpeed;  // 1C
    float                      cachedJogSpeed;  // 20
    float                      cachedFastWalkSpeed;  // 24
    std::uint32_t              booleanValues;  // 28
    std::uint32_t              flags;  // 2C
    HeapArray<CachedValueData> actorValueCache;  // 30
    HeapArray<CachedValueData> maxActorValueCache;  // 48
};
static_assert(sizeof(CachedValues) == 0x60, "CachedValues size");
class ActorPackageData;
class TESPackage;
// What the actor is to do, and since when.
struct ActorPackage
{
    void LoadGame(BGSLoadFormBuffer* buffer);  // external: 0x6e08a0

    BSSpinLock        packageLock;            // 00
    TESPackage*       package;                // 08
    ActorPackageData* data;                   // 10
    ObjectRefHandle   target;                 // 18
    std::int32_t      currentProcedureIndex;  // 1C
    float             packageStartTime;       // 20
    std::uint32_t     modifiedPackageFlag;    // 24
    std::uint16_t     modifiedInterruptFlag;  // 28
    std::int8_t       actorPackageFlags;      // 2A
    std::int8_t       preferredSpeed;         // 2B
};
static_assert(sizeof(ActorPackage) == 0x30, "ActorPackage size");

struct EquippedObject;
using EquippedObjectArray = HeapArray<EquippedObject*>;

class DialogueResponse;
class ExtraSayToTopicInfo;
class TESQuest;
class DialogueItem : public BSIntrusiveRefCounted, public HeapObject
{
public:
    DialogueItem();                            // external: 0x5ec460
    ~DialogueItem();                           // external: 0x5ec640
    void LoadGame(BGSLoadFormBuffer* buffer);  // external: 0x5ecb90

    std::uint32_t                    unk04;            // 04
    BSSimpleList<DialogueResponse*>  responses;        // 08
    BSSimpleList<DialogueResponse*>* currentResponse;  // 18
    TESTopicInfo*                    info;             // 20
    TESTopic*                        topic;            // 28
    TESQuest*                        quest;            // 30
    TESObjectREFR*                   speaker;          // 38
    ExtraSayToTopicInfo*             extraData;        // 40
};
static_assert(sizeof(DialogueItem) == 0x48, "DialogueItem size");

// Reads parts of a path from a saved game.
class PathingStreamLoadGame : public PathingReadStream
{
public:
    explicit PathingStreamLoadGame(BGSLoadFormBuffer* buffer);  // external: 0x7abae0
    ~PathingStreamLoadGame();                                   // external: 0x7abb00

    BGSLoadFormBuffer* buffer;  // 08
};
static_assert(sizeof(PathingStreamLoadGame) == 0x10, "PathingStreamLoadGame size");
// A place the actor keeps away from for a while.
struct Data208 : public HeapObject
{
    // Lies at the origin, never expires and stands for no reference yet.
    Data208()
    {
        node.point1.x = 0.0f;
        node.point1.y = 0.0f;
        node.point1.z = 0.0f;
        node.point2.x = 0.0f;
        node.point2.y = 0.0f;
        node.point2.z = 0.0f;
        expiration = FLT_MAX;
        reference = nullptr;
        next = nullptr;
    }
    // Reads the place back from a saved game.
    void LoadGame(BGSLoadFormBuffer* buffer)
    {
        PathingStreamLoadGame stream(buffer);
        node.Read(&stream);
        buffer->LoadDataEndian(&expiration, 4, 4);
        LoadForm(buffer, reference);
    }

    BSPathingAvoidNode node;        // 00
    float              expiration;  // 24
    TESObjectREFR*     reference;   // 28
    Data208*           next;        // 30
};
static_assert(sizeof(Data208) == 0x38, "Data208 size");

struct DetectionEvent : public HeapObject
{
    // Starts out as an event that never happened.
    DetectionEvent() { Clear(); }

    // Forgets the event.
    void Clear()
    {
        actionValue = 0;
        location = g_zeroPoint331c458;
        timeStamp = AITimeStamp();
        ref.handle = g_nullHandle219e55c.handle;
    }
    // Reads the event back from a saved game.
    void LoadGame(BGSLoadFormBuffer* buffer)
    {
        buffer->LoadDataEndian(&actionValue, 4, 4);
        buffer->LoadDataEndian(&location, 12, 4);
        timeStamp.LoadGame(buffer);
        buffer->LoadHandle(ref);
    }

    std::uint32_t   actionValue;  // 00
    NiPoint3        location;     // 04
    AITimeStamp     timeStamp;    // 10
    EmptyHandle<TESObjectREFR> ref;  // 14
};
static_assert(sizeof(DetectionEvent) == 0x18, "DetectionEvent size");

struct QueuedDialogueType : public HeapObject
{
    // Asks for nothing yet.
    QueuedDialogueType() : type(0), priority(0), topic(nullptr), topicInfo(nullptr) {}
    // Reads the greeting back from a saved game.
    void LoadGame(BGSLoadFormBuffer* buffer)
    {
        buffer->LoadDataEndian(&type, 4, 4);
        buffer->LoadDataEndian(&priority, 4, 4);
        LoadForm(buffer, topic);
        LoadForm(buffer, topicInfo);
    }

    std::uint32_t type;       // 00
    std::uint32_t priority;   // 04
    TESTopic*     topic;      // 08
    TESTopicInfo* topicInfo;  // 10
};

class ActorKnowledge : public HeapObject
{
public:
    ActorKnowledge();                                      // external: 0x7c3a80
    virtual ~ActorKnowledge();                             // 00
    virtual void DeleteThis();                             // 01
    void LoadGame(BGSLoadFormBuffer* buffer);              // external: 0x7c4190
    void AddListener(DetectionListener* listener);         // external: 0x7c42d0
    // Whether one of these flags is set.
    bool HasFlag(std::uint32_t flag) const { return (flags & flag) != 0; }
    // Whether a listener belongs to the saved knowledge.
    bool HasListener() const { return HasFlag(2); }
    // Counts one more holder; the count is shared across threads.
    void IncRefCount() { _InterlockedIncrement(&refCount); }
    // Counts one holder less and deletes the object with the last one.
    void DecRefCount()
    {
        // the count is shared across threads
        const long count = _InterlockedDecrement(&refCount);
        if (count == 0) {
            DeleteThis();
        }
    }

    long          refCount;     // 08
    std::uint8_t  unk0C[0x34];  // 0C
    std::uint32_t flags;        // 40
    std::uint32_t unk44;        // 44
};
static_assert(sizeof(ActorKnowledge) == 0x48, "ActorKnowledge size");
struct KnowledgeEntry
{
    std::uint32_t             formID;     // 00
    NiPointer<ActorKnowledge> knowledge;  // 08
};
// Whether an entry belongs after the pivot: the smallest form id comes first.
struct KnowledgeOrder
{
    // Whether an entry belongs behind the pivot.
    bool operator()(const KnowledgeEntry& value, const KnowledgeEntry& pivot) const { return value.formID > pivot.formID; }
};
template <>
bool HeapArray<KnowledgeEntry>::SetSize(std::uint32_t a_size);  // callee at 0x71fb50


// One animation set of an actor.
struct AnimationSetEntry
{
    void*             object;   // 00, the request while the set is loading
    ObjectArray734e10 objects;  // 08, what was loaded
};
class AIProcess;

struct ActionOutput
{
    ActionOutput();  // external: 0x23fea0

    BSFixedString      animEvent;        // 00
    BSFixedString      targetAnimEvent;  // 08
    std::int32_t       result;           // 10
    std::uint32_t      unk14;            // 14
    TESIdleForm*       sequence;         // 18
    const TESIdleForm* animObjIdle;      // 20
    std::uint32_t      sequenceIndex;    // 28
    std::uint32_t      unk2C;            // 2C
};
class BGSActionData : public ActionInput, public ActionOutput
{
public:
    BGSActionData(ACTIONPRIORITY priority, TESObjectREFR* source, BGSAction* action, TESObjectREFR* target) :
        ActionInput(priority, source, action, target),
        flags(0)
    {}
    // Has nothing of its own to release.
    ~BGSActionData() override {}  // 00

    std::uint32_t flags;  // 58
    std::uint32_t unk5C;  // 5C
};
class TESActionData : public BGSActionData
{
public:
    TESActionData(ACTIONPRIORITY priority, TESObjectREFR* source, BGSAction* action, TESObjectREFR* target) :
        BGSActionData(priority, source, action, target)
    {}
};
static_assert(sizeof(TESActionData) == 0x60, "TESActionData size");
BGSAction* GetDefaultAction154440(std::uint32_t index);  // external: 0x154440

// Holds one reference to a game object. The class of the same name in the merged script header that its label line
// names counts through AddRef and Release, which the TESObjectREFR included here does not have.
template <class T>
class ReferencePtr
{
public:
    // Takes a reference of its own to the object of another holder. ActionInput declares that holder as a plain pointer.
    explicit ReferencePtr(T* const& a_rhs) : ptr(a_rhs)
    {
        Attach(a_rhs);
    }
    // Gives the reference back.
    ~ReferencePtr()
    {
        if (ptr) {
            ptr->DecRefCount();
        }
    }

private:
    // Counts this holder and keeps the object; a new holder has nothing to let go of.
    void Attach(T* a_ptr)
    {
        if (a_ptr) {
            a_ptr->IncRefCount();
        }
        ptr = a_ptr;
    }

    T* ptr;  // 00
};
// Runs a stored action once the animation set is loaded.
class ActionSetCallback : public IAnimationSetCallbackFunctor
{
public:
    ActionSetCallback(AIProcess* owner, const TESActionData& action, AnimationSetEntry* animationSets, const std::uint32_t& index, bool* done) :
        process(owner), source(action.source), target(action.target), animEvent(action.animEvent), targetAnimEvent(action.targetAnimEvent),
        idle(action.animObjIdle), entry(&animationSets[kActionSet]), actionIndex(index), finished(done)
    {}
    ~ActionSetCallback() override;
    void Unk_01() override;

    AIProcess*         process;          // 10
    ReferencePtr<TESObjectREFR> source;           // 18
    ReferencePtr<TESObjectREFR> target;           // 20
    BSFixedString      animEvent;        // 28
    BSFixedString      targetAnimEvent;  // 30
    const TESIdleForm* idle;             // 38
    AnimationSetEntry* entry;            // 40
    std::uint32_t      actionIndex;      // 48
    bool*              finished;         // 50
};
static_assert(sizeof(ActionSetCallback) == 0x58, "ActionSetCallback size");
// Sends an event to the actor once the animation set is loaded.
class EventSetCallback : public IAnimationSetCallbackFunctor
{
public:
    // Keeps the actor and the name of the event.
    EventSetCallback(Actor* target, const BSFixedString& event) : actor(target), animEvent(event) {}
    ~EventSetCallback() override;
    void Unk_01() override;

    Actor*        actor;      // 10
    BSFixedString animEvent;  // 18
};
static_assert(sizeof(EventSetCallback) == 0x20, "EventSetCallback size");
class WeaponAnimationLoadedCallback : public IAnimationSetCallbackFunctor
{
public:
    WeaponAnimationLoadedCallback(AIProcess* process, Actor* actor, AnimationSetEntry* entry);  // external: 0x734270
    ~WeaponAnimationLoadedCallback() override;
    void Unk_01() override;

    AIProcess*         process;  // 10
    Actor*             actor;    // 18
    AnimationSetEntry* entry;    // 20
};
static_assert(sizeof(WeaponAnimationLoadedCallback) == 0x28, "WeaponAnimationLoadedCallback size");


struct ReanimateData
{
    // Reads the caster and the spell back from a saved game.
    void LoadGame(BGSLoadFormBuffer* buffer)
    {
        buffer->LoadHandle(caster);
        LoadForm(buffer, spell);
    }

    ActorHandle caster;  // 0
    MagicItem*  spell;   // 8
};

class BGSSaveLoadGame
{
public:
    void Function617dd0(std::uint32_t kind, BGSLoadFormBuffer* buffer, bool unknown);  // external: 0x617dd0
};
extern BGSSaveLoadGame* gBGSSaveLoadGame;
extern float            g_essentialDownTime20a9aa0;
extern float            g_deltaTime3275608;

struct MiddleLowProcessData
{
    float hourPackageEvaluated;  // 000
};

// Which parts of an actor's model are to be built again.
enum RESET_3D_FLAGS : std::uint8_t
{
    kModel = 1 << 0
};
struct MiddleHighProcessData
{
    void Function7338f0();  // external: 0x7338f0

    std::uint8_t unk000[0x58];  // 000
    ActorPackage runOncePackage;  // 058
    HeapArray<EmptyHandle<Actor>> deadDetectList;  // 088
    std::uint8_t unk0A0[0x34];  // 0A0
    NiPoint3 furniturePathPoint;  // 0D4
    NiPoint3 lastSeenPosition;  // 0E0
    ActorHandle bleedoutAttacker;  // 0EC
    std::uint32_t wardState;  // 0F0
    std::uint8_t unk0F4[0x94];  // 0F4
    QueuedItem* itemstoEquipUnequip;  // 188
    std::uint8_t unk190[0x10];  // 190
    BSSimpleListActiveEffect* activeEffects;  // 1A0
    std::uint8_t unk1A8[0x10];  // 1A8
    HeapArray<AnimationSetEntry> animationSets;  // 1B8
    std::uint8_t unk1D0[0x18];  // 1D0
    BSSpinLock animationSetLock;  // 1E8
    BSTSmartPointer<IAnimationSetCallbackFunctor> weaponSetCallback;  // 1F0
    std::uint16_t leftWeaponType;  // 1F8, the types the weapon set was loaded for
    std::uint16_t rightWeaponType;  // 1FA
    std::uint8_t unk1FC[0x4];  // 1FC
    std::uint32_t unk200;  // 200
    std::uint8_t unk204[0x4];  // 204
    ObjectRefHandle occupiedFurniture;  // 208
    std::uint8_t unk20C[0x4];  // 20C
    TESIdleForm* unk210;  // 210
    ActorHandle commandingActor;  // 218
    std::uint8_t unk21C[0x4];  // 21C
    InventoryEntryData* leftHand;  // 220
    TESIdleForm* furnitureIdle;  // 228
    BSTSmartPointer<IAnimationSetCallbackFunctor> unk230;  // 230
    std::uint8_t unk238[0x8];  // 238
    MagicItem* currentPackageSpell;  // 240
    std::uint8_t unk248[0x18];  // 248
    InventoryEntryData* rightHand;  // 260
    InventoryEntryData* bothHands;  // 268
    std::uint8_t unk270[0x10];  // 270
    TESIdleForm* lastIdlePlayed;  // 280
    std::uint8_t unk288[0x8];  // 288
    std::uint32_t unk290;  // 290
    std::uint32_t currentFurnitureSubgraphID;  // 294
    float unk298;  // 298
    float unk29C;  // 29C
    float unk2A0;  // 2A0
    float unk2A4;  // 2A4
    std::uint8_t unk2A8[0x8];  // 2A8
    float unk2B0;  // 2B0
    float bleedoutRate;  // 2B4
    float unk2B8;  // 2B8
    float maximumWardPower;  // 2BC
    float unk2C0;  // 2C0
    std::uint8_t unk2C4[0x4];  // 2C4
    float alphaMult;  // 2C8
    float scriptRefractPower;  // 2CC
    std::uint8_t unk2D0[0x10];  // 2D0
    std::uint32_t unk2E0;  // 2E0
    std::uint32_t reservationSlot;  // 2E4
    std::uint32_t currentFurnitureMarkerID;  // 2E8
    std::uint8_t unk2EC[0xC];  // 2EC
    std::uint32_t unk2F8;  // 2F8
    std::uint8_t unk2FC[0x4];  // 2FC
    std::uint32_t unk300;  // 300
    std::uint8_t unk304[0x4];  // 304
    std::uint16_t unk308;  // 308
    std::uint8_t unk30A[0x6];  // 30A
    bool unk310;  // 310
    std::uint8_t update3DModel;  // 311
    bool unk312;  // 312
    bool unk313;  // 313
    bool unk314;  // 314
    bool unk315;  // 315
    std::uint8_t unk316[0x5];  // 316
    bool pickPocketed;  // 31B
    bool summonedCreature;  // 31C
    std::uint8_t unk31D[0x1];  // 31D
    bool unk31E;  // 31E
    bool unk31F;  // 31F
    bool unk320;  // 320
    bool unk321;  // 321
    bool beenAttacked;  // 322
    std::uint8_t unk323[0x1];  // 323
    bool doNoDamage;  // 324
    bool soulTrapped;  // 325
    std::uint8_t unk326[0x1];  // 326
    bool unk327;  // 327
    std::uint8_t unk328[0x1];  // 328
    bool preventCombat;  // 329
    bool unk32A;  // 32A
    bool isFleeing;  // 32B
    std::uint8_t unk32C[0x1];  // 32C
    bool hostileGuard;  // 32D
    bool unk32E;  // 32E
    bool unk32F;  // 32F
    bool unk330;  // 330
    std::uint8_t unk331[0x1];  // 331
    bool inDeferredKill;  // 332
    std::uint8_t unk333[0x5];  // 333
};
static_assert(sizeof(MiddleHighProcessData) == 0x338, "MiddleHighProcessData size");

struct HighProcessData
{
    std::uint32_t voiceState;  // 000
    std::uint8_t unk004[0x4];  // 004
    TESShout* currentShout;  // 008
    std::uint32_t currentShoutVariation;  // 010
    float voiceTimeElapsed;  // 014
    float voiceRecoveryTime;  // 018
    float healthRegenDelay;  // 01C
    float staminaRegenDelay;  // 020
    float magickaRegenDelay;  // 024
    std::uint8_t unk028[0xB0];  // 028
    ObjectRefHandle lastExtDoorActivated;  // 0D8
    std::uint8_t unk0DC[0x4];  // 0DC
    ReanimateData reanimateData;  // 0E0
    std::uint8_t unk0F0[0x40];  // 0F0
    std::uint32_t fadeState;  // 130
    float fadeAlpha;  // 134
    TESObjectREFR* fadeTrigger;  // 138
    ObjectRefHandle headTrackTarget[6];  // 140
    bool headTracked[6];  // 158
    std::uint8_t unk15E[0x2];  // 15E
    float headTrackTargetTimer;  // 160
    std::uint8_t unk164[0x14];  // 164
    ObjectRefHandle lastTarget;  // 178
    ObjectRefHandle pathLookAtTarget;  // 17C
    std::uint8_t unk180[0x60];  // 180
    float unk1E0;  // 1E0
    std::uint8_t unk1E4[0x10];  // 1E4
    AITimeStamp bumpTimer;  // 1F4
    AITimeStamp unk1F8;  // 1F8
    std::uint32_t bumpedState;  // 1FC
    float takeBackTimer;  // 200
    std::uint8_t unk204[0x4];  // 204
    Data208* unk208;  // 208
    float avoidWaitTimer;  // 210
    std::uint8_t unk214[0xC];  // 214
    HeapArray<KnowledgeEntry> knowledgeArray;  // 220
    std::uint8_t unk238[0x8];  // 238
    HeapArray<QueuedDialogueType*> queueofGreetings;  // 240
    NiPointer<BGSAttackData> attackData;  // 258
    std::uint8_t unk260[0x10];  // 260
    TESTopicInfo* unk270;  // 270
    std::uint8_t unk278[0x18];  // 278
    float unk290;  // 290
    float unk294;  // 294
    float unk298;  // 298
    float clearTalkToListTimer;  // 29C
    float maxAlpha;  // 2A0
    float unk2A4;  // 2A4
    float unk2A8;  // 2A8
    float unk2AC;  // 2AC
    float checkToTalkTimer;  // 2B0
    std::uint32_t unk2B4;  // 2B4
    std::uint8_t unk2B8[0x8];  // 2B8
    float unk2C0;  // 2C0
    float unk2C4;  // 2C4
    float unk2C8;  // 2C8
    float unk2CC;  // 2CC
    std::uint8_t unk2D0[0xA];  // 2D0
    std::uint16_t unk2DA;  // 2DA
    NiPoint3 leftWeaponLastPos;  // 2DC
    NiPoint3 rightWeaponLastPos;  // 2E8
    ObjectRefHandle greetActor;  // 2F4
    float soundDelay;  // 2F8
    std::uint8_t unk2FC[0x18];  // 2FC
    float greetingTimer;  // 314
    float exclusiveTimer;  // 318
    float idleTimer;  // 31C
    float detectGreetTimer;  // 320
    float breathTimer;  // 324
    float voiceTimer;  // 328
    float dyingTimer;  // 32C
    std::uint8_t unk330[0x10];  // 330
    float awarePlayerTimer;  // 340
    std::uint8_t unk344[0x4];  // 344
    TESIdleForm* currentProcessIdle;  // 348
    ObjectRefHandle idleTarget;  // 350
    std::uint8_t unk354[0x4];  // 354
    TESPackage* unk358;  // 358
    BSTSmartPointer<DialogueItem> greetTopic;  // 360
    float unk368;  // 368
    ActorHandle unk36C;  // 36C
    std::uint8_t unk370[0x8];  // 370
    float unk378;  // 378
    std::uint8_t unk37C[0x14];  // 37C
    std::uint32_t numberGuardsPursuing;  // 390
    float reEquipArmorTimer;  // 394
    std::uint8_t unk398[0x8];  // 398
    float detectionModifier;  // 3A0
    float detectionModifierTimer;  // 3A4
    float lightLevel;  // 3A8
    std::uint8_t unk3AC[0x4];  // 3AC
    AITimeStamp unk3B0;  // 3B0
    std::uint8_t unk3B4[0x4];  // 3B4
    Entry246fe0* lipSynchAnim;  // 3B8
    float unk3C0;  // 3C0
    std::uint8_t unk3C4[0xC];  // 3C4
    std::uint32_t unk3D0;  // 3D0
    std::uint8_t unk3D4[0x4];  // 3D4
    DetectionEvent* actorsGeneratedDetectionEvent;  // 3D8
    DetectionListener* detectionListener;  // 3E0
    AITimer unk3E8;  // 3E8
    std::uint8_t unk3F0[0x8];  // 3F0
    std::uint16_t unk3F8;  // 3F8
    std::uint16_t unk3FA;  // 3FA
    std::uint8_t unk3FC[0x34];  // 3FC
    BSTSmartPointer<IAnimationSetCallbackFunctor> unk430;  // 430
    std::uint8_t unk438[0x10];  // 438
    std::uint16_t unk448;  // 448
    std::uint16_t unk44A;  // 44A
    std::uint16_t unk44C;  // 44C
    bool unk44E;  // 44E
    bool unk44F;  // 44F
    bool unk450;  // 450
    bool unk451;  // 451
    std::uint8_t unk452[0x2];  // 452
    bool greetingPlayer;  // 454
    bool unk455;  // 455
    std::uint8_t unk456[0x1];  // 456
    bool detectAlert;  // 457
    std::uint8_t unk458[0x1];  // 458
    bool inCommandState;  // 459
    bool unk45A;  // 45A
    bool unk45B;  // 45B
    bool unk45C;  // 45C
    bool unk45D;  // 45D
    std::uint8_t unk45E[0x1];  // 45E
    bool isDualCasting;  // 45F
    bool getPlantedExplosive;  // 460
    bool approachingAutoTeleportDoor;  // 461
    bool arrested;  // 462
    bool unk463;  // 463
    bool unk464;  // 464
    bool unk465;  // 465
    bool unk466;  // 466
    bool unk467;  // 467
    std::uint8_t unk468[0x1];  // 468
    bool unk469;  // 469
    bool unk46A;  // 46A
    bool deathDialogue;  // 46B
    bool fistsDrawn;  // 46C
    bool unk46D;  // 46D
    bool unk46E;  // 46E
    bool allowRotation;  // 46F
    bool doorActivated;  // 470
    bool unk471;  // 471
    bool aggroRadiusStarted;  // 472
    std::uint8_t unk473[0x5];  // 473
};
static_assert(sizeof(HighProcessData) == 0x478, "HighProcessData size");

class AIProcess
{
public:
    // Reads the state of the process back from a saved game.
    // The CrashLogger PDB knows only the name of it; its entry has no parameters.
    void LoadGame(Actor& actor, BGSLoadFormBuffer* buffer);  // compared: 0x6f9370
    bool Function6f2c20(Actor* actor, bool arg2);  // compared: 0x6f2c20
    TESForm* GetEquippedLeftHand() const;  // callee at 0x6eb4a0
    TESForm* GetEquippedRightHand() const;  // callee at 0x6eb4b0
    void AddEquippedObject6eb1a0(TESForm* object, BGSEquipSlot* slot);  // external: 0x6eb1a0
    bool SetEquippedHandItemEntry(InventoryEntryData* entry, bool inLeftHand);  // external: 0x720ba0
    void SetEquippedHandItem(InventoryEntryData* entry, bool leftHand, NiAVObject* model);  // external: 0x720740
    void Function720cd0(InventoryEntryData* entry);  // external: 0x720cd0
    bool SetupSpecialIdle(Actor* actor, std::uint32_t action, TESIdleForm* idle, bool checkConditions, bool skipStop, TESObjectREFR* idleTarget);  // external: 0x6f0a20

    // Whether the animation still waits in a queue.
    static bool IsWaiting(const Entry246fe0* anim)
    {
        const std::uint32_t state = anim->state & 0x70000000;
        return state == 0x10000000 || state == 0x20000000;
    }
    // Whether the actor has a lip animation that still waits.
    bool IsLipSynching() const { return high && high->lipSynchAnim && IsWaiting(high->lipSynchAnim); }
    // Ends the lip animation. For an actor whose race has no face of its own, the lip targets of the race are set back to
    // zero first. The actor may be null: then only the animation is ended.
    // own body at 0x6f6130
    void ClearLipAnim(Actor* actor)
    {
        if (high) {
            if (high->lipSynchAnim && actor) {
                TESRace* race = actor->race;
                if (!race->HasFaceGenHead()) {
                    high->unk3C0 += g_deltaTime3275608;
                    for (std::uint32_t i = race->phonemeTargets.QSize(); i > 0; --i) {
                        BSFixedString name(race->phonemeTargets[i - 1]);
                        actor->SetGraphVariableFloat(name, 0.0f);
                    }
                }
            }
            if (high->lipSynchAnim) {
                Entry246fe0* anim = high->lipSynchAnim;
                high->lipSynchAnim = nullptr;
                Function246fe0(anim);
            }
        }
    }
    // The callback that waits for the animations of a set. The sets of the weapon, the action and the event can have one;
    // for every other set, and when nobody waits, the answer is null.
    IAnimationSetCallbackFunctor* GetSetCallback(std::uint32_t set) const
    {
        if (set == kWeaponSet) {
            return middleHigh->weaponSetCallback.get();
        }
        if (set == kActionSet) {
            return high->unk430.get();
        }
        if (set == kEventSet) {
            return middleHigh->unk230.get();
        }
        return nullptr;
    }
    // The handle of the idle's target, or the null handle without a high process.
    ObjectRefHandle GetIdleTarget() const
    {
        return high ? high->idleTarget : g_nullHandle219e55c;
    }

    MiddleLowProcessData* middleLow;  // 000
    MiddleHighProcessData* middleHigh;  // 008
    HighProcessData* high;  // 010
    ActorPackage currentPackage;  // 018
    float hourLastProcessed;  // 048
    float dateLastProcessed;  // 04C
    CachedValues* cachedValues;  // 050
    std::uint32_t numberItemsActivate;  // 058
    std::uint8_t unk05C[0x14];  // 05C
    BSSimpleList<TESObjectREFR*> genericLocations;  // 070
    std::uint8_t unk080[0x10];  // 080
    float essentialDownTimer;  // 090
    float deathTime;  // 094
    float trackedDamage;  // 098
    std::uint8_t unk09C[0x4];  // 09C
    EquippedObjectArray equippedForms;  // 0A0
    std::uint8_t unk0B8[0x38];  // 0B8
    TESForm* equippedObjects[2];  // 0F0
    TESBoundObject* unk100;  // 100
    AITimer unk108;  // 108
    std::uint8_t unk110[0x10];  // 110
    BGSListForm* unk120;  // 120
    TESTopic* unk128;  // 128
    std::uint8_t unk130[0x4];  // 130
    std::uint16_t unk134;  // 134
    std::uint8_t lowProcessFlags;  // 136
    std::uint8_t unk137[0x1];  // 137
    bool skippedTimeStampForPathing;  // 138
    bool ignoringCombat;  // 139
    std::uint8_t unk13A[0x6];  // 13A
};
static_assert(sizeof(AIProcess) == 0x140, "AIProcess size");

// Exchanges two entries through a buffer of the size of one entry.
inline void SwapKnowledge(KnowledgeEntry& first, KnowledgeEntry& second)
{
    const std::uint32_t size = sizeof(KnowledgeEntry);
    std::uint8_t        buffer[size];
    Unlockce0f40::Functionce0f40(&first, &second, buffer, size);
}

// Splits the range around its first entry and returns where that entry ends up.
template <class Order>
inline std::uint32_t PartitionKnowledge(HeapArray<KnowledgeEntry>& entries, Order&& isAfter, std::uint32_t first, std::uint32_t last)
{
    std::uint32_t         low = first;
    std::uint32_t         high = last;
    const KnowledgeEntry& pivot = entries[first];
    while (low < high) {
        while (low < high && isAfter(entries[high], pivot)) {
            --high;
        }
        while (low < high && !isAfter(entries[low], pivot)) {
            ++low;
        }
        if (low < high) {
            SwapKnowledge(entries[low], entries[high]);
        }
    }
    SwapKnowledge(entries[first], entries[high]);
    return high;
}

// Orders the entries from first to last by form id: splits the range and calls itself for both parts.
template <class Order>
inline void SortKnowledge71a980(HeapArray<KnowledgeEntry>& entries, Order&& order, std::uint32_t first, std::uint32_t last)
{
    if (first < last) {
        const std::uint32_t middle = PartitionKnowledge(entries, std::forward<Order>(order), first, last);
        if (middle > 0) {
            SortKnowledge71a980(entries, order, first, middle - 1);
        }
        if (middle < entries.iSize - 1) {
            SortKnowledge71a980(entries, order, middle + 1, last);
        }
    }
}

// Orders all entries by form id.
inline void SortKnowledge(HeapArray<KnowledgeEntry>& entries)
{
    const std::uint32_t count = entries.iSize;
    if (count > 1) {
        SortKnowledge71a980(entries, KnowledgeOrder(), 0, count - 1);
    }
}
