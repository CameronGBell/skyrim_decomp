// Source exposure: mixed (sibling source; community declarations; CrashLogger PDB names; run-time type information; 2013 symbol map names; merged units of this project; the pinned image listing).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Main::ReloadFormData, Main::ClearResetRequest, BGSSaveLoadGame::GetChangesAllowed, BGSSaveLoadGame::SetChangesBlocked and DetachPlayer3D, from the sibling file below; BSSpinLock::TryLock, BSSpinLock::Unlock and TESObjectREFR::Clear3D, from the merged skyrim_shared/refs/TESObjectREFR_17fcd0.h and its .cpp
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d30000_b_f4.cpp:687 (Main::PerformGameReset), :674 (DetachPlayer3D), :558 (ClearResetRequest), :390 (GetChangesAllowed), :395 (SetChangesBlocked)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140c90990.cpp:130 resembles BSSpinLock::TryLock (named by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140460000_6_o2.cpp:455 resembles BSSpinLock::Unlock (named by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Main, PlayerCharacter, Character, Actor, TESObjectREFR, TESForm, TESObjectCELL, BGSSaveLoadManager, IOManager, BSTaskManager, GarbageCollector, NavMeshObstacleManager, BSMusicManager, MenuTopicManager, SkyrimVM, TES, ICellAttachDetachEventSource, BSTSingletonExplicit, CellAttachDetachEvent, BSGamerProfileEvent, BSGamepadEvent, BSSystemEvent, BSSystemUtility, DetectSignOut, MovementAvoidBoxEventAdapter, CharacterCollisionMessagePlayerAdapter, SceneGraph, BSSceneGraph, BSScript::IFreezeQuery, BSScript::IStackCallbackSaveInterface, BSScript::StatsEvent, SkyrimScript::StatsEvent, MenuOpenCloseEvent, BSResource::ArchiveStreamOpenedEvent, NiAVObject, NiNode, BSWin32SystemUtility, PlayerCamera, TESCamera, TESFullName, BSCullingProcess, Sky, BGSMaterialObject, BGSLocation: EXE_RTTI STANDIN; partial views, bases and slots only as far as they are used here
// Main::ReloadFormData, Main::CreatePlayer, Main::SetupPlayerBaseForm, TESForm::InitializeFormDataStructures, KillAll, CloseAllTES, CompileFiles, Freeze, ToggleLoadingMenu: CRASHLOGGER_PDB(59818@2026.10.24)
// TESActivateEvent, TESActiveEffectApplyRemoveEvent, TESActorLocationChangeEvent, TESBookReadEvent, TESCellAttachDetachEvent, TESCellFullyLoadedEvent, TESCombatEvent, TESContainerChangedEvent, TESDeathEvent, TESDestructionStageChangedEvent, TESEnterBleedoutEvent, TESEquipEvent, TESFormDeleteEvent, TESFurnitureEvent, TESGrabReleaseEvent, TESHitEvent, TESInitScriptEvent, TESLoadGameEvent, TESLockChangedEvent, TESMagicEffectApplyEvent, TESMagicWardHitEvent, TESMoveAttachDetachEvent, TESObjectLoadedEvent, TESObjectREFRTranslationEvent, TESOpenCloseEvent, TESPackageEvent, TESPerkEntryRunEvent, TESQuestInitEvent, TESQuestStageEvent, TESResetEvent, TESResolveNPCTemplatesEvent, TESSceneEvent, TESSceneActionEvent, TESScenePhaseEvent, TESSellEvent, TESSpellCastEvent, TESTopicInfoEvent, TESTrackedStatsEvent, TESTrapHitEvent, TESTriggerEvent, TESTriggerEnterEvent, TESTriggerLeaveEvent, TESUniqueIDChangeEvent, TESSwitchRaceCompleteEvent, TESAmiiboTouchEvent, TESAmiiboForcedStopDetectionEvent, TESPlayerBowShotEvent, TESFastTravelEndEvent: EXE_RTTI; only named
// BGSSaveLoadGame, TESDataHandler, ProcessLists, VATS, Calendar, TESWaterSystem, BGSTerrainManager, TaskQueueInterface, InterfaceStrings, ActorValueList, BSAudioManager, BSSpinLock, BSTEventSource, PlayerSkills, TESFileContainer, TESFile, BSStaticArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views
// TESForm::ReleaseFormDataStructures: SYMBOLS(tesv-2013-map); as in the merged skyrim_shared/forms/TESForm_1e3350.h
// owningThread, lockCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); without the leading underscore, as in the merged bscore/BSSpinLock.h
// TryLock: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged skyrim_shared/refs/TESObjectREFR_17fcd0.h
// BSPathManager, MovementNavmeshBoundsManager: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0) STANDIN; partial views
// lock, ResetWeather, flags, a_root, sinks, pendingRegisters, pendingUnregisters, notifying, quitGame, resetGame, fullReset, gameActive, onIdle, reloadContent, parentCell, skills, parent, children, target, attacker, loadWaitSpinner, DetachChild2, InitializeDataComponent, ClearDataComponent, CopyComponent, GetFullNameLength, GetFullName, fullName, a_rhs, Get3D1, Set3D, array, sourceFiles, formFlags, formID, inGameFormFlags, formType, SetCameraRoot, AddEventSink, RemoveEventSink, GetSingleton, Unlock, ProcessEvent, a_event, a_firstPerson, a_object, a_queue3DTasks, a_child, a_sink, a_location: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ClearResetRequest, GetChangesAllowed, SetChangesBlocked, DetachPlayer3D, RevertAllChanges, ChangeProcessLevelTempList, ProcessInitPackageLocationsQueue, UpdateAutoCalcNPCs, UnloadAll, PurgeBufferedCells, ClearAllCells, CleanupTemporaryParticleCache, ClearData, CancelMasterFileLoads, ResumeMasterFileLoads, CancelCurrentPathsAndPause, Resume, QInstance, LoadQueuedPriority, StopLowHealthIMod, ClearLowHealthIMod, Show1stPerson, InitScripts, FlushQueues, GetCacheEnabled, DisableWaterSystem, RemoveAllPendingOperations, DetachAllChildren, ClearAllObstacles, RemoveReference: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the names stand at the same place in the body there, some written with other prefixes
// g_snowLODMaterial31eea88, g_snowLODMaterialHD31eea90, g_ashLODMaterial31eea98, g_ashLODMaterialHD31eeaa0, ClearCollectedGeometry, ResetCellTracking, ClearSlot160, ClearSlots, ClearSlot170, ReleaseDeferredObjects, SetCaching, ReturnToMainMenu, GetProcessUtility, InstalledContent, a_tryOnly, a_release, a_hide: GUESS(low); as in the merged units of these functions and globals
// Objecf2c0: GUESS(low) STANDIN; an object without known members, only its one call is declared
// BSTransformDeltaEvent, bhkCharacterMoveFinishEvent: EXE_RTTI; only named
// BSFixedString, BaseFormComponent, NiObjectNET, AsNode, IAnimationGraphManagerHolder, MagicTarget, ActorValueOwner, ActorState, IPostAnimationChannelUpdateFunctor, BSHandleRefObject, NiPointer: from the included headers, labelled there
// AutoMemContext: from bscore/AutoMemContext.h; BSTEventSink, BSEventNotifyControl: from bscore/BSTEventSink.h; BSTSingletonSDM, singleton: from bscore/BSTSingletonSDM.h; PathManagerPositionPlayerAdapter, PlayerSleepWaitMovementControllerAdapter, PositionPlayerEvent, TESSleepStartEvent, TESSleepStopEvent: from skyrim/ai/PathManagerPositionPlayerAdapter_1796310.h; labelled there
// GetCurrentThreadId, _mm_lfence, _mm_sfence, _mm_mfence, _InterlockedIncrement, _InterlockedDecrement, _InterlockedCompareExchange: OBSERVED
// signedOut, Clear3D, positionEvents, childCount, threadID, acquired: GUESS(low)
// changesAllowed, wasOnIdle, camera, node, PointerList, entries, capacity, count, detectSignOut, vats, context, caching, root, skillList, i, a_source, a_reference, a_menu, a_type, a_value, a_open, a_arg1, a_arg3, a_arg4, a_flag, a_flag1, a_flag2, a_force, a_priority, a_milliseconds, a_blocked, a_list: GUESS(low)
// Function*, Slot*, unk*, g_*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include <new>

#include "../bscore/AutoMemContext.h"
#include "../bscore/BSTEventSink.h"
#include "../bscore/BSTSingletonSDM.h"
#include "../bscore/BSFixedString.h"
#include "../declarations/BaseFormComponent.h"
#include "../declarations/NiObjectNET.h"
#include "../gamebryo/nianimation/IAnimationGraphManagerHolder_194880.h"
#include "../skyrim/ai/PathManagerPositionPlayerAdapter_1796310.h"
#include "../skyrim_shared/actors/ActorState_73c5c0.h"
#include "../skyrim_shared/refs/BSPointerHandleLookup.h"

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

class BSGamepadEvent;
class BSTransformDeltaEvent;
class bhkCharacterMoveFinishEvent;
struct BSGamerProfileEvent;
struct CellAttachDetachEvent;
struct BSSystemEvent;
class BGSLocation;
class NiNode;
class TESFile;
template <class T>
class BSStaticArray;

// A recursive spin lock.
// RULE-EXCEPTION: R1, the merged bscore/BSSpinLock.h has no TryLock, which is expanded in the compared function.
class BSSpinLock
{
public:
    // Takes the lock if it is free or already held by this thread.
    bool TryLock()
    {
        const std::uint32_t threadID = GetCurrentThreadId();
        _mm_lfence();  // the owner is read after the thread id
        if (owningThread == threadID) {
            _InterlockedIncrement(&lockCount);  // one more hold
            return true;
        }
        const bool acquired = _InterlockedCompareExchange(&lockCount, 1, 0) == 0;  // take the free lock atomically
        if (acquired) {
            owningThread = threadID;
            _mm_sfence();  // the owner is visible before later stores
        }
        return acquired;
    }

    // Gives one hold of the owning thread back.
    void Unlock()
    {
        _mm_lfence();  // the owner is read after everything before it
        const std::uint32_t threadID = GetCurrentThreadId();
        if (owningThread == threadID) {
            if (lockCount == 1) {
                owningThread = 0;
                _mm_mfence();  // the cleared owner is visible before the lock is free
                _InterlockedCompareExchange(&lockCount, 0, 1);  // free the lock atomically
            } else {
                _InterlockedDecrement(&lockCount);  // one hold less
            }
        }
    }

    std::uint32_t owningThread;  // 00
    long          lockCount;     // 04
};

// A growing list of pointers.
struct PointerList
{
    void**        entries;   // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t count;     // 10
    std::uint32_t unk14;     // 14
};

// The sinks of one kind of event; only the two calls made here are declared.
template <class Event>
class BSTEventSource
{
public:
    void AddEventSink(BSTEventSink<Event>* a_sink);     // callees at 0x1b5440 and 0x4b8a50
    void RemoveEventSink(BSTEventSink<Event>* a_sink);  // callee at 0x1b5f10

    PointerList sinks;               // 00
    PointerList pendingRegisters;    // 18
    PointerList pendingUnregisters;  // 30
    BSSpinLock  lock;                // 48
    bool        notifying;           // 50
};
static_assert(sizeof(BSTEventSource<PositionPlayerEvent>) == 0x58, "BSTEventSource size");

class NiAVObject : public NiObjectNET
{
public:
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

    NiNode*      parent;        // 030
    std::uint8_t unk038[0xD8];  // 038
};
static_assert(offsetof(NiAVObject, parent) == 0x30, "NiAVObject::parent offset");
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject size");

class NiNode : public NiAVObject
{
public:
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void DetachChild2(NiAVObject* a_child);  // 38

    void DetachAllChildren();  // callee at 0xee2030

    std::uint64_t unk110;      // 110
    NiAVObject**  children;    // 118
    std::uint16_t unk120;      // 120
    std::uint16_t childCount;  // 122
};
static_assert(offsetof(NiNode, children) == 0x118, "NiNode::children offset");

// The root of everything that is drawn.
class BSSceneGraph : public NiNode
{
};

class SceneGraph : public BSSceneGraph
{
};

void Function305060(NiAVObject* a_object);  // callee at 0x305060

class BSCullingProcess
{
public:
    void ClearCollectedGeometry();  // callee at 0xfee050
};

// The files that change a form.
class TESFileContainer
{
public:
    BSStaticArray<TESFile*>* array;  // 00
};

class TESForm : public BaseFormComponent
{
public:
    ~TESForm() override;  // 00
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

    static void ReleaseFormDataStructures();     // callee at 0x1e6d60
    static void InitializeFormDataStructures();  // callee at 0x1e6eb0

    TESFileContainer sourceFiles;      // 08
    std::uint32_t    formFlags;        // 10
    std::uint32_t    formID;           // 14
    std::uint16_t    inGameFormFlags;  // 18
    std::uint8_t     formType;         // 1A
    std::uint8_t     unk1B;            // 1B
    std::uint32_t    unk1C;            // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// The name of a form.
class TESFullName : public BaseFormComponent
{
public:
    ~TESFullName() override;                                // 00
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03
    virtual std::uint32_t GetFullNameLength() const;        // 04
    virtual const char*   GetFullName() const;              // 05

    BSFixedString fullName;  // 08
};

class TESObjectREFR;

class TESObjectCELL : public TESForm, public TESFullName
{
public:
    void RemoveReference(TESObjectREFR* a_reference);  // callee at 0x2bfe20
};

// A reference; only the slots called here have names.
class TESObjectREFR :
    public TESForm,                              // 00
    public BSHandleRefObject,                    // 20
    public BSTEventSink<BSAnimationGraphEvent>,  // 30
    public IAnimationGraphManagerHolder          // 38
{
public:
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
    virtual void Slot48();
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
    virtual void Set3D(NiAVObject* a_object, bool a_queue3DTasks);  // 6C
    virtual void Slot6D();
    virtual void Slot6E();
    virtual NiAVObject* Get3D1(bool a_firstPerson) const;  // 6F

    void InitScripts();  // callee at 0x2e7400

    // Drops the 3D unless another thread is busy with the reference.
    void Clear3D()
    {
        if (lock.TryLock()) {
            Set3D(nullptr, false);
            lock.Unlock();
        }
    }

    std::uint8_t   unk40[0x20];  // 40
    TESObjectCELL* parentCell;   // 60
    std::uint8_t   unk68[0x28];  // 68
    BSSpinLock     lock;         // 90
    std::uint64_t  unk98;        // 98
};
static_assert(offsetof(TESObjectREFR, parentCell) == 0x60, "TESObjectREFR::parentCell offset");
static_assert(offsetof(TESObjectREFR, lock) == 0x90, "TESObjectREFR::lock offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

// The bases of an actor; its own slots and members are left out.
class Actor :
    public TESObjectREFR,                              // 000
    public MagicTarget,                                // 0A0
    public ActorValueOwner,                            // 0B8
    public ActorState,                                 // 0C0
    public BSTEventSink<BSTransformDeltaEvent>,        // 0D0
    public BSTEventSink<bhkCharacterMoveFinishEvent>,  // 0D8
    public IPostAnimationChannelUpdateFunctor          // 0E0
{
};

struct PlayerSkills
{
    void Function78e940();  // callee at 0x78e940
};

class Character : public Actor
{
};

class PlayerCharacter : public Character
{
public:
    void StopLowHealthIMod();  // callee at 0x757410
    static void ClearLowHealthIMod();  // callee at 0x757420
    void Show1stPerson(bool a_firstPerson);  // callee at 0x748d10

    std::uint8_t                        unk0E8[0x2A8];   // 0E8
    BSTEventSource<PositionPlayerEvent> positionEvents;  // 390
    std::uint8_t                        unk3E8[0x5D8];   // 3E8
    PlayerSkills*                       skills;          // 9C0
};
static_assert(offsetof(PlayerCharacter, positionEvents) == 0x390, "PlayerCharacter::positionEvents offset");
static_assert(offsetof(PlayerCharacter, skills) == 0x9C0, "PlayerCharacter::skills offset");

// Tells its sinks what happens to the program and to the user.
class BSSystemUtility :
    public BSTEventSink<BSGamepadEvent>,  // 00
    public BSTEventSource<BSSystemEvent>  // 08
{
};

class BSWin32SystemUtility : public BSSystemUtility
{
public:
    static BSWin32SystemUtility* GetProcessUtility();  // callee at 0x1598ef0
    bool Function15993d0();                            // callee at 0x15993d0
};

// Notices when the user signs out while the game data is thrown away.
class DetectSignOut : public BSTEventSink<BSSystemEvent>
{
public:
    DetectSignOut() : signedOut(!BSWin32SystemUtility::GetProcessUtility()->Function15993d0())
    {
        BSWin32SystemUtility::GetProcessUtility()->AddEventSink(this);
    }

    ~DetectSignOut() override { BSWin32SystemUtility::GetProcessUtility()->RemoveEventSink(this); }

    BSEventNotifyControl ProcessEvent(const BSSystemEvent* a_event, BSTEventSource<BSSystemEvent>* a_source) override;

    bool signedOut;  // 08
};

class InterfaceStrings
{
public:
    std::uint8_t  unk000[0x1C8];    // 000
    BSFixedString loadWaitSpinner;  // 1C8
};

void Function116ec00(const BSFixedString& a_menu, std::uint32_t a_type, std::uint32_t a_value);  // callee at 0x116ec00
void ToggleLoadingMenu(bool a_open, BGSLocation* a_location, bool a_arg3, bool a_arg4);      // callee at 0x1a6540

class BGSSaveLoadManager
{
public:
    void Function623160();  // callee at 0x623160
    void Function6273f0();  // callee at 0x6273f0
    void Function626e00();  // callee at 0x626e00
};

class BGSSaveLoadGame
{
public:
    void RevertAllChanges();  // callee at 0x617070

    // Tells whether the game may record changes to its forms.
    bool GetChangesAllowed() const { return !(flags & 1); }

    // Stops or allows the recording of changes.
    void SetChangesBlocked(bool a_blocked)
    {
        if (a_blocked) {
            flags |= 1;
        } else {
            flags &= ~1u;
        }
    }

    std::uint8_t  unk000[0x340];  // 000
    std::uint32_t flags;          // 340
};

// Hands tasks out to threads.
class BSTaskManager
{
public:
    virtual ~BSTaskManager();  // 00
};

// Runs the tasks that load files.
class IOManager : public BSTaskManager
{
public:
    void LoadQueuedPriority(std::uint32_t a_priority);  // callee at 0xfc6be0
};

namespace BSScript
{
    struct StatsEvent;

    class IFreezeQuery
    {
    public:
        virtual ~IFreezeQuery();  // 00
    };

    class IStackCallbackSaveInterface
    {
    public:
        virtual ~IStackCallbackSaveInterface();  // 00
    };
}

namespace SkyrimScript
{
    struct StatsEvent;
}

struct TESActivateEvent;
struct TESActiveEffectApplyRemoveEvent;
struct TESActorLocationChangeEvent;
struct TESBookReadEvent;
struct TESCellAttachDetachEvent;
struct TESCellFullyLoadedEvent;
struct TESCombatEvent;
struct TESContainerChangedEvent;
struct TESDeathEvent;
struct TESDestructionStageChangedEvent;
struct TESEnterBleedoutEvent;
struct TESEquipEvent;
struct TESFormDeleteEvent;
struct TESFurnitureEvent;
struct TESGrabReleaseEvent;
struct TESHitEvent;
struct TESInitScriptEvent;
struct TESLoadGameEvent;
struct TESLockChangedEvent;
struct TESMagicEffectApplyEvent;
struct TESMagicWardHitEvent;
struct TESMoveAttachDetachEvent;
struct TESObjectLoadedEvent;
struct TESObjectREFRTranslationEvent;
struct TESOpenCloseEvent;
struct TESPackageEvent;
struct TESPerkEntryRunEvent;
struct TESQuestInitEvent;
struct TESQuestStageEvent;
struct TESResetEvent;
struct TESResolveNPCTemplatesEvent;
struct TESSceneEvent;
struct TESSceneActionEvent;
struct TESScenePhaseEvent;
struct TESSellEvent;
struct TESSpellCastEvent;
struct TESTopicInfoEvent;
struct TESTrackedStatsEvent;
struct TESTrapHitEvent;
struct TESTriggerEvent;
struct TESTriggerEnterEvent;
struct TESTriggerLeaveEvent;
struct TESUniqueIDChangeEvent;
struct TESSwitchRaceCompleteEvent;
struct TESAmiiboTouchEvent;
struct TESAmiiboForcedStopDetectionEvent;
struct TESPlayerBowShotEvent;
struct TESFastTravelEndEvent;

// The script machine with all its bases; its own members are left out.
class SkyrimVM :
    public BSScript::IFreezeQuery,                                    // 000
    public BSScript::IStackCallbackSaveInterface,                     // 008
    public BSTEventSink<TESActivateEvent>,                            // 010
    public BSTEventSink<TESActiveEffectApplyRemoveEvent>,             // 018
    public BSTEventSink<TESActorLocationChangeEvent>,                 // 020
    public BSTEventSink<TESBookReadEvent>,                            // 028
    public BSTEventSink<TESCellAttachDetachEvent>,                    // 030
    public BSTEventSink<TESCellFullyLoadedEvent>,                     // 038
    public BSTEventSink<TESCombatEvent>,                              // 040
    public BSTEventSink<TESContainerChangedEvent>,                    // 048
    public BSTEventSink<TESDeathEvent>,                               // 050
    public BSTEventSink<TESDestructionStageChangedEvent>,             // 058
    public BSTEventSink<TESEnterBleedoutEvent>,                       // 060
    public BSTEventSink<TESEquipEvent>,                               // 068
    public BSTEventSink<TESFormDeleteEvent>,                          // 070
    public BSTEventSink<TESFurnitureEvent>,                           // 078
    public BSTEventSink<TESGrabReleaseEvent>,                         // 080
    public BSTEventSink<TESHitEvent>,                                 // 088
    public BSTEventSink<TESInitScriptEvent>,                          // 090
    public BSTEventSink<TESLoadGameEvent>,                            // 098
    public BSTEventSink<TESLockChangedEvent>,                         // 0A0
    public BSTEventSink<TESMagicEffectApplyEvent>,                    // 0A8
    public BSTEventSink<TESMagicWardHitEvent>,                        // 0B0
    public BSTEventSink<TESMoveAttachDetachEvent>,                    // 0B8
    public BSTEventSink<TESObjectLoadedEvent>,                        // 0C0
    public BSTEventSink<TESObjectREFRTranslationEvent>,               // 0C8
    public BSTEventSink<TESOpenCloseEvent>,                           // 0D0
    public BSTEventSink<TESPackageEvent>,                             // 0D8
    public BSTEventSink<TESPerkEntryRunEvent>,                        // 0E0
    public BSTEventSink<TESQuestInitEvent>,                           // 0E8
    public BSTEventSink<TESQuestStageEvent>,                          // 0F0
    public BSTEventSink<TESResetEvent>,                               // 0F8
    public BSTEventSink<TESResolveNPCTemplatesEvent>,                 // 100
    public BSTEventSink<TESSceneEvent>,                               // 108
    public BSTEventSink<TESSceneActionEvent>,                         // 110
    public BSTEventSink<TESScenePhaseEvent>,                          // 118
    public BSTEventSink<TESSellEvent>,                                // 120
    public BSTEventSink<TESSleepStartEvent>,                          // 128
    public BSTEventSink<TESSleepStopEvent>,                           // 130
    public BSTEventSink<TESSpellCastEvent>,                           // 138
    public BSTEventSink<TESTopicInfoEvent>,                           // 140
    public BSTEventSink<TESTrackedStatsEvent>,                        // 148
    public BSTEventSink<TESTrapHitEvent>,                             // 150
    public BSTEventSink<TESTriggerEvent>,                             // 158
    public BSTEventSink<TESTriggerEnterEvent>,                        // 160
    public BSTEventSink<TESTriggerLeaveEvent>,                        // 168
    public BSTEventSink<TESUniqueIDChangeEvent>,                      // 170
    public BSTEventSink<TESSwitchRaceCompleteEvent>,                  // 178
    public BSTEventSink<TESAmiiboTouchEvent>,                         // 180
    public BSTEventSink<TESAmiiboForcedStopDetectionEvent>,           // 188
    public BSTEventSink<TESPlayerBowShotEvent>,                       // 190
    public BSTEventSink<TESFastTravelEndEvent>,                       // 198
    public BSTEventSink<PositionPlayerEvent>,                         // 1A0
    public BSTEventSink<BSScript::StatsEvent>,                        // 1A8
    public BSTSingletonSDM<SkyrimVM, BSTSingletonSDMOpStaticBuffer>,
    public BSTEventSource<SkyrimScript::StatsEvent>                   // 1B8
{
public:
    static SkyrimVM* GetSingleton() { return singleton; }

    SkyrimVM();  // callee at 0x9d5760
    ~SkyrimVM() override;
    BSEventNotifyControl ProcessEvent(const TESActivateEvent* a_event, BSTEventSource<TESActivateEvent>* a_source) override;
    BSEventNotifyControl ProcessEvent(const TESActiveEffectApplyRemoveEvent* a_event, BSTEventSource<TESActiveEffectApplyRemoveEvent>* a_source) override;
    BSEventNotifyControl ProcessEvent(const TESActorLocationChangeEvent* a_event, BSTEventSource<TESActorLocationChangeEvent>* a_source) override;
    BSEventNotifyControl ProcessEvent(const TESBookReadEvent* a_event, BSTEventSource<TESBookReadEvent>* a_source) override;
    BSEventNotifyControl ProcessEvent(const TESCellAttachDetachEvent* a_event, BSTEventSource<TESCellAttachDetachEvent>* a_source) override;
    BSEventNotifyControl ProcessEvent(const TESCellFullyLoadedEvent* a_event, BSTEventSource<TESCellFullyLoadedEvent>* a_source) override;
    BSEventNotifyControl ProcessEvent(const TESCombatEvent* a_event, BSTEventSource<TESCombatEvent>* a_source) override;
    BSEventNotifyControl ProcessEvent(const TESContainerChangedEvent* a_event, BSTEventSource<TESContainerChangedEvent>* a_source) override;
    BSEventNotifyControl ProcessEvent(const TESDeathEvent* a_event, BSTEventSource<TESDeathEvent>* a_source) override;
    BSEventNotifyControl ProcessEvent(const TESDestructionStageChangedEvent* a_event, BSTEventSource<TESDestructionStageChangedEvent>* a_source) override;
    BSEventNotifyControl ProcessEvent(const TESEnterBleedoutEvent* a_event, BSTEventSource<TESEnterBleedoutEvent>* a_source) override;
    BSEventNotifyControl ProcessEvent(const TESEquipEvent* a_event, BSTEventSource<TESEquipEvent>* a_source) override;
    BSEventNotifyControl ProcessEvent(const TESFormDeleteEvent* a_event, BSTEventSource<TESFormDeleteEvent>* a_source) override;
    BSEventNotifyControl ProcessEvent(const TESFurnitureEvent* a_event, BSTEventSource<TESFurnitureEvent>* a_source) override;
    BSEventNotifyControl ProcessEvent(const TESGrabReleaseEvent* a_event, BSTEventSource<TESGrabReleaseEvent>* a_source) override;
    BSEventNotifyControl ProcessEvent(const TESHitEvent* a_event, BSTEventSource<TESHitEvent>* a_source) override;
    BSEventNotifyControl ProcessEvent(const TESInitScriptEvent* a_event, BSTEventSource<TESInitScriptEvent>* a_source) override;
    BSEventNotifyControl ProcessEvent(const TESLoadGameEvent* a_event, BSTEventSource<TESLoadGameEvent>* a_source) override;
    BSEventNotifyControl ProcessEvent(const TESLockChangedEvent* a_event, BSTEventSource<TESLockChangedEvent>* a_source) override;
    BSEventNotifyControl ProcessEvent(const TESMagicEffectApplyEvent* a_event, BSTEventSource<TESMagicEffectApplyEvent>* a_source) override;
    BSEventNotifyControl ProcessEvent(const TESMagicWardHitEvent* a_event, BSTEventSource<TESMagicWardHitEvent>* a_source) override;
    BSEventNotifyControl ProcessEvent(const TESMoveAttachDetachEvent* a_event, BSTEventSource<TESMoveAttachDetachEvent>* a_source) override;
    BSEventNotifyControl ProcessEvent(const TESObjectLoadedEvent* a_event, BSTEventSource<TESObjectLoadedEvent>* a_source) override;
    BSEventNotifyControl ProcessEvent(const TESObjectREFRTranslationEvent* a_event, BSTEventSource<TESObjectREFRTranslationEvent>* a_source) override;
    BSEventNotifyControl ProcessEvent(const TESOpenCloseEvent* a_event, BSTEventSource<TESOpenCloseEvent>* a_source) override;
    BSEventNotifyControl ProcessEvent(const TESPackageEvent* a_event, BSTEventSource<TESPackageEvent>* a_source) override;
    BSEventNotifyControl ProcessEvent(const TESPerkEntryRunEvent* a_event, BSTEventSource<TESPerkEntryRunEvent>* a_source) override;
    BSEventNotifyControl ProcessEvent(const TESQuestInitEvent* a_event, BSTEventSource<TESQuestInitEvent>* a_source) override;
    BSEventNotifyControl ProcessEvent(const TESQuestStageEvent* a_event, BSTEventSource<TESQuestStageEvent>* a_source) override;
    BSEventNotifyControl ProcessEvent(const TESResetEvent* a_event, BSTEventSource<TESResetEvent>* a_source) override;
    BSEventNotifyControl ProcessEvent(const TESResolveNPCTemplatesEvent* a_event, BSTEventSource<TESResolveNPCTemplatesEvent>* a_source) override;
    BSEventNotifyControl ProcessEvent(const TESSceneEvent* a_event, BSTEventSource<TESSceneEvent>* a_source) override;
    BSEventNotifyControl ProcessEvent(const TESSceneActionEvent* a_event, BSTEventSource<TESSceneActionEvent>* a_source) override;
    BSEventNotifyControl ProcessEvent(const TESScenePhaseEvent* a_event, BSTEventSource<TESScenePhaseEvent>* a_source) override;
    BSEventNotifyControl ProcessEvent(const TESSellEvent* a_event, BSTEventSource<TESSellEvent>* a_source) override;
    BSEventNotifyControl ProcessEvent(const TESSleepStartEvent* a_event, BSTEventSource<TESSleepStartEvent>* a_source) override;
    BSEventNotifyControl ProcessEvent(const TESSleepStopEvent* a_event, BSTEventSource<TESSleepStopEvent>* a_source) override;
    BSEventNotifyControl ProcessEvent(const TESSpellCastEvent* a_event, BSTEventSource<TESSpellCastEvent>* a_source) override;
    BSEventNotifyControl ProcessEvent(const TESTopicInfoEvent* a_event, BSTEventSource<TESTopicInfoEvent>* a_source) override;
    BSEventNotifyControl ProcessEvent(const TESTrackedStatsEvent* a_event, BSTEventSource<TESTrackedStatsEvent>* a_source) override;
    BSEventNotifyControl ProcessEvent(const TESTrapHitEvent* a_event, BSTEventSource<TESTrapHitEvent>* a_source) override;
    BSEventNotifyControl ProcessEvent(const TESTriggerEvent* a_event, BSTEventSource<TESTriggerEvent>* a_source) override;
    BSEventNotifyControl ProcessEvent(const TESTriggerEnterEvent* a_event, BSTEventSource<TESTriggerEnterEvent>* a_source) override;
    BSEventNotifyControl ProcessEvent(const TESTriggerLeaveEvent* a_event, BSTEventSource<TESTriggerLeaveEvent>* a_source) override;
    BSEventNotifyControl ProcessEvent(const TESUniqueIDChangeEvent* a_event, BSTEventSource<TESUniqueIDChangeEvent>* a_source) override;
    BSEventNotifyControl ProcessEvent(const TESSwitchRaceCompleteEvent* a_event, BSTEventSource<TESSwitchRaceCompleteEvent>* a_source) override;
    BSEventNotifyControl ProcessEvent(const TESAmiiboTouchEvent* a_event, BSTEventSource<TESAmiiboTouchEvent>* a_source) override;
    BSEventNotifyControl ProcessEvent(const TESAmiiboForcedStopDetectionEvent* a_event, BSTEventSource<TESAmiiboForcedStopDetectionEvent>* a_source) override;
    BSEventNotifyControl ProcessEvent(const TESPlayerBowShotEvent* a_event, BSTEventSource<TESPlayerBowShotEvent>* a_source) override;
    BSEventNotifyControl ProcessEvent(const TESFastTravelEndEvent* a_event, BSTEventSource<TESFastTravelEndEvent>* a_source) override;
    BSEventNotifyControl ProcessEvent(const PositionPlayerEvent* a_event, BSTEventSource<PositionPlayerEvent>* a_source) override;
    BSEventNotifyControl ProcessEvent(const BSScript::StatsEvent* a_event, BSTEventSource<BSScript::StatsEvent>* a_source) override;

    void Freeze();          // callee at 0x9e19e0
    void Function9e1ac0();  // callee at 0x9e1ac0
};
static_assert(sizeof(SkyrimVM) == 0x210, "SkyrimVM size, as far as it is declared");

namespace BSResource
{
    struct ArchiveStreamOpenedEvent;
}

// The base of the classes with one object that is made by name.
template <class T>
class BSTSingletonExplicit
{
};

// Tells its listeners when a cell comes or goes.
class ICellAttachDetachEventSource :
    public BSTSingletonExplicit<ICellAttachDetachEventSource>,
    public BSTEventSource<CellAttachDetachEvent>  // 08
{
public:
    virtual ~ICellAttachDetachEventSource();  // 00
};
static_assert(sizeof(ICellAttachDetachEventSource) == 0x60, "ICellAttachDetachEventSource size");

// The loaded world.
class TES :
    public ICellAttachDetachEventSource,                         // 00
    public BSTEventSink<BSResource::ArchiveStreamOpenedEvent>,  // 60
    public BSTEventSink<PositionPlayerEvent>                    // 68
{
public:
    BSEventNotifyControl ProcessEvent(const BSResource::ArchiveStreamOpenedEvent* a_event, BSTEventSource<BSResource::ArchiveStreamOpenedEvent>* a_source) override;
    BSEventNotifyControl ProcessEvent(const PositionPlayerEvent* a_event, BSTEventSource<PositionPlayerEvent>* a_source) override;

    void CancelMasterFileLoads();  // callee at 0x1a4670
    void ResumeMasterFileLoads();  // callee at 0x1a46a0
    void ClearAllCells(bool a_flag1, bool a_flag2);  // callee at 0x1a18f0
    void CleanupTemporaryParticleCache();  // callee at 0x1a9160
    void PurgeBufferedCells();  // callee at 0x1a1da0
    static void ResetCellTracking();  // callee at 0x1a9770
    void ClearSlot160();  // callee at 0x1a8610
    void ClearSlots();  // callee at 0x1a8a30
    void ClearSlot170();  // callee at 0x1a8ca0

    std::uint8_t unk70[0x40];  // 70
    std::int32_t unkB0;        // B0
    std::int32_t unkB4;        // B4
};
static_assert(offsetof(TES, unkB0) == 0xB0, "TES::unkB0 offset");

class BSAudioManager
{
public:
    static BSAudioManager* Functioncca610();  // callee at 0xcca610
    void KillAll(bool a_arg1, std::uint32_t a_milliseconds);  // callee at 0xccb540
    bool GetCacheEnabled() const;  // callee at 0xccd130
    void SetCaching(bool a_flag);  // callee at 0xcccfc0
};

class BSPathManager
{
public:
    static BSPathManager* QInstance();  // callee at 0x4d45c0
    void CancelCurrentPathsAndPause();  // callee at 0x11f3c60
    void Resume();  // callee at 0x11f3b30
};

class ProcessLists
{
public:
    void ChangeProcessLevelTempList();  // callee at 0x77abd0
    void ProcessInitPackageLocationsQueue();  // callee at 0x77d7b0
};

class NavMeshObstacleManager : public BSTSingletonSDM<NavMeshObstacleManager, BSTSingletonSDMOpStaticBuffer>
{
public:
    static NavMeshObstacleManager* GetSingleton() { return singleton; }

    void ClearAllObstacles();  // callee at 0x4c9450
};

class GarbageCollector : public BSTEventSink<PositionPlayerEvent>, public BSTSingletonSDM<GarbageCollector, BSTSingletonSDMOpStaticBuffer>
{
public:
    static GarbageCollector* GetSingleton() { return singleton; }

    BSEventNotifyControl ProcessEvent(const PositionPlayerEvent* a_event, BSTEventSource<PositionPlayerEvent>* a_source) override;
    void Function64eb80(bool a_flag);  // callee at 0x64eb80
};

void ReleaseDeferredObjects(bool a_tryOnly);  // callee at 0xeec730

class TESDataHandler
{
public:
    void UpdateAutoCalcNPCs();  // callee at 0x1b7260
    void ClearData();  // callee at 0x1bf060
    void CloseAllTES(bool a_force);  // callee at 0x1c0c10
    void Function1c1040();  // callee at 0x1c1040
    void CompileFiles(bool a_flag);  // callee at 0x1bec90
};

class BGSTerrainManager
{
public:
    void UnloadAll(bool a_arg1, bool a_arg2);  // callee at 0x5169f0
};

class TaskQueueInterface
{
public:
    void FlushQueues();  // callee at 0x667130
};

class VATS
{
public:
    std::uint8_t     unk00[0x98];  // 00
    NiPointer<Actor> target;       // 98
    std::uint64_t    unkA0;        // A0
    NiPointer<Actor> attacker;     // A8
    NiPointer<Actor> unkB0;        // B0
};

class BSMusicManager : public BSTSingletonSDM<BSMusicManager, BSTSingletonSDMOpStaticBuffer>
{
public:
    static BSMusicManager* GetSingleton() { return singleton; }

    void Function11b4780();  // callee at 0x11b4780
};

class Calendar
{
public:
    ~Calendar();  // callee at 0x645d30
};

class TESWaterSystem
{
public:
    bool DisableWaterSystem(bool a_release, bool a_hide);  // callee at 0x52d2d0
};

class MovementNavmeshBoundsManager
{
public:
    void RemoveAllPendingOperations();  // callee at 0x1212860
};

class InstalledContent
{
public:
    void Function607f30();  // callee at 0x607f30
    void Function607ee0();  // callee at 0x607ee0
};

class Objecf2c0
{
public:
    void Functionecf2c0();  // callee at 0xecf2c0
};

struct MenuOpenCloseEvent;

class MenuTopicManager :
    public BSTEventSink<MenuOpenCloseEvent>,   // 00
    public BSTEventSink<PositionPlayerEvent>,  // 08
    public BSTSingletonSDM<MenuTopicManager, BSTSingletonSDMOpStaticBuffer>
{
public:
    static MenuTopicManager* GetSingleton() { return singleton; }

    BSEventNotifyControl ProcessEvent(const MenuOpenCloseEvent* a_event, BSTEventSource<MenuOpenCloseEvent>* a_source) override;
    BSEventNotifyControl ProcessEvent(const PositionPlayerEvent* a_event, BSTEventSource<PositionPlayerEvent>* a_source) override;
};

class TESCamera
{
public:
    virtual ~TESCamera();                        // 00
    virtual void SetCameraRoot(NiNode* a_root);  // 01
};

class PlayerCamera : public TESCamera
{
};

class Sky
{
public:
    static Sky* GetSingleton();  // callee at 0x1c7d00
    void ResetWeather();  // callee at 0x4154c0
};

class BGSMaterialObject;
class ActorValueList;

void Function94dbf0();  // callee at 0x94dbf0
void Function5e9ca0();  // callee at 0x5e9ca0
void Function965a30();  // callee at 0x965a30
void Function5e8720();  // callee at 0x5e8720
void Function14d460();  // callee at 0x14d460
void Function2a6af0();  // callee at 0x2a6af0
void Function20dd20();  // callee at 0x20dd20
void Function65de40();  // callee at 0x65de40
void Functiona03bd0();  // callee at 0xa03bd0
void Function20dce0();  // callee at 0x20dce0
void Function443660(ActorValueList* a_list);  // callee at 0x443660
void Function965710(bool a_flag);  // callee at 0x965710
void ReturnToMainMenu(bool a_flag);  // callee at 0x95a8f0
void Function787b00();  // callee at 0x787b00
void Function60ebd0();  // callee at 0x60ebd0
void Function3d8900();  // callee at 0x3d8900
void Function66f690();  // callee at 0x66f690

class Main : public BSTEventSink<PositionPlayerEvent>, public BSTEventSink<BSGamerProfileEvent>
{
public:
    BSEventNotifyControl ProcessEvent(const PositionPlayerEvent* a_event, BSTEventSource<PositionPlayerEvent>* a_source) override;
    BSEventNotifyControl ProcessEvent(const BSGamerProfileEvent* a_event, BSTEventSource<BSGamerProfileEvent>* a_source) override;

    static void CreatePlayer();         // callee at 0x65d250
    static void SetupPlayerBaseForm();  // callee at 0x65d510

    void ReloadFormData();  // compared: 0x65b6c0

    // Forgets what was asked for.
    void ClearResetRequest()
    {
        resetGame = false;
        reloadContent = false;
    }

    bool quitGame;       // 10
    bool resetGame;      // 11
    bool fullReset;      // 12
    bool gameActive;     // 13
    bool onIdle;         // 14
    bool reloadContent;  // 15
};
static_assert(offsetof(Main, resetGame) == 0x11, "Main::resetGame offset");

// Moves the box that others avoid with the player.
class MovementAvoidBoxEventAdapter : public BSTEventSink<PositionPlayerEvent>
{
public:
    BSEventNotifyControl ProcessEvent(const PositionPlayerEvent* a_event, BSTEventSource<PositionPlayerEvent>* a_source) override;
};

// Tells the character collision about the player.
class CharacterCollisionMessagePlayerAdapter : public BSTEventSink<PositionPlayerEvent>
{
public:
    BSEventNotifyControl ProcessEvent(const PositionPlayerEvent* a_event, BSTEventSource<PositionPlayerEvent>* a_source) override;
};

extern InterfaceStrings*       g_interfaceStrings21a05c8;  // data at 0x21a05c8
extern NiPointer<PlayerCharacter> g_player3230778;  // data at 0x3230778
extern BGSSaveLoadManager*     g_saveLoadManager3223e60;  // data at 0x3223e60
extern IOManager*              g_ioManager331f570;  // data at 0x331f570
extern TES*                    g_tes32303b8;  // data at 0x32303b8
extern BGSSaveLoadGame*        g_saveLoadGame3223e18;  // data at 0x3223e18
extern ProcessLists*           g_processLists219e570;  // data at 0x219e570
extern TESDataHandler*         g_dataHandler219ded8;  // data at 0x219ded8
extern BGSTerrainManager*      g_terrainManager3203348;  // data at 0x3203348
extern Main*                   g_main3230530;  // data at 0x3230530
extern TaskQueueInterface*     g_taskQueue3242650;  // data at 0x3242650
extern VATS*                   g_vats31a5720;  // data at 0x31a5720
extern std::uint32_t           g_cullingProcessCount3436268;  // data at 0x3436268
extern BSCullingProcess**      g_cullingProcesses34362a0;  // data at 0x34362a0
extern BSCullingProcess*       g_cullingProcess3436040;  // data at 0x3436040
extern Calendar*               g_calendar21a05d0;  // data at 0x21a05d0
extern TESWaterSystem*         g_waterSystem21a05e8;  // data at 0x21a05e8
extern MovementNavmeshBoundsManager* g_navmeshBoundsManager32309e8;  // data at 0x32309e8
extern NiNode*                 g_root332e308;  // data at 0x332e308
extern BGSMaterialObject*      g_snowLODMaterial31eea88;  // data at 0x31eea88
extern BGSMaterialObject*      g_snowLODMaterialHD31eea90;  // data at 0x31eea90
extern BGSMaterialObject*      g_ashLODMaterial31eea98;  // data at 0x31eea98
extern BGSMaterialObject*      g_ashLODMaterialHD31eeaa0;  // data at 0x31eeaa0
extern InstalledContent*       g_installedContent3210eb0;  // data at 0x3210eb0
extern std::uint64_t           g_scriptVMStorage32316d0[];  // data at 0x32316d0
extern ActorValueList*         g_actorValueList219dec8;  // data at 0x219dec8
extern PlayerCamera*           g_playerCamera31a5478;  // data at 0x31a5478
extern NiPointer<SceneGraph>   g_worldSceneGraph3230740;  // data at 0x3230740
extern bool                    g_unk3230523;  // data at 0x3230523

extern MovementAvoidBoxEventAdapter             g_movementAvoidBoxAdapter20b6308;  // data at 0x20b6308
extern PathManagerPositionPlayerAdapter         g_pathManagerPositionPlayerAdapter20b6310;  // data at 0x20b6310
extern CharacterCollisionMessagePlayerAdapter   g_characterCollisionPlayerAdapter20b6338;  // data at 0x20b6338
extern PlayerSleepWaitMovementControllerAdapter g_playerSleepWaitMovementControllerAdapter20b6340;  // data at 0x20b6340

// Takes a model of the player out of the scene.
inline void DetachPlayer3D(NiAVObject* a_object)
{
    if (a_object) {
        NiNode* const node = a_object->AsNode();
        if (node && node->parent) {
            node->parent->DetachChild2(a_object);
        }
    }
    Function305060(a_object);
}
