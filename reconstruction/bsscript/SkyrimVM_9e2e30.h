// Source exposure: mixed (pinned image listing and labelled declarations; CommonLibSSE-NG declarations; CrashLogger PDB names).
// Code origin: original reconstruction; names and declarations as labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// SkyrimVM, IFreezeQuery, IStackCallbackSaveInterface, BSTEventSink: CRASHLOGGER_PDB(59818@2026.10.24)
// TESActivateEvent, TESActiveEffectApplyRemoveEvent, TESActorLocationChangeEvent, TESBookReadEvent, TESCellAttachDetachEvent, TESCellFullyLoadedEvent, TESCombatEvent, TESContainerChangedEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); include/RE/S/ScriptEventSourceHolder.h
// TESDeathEvent, TESDestructionStageChangedEvent, TESEnterBleedoutEvent, TESEquipEvent, TESFormDeleteEvent, TESFurnitureEvent, TESGrabReleaseEvent, TESHitEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); include/RE/S/ScriptEventSourceHolder.h
// TESInitScriptEvent, TESLoadGameEvent, TESLockChangedEvent, TESMagicEffectApplyEvent, TESMagicWardHitEvent, TESMoveAttachDetachEvent, TESObjectLoadedEvent, TESObjectREFRTranslationEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); include/RE/S/ScriptEventSourceHolder.h
// TESOpenCloseEvent, TESPackageEvent, TESPerkEntryRunEvent, TESQuestInitEvent, TESQuestStageEvent, TESResetEvent, TESResolveNPCTemplatesEvent, TESSceneEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); include/RE/S/ScriptEventSourceHolder.h
// TESSceneActionEvent, TESScenePhaseEvent, TESSellEvent, TESSleepStartEvent, TESSleepStopEvent, TESSpellCastEvent, TESTopicInfoEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); include/RE/S/ScriptEventSourceHolder.h
// TESTrackedStatsEvent: CRASHLOGGER_PDB(59818@2026.10.24); a base of SkyrimVM there
// TESTrapHitEvent, TESTriggerEvent, TESTriggerEnterEvent, TESTriggerLeaveEvent, TESUniqueIDChangeEvent, TESSwitchRaceCompleteEvent, TESPlayerBowShotEvent, TESFastTravelEndEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); include/RE/S/ScriptEventSourceHolder.h
// BSTEventSource, ScriptEventSourceHolder, GetSingleton: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// sinks, pendingRegisters, pendingUnregisters, lock, notifying, BSTArray: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged bsscript/SkyrimVM_9e27f0.h
// BSSpinLock: CRASHLOGGER_PDB(59818@2026.10.24); the PDB has the same class; declared in the included bscore/BSSpinLock.h
// BSSpinLock: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included bscore/BSSpinLock.h
// data, capacity, size, unk0C, unk14: GUESS(low)
// SkyrimVM::UnregisterScriptEventSinks, SkyrimVM::UnregisterScriptEvent, BSTEventSource::DetachSink, UnmodelledSinkRegion: GUESS(low); event source member names
#pragma once

#include <cstdint>
#include "../bscore/BSSpinLock.h"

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
struct TESSleepStartEvent;
struct TESSleepStopEvent;
struct TESSpellCastEvent;
struct TESTopicInfoEvent;
struct TESTrackedStatsEvent;
struct TESTrapHitEvent;
struct TESTriggerEvent;
struct TESTriggerEnterEvent;
struct TESTriggerLeaveEvent;
struct TESUniqueIDChangeEvent;
struct TESSwitchRaceCompleteEvent;
struct TESPlayerBowShotEvent;
struct TESFastTravelEndEvent;

template<class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink();
};

template<class T>
struct BSTArray
{
    T* data; // 00
    std::uint32_t capacity; // 08
    std::uint32_t unk0C; // 0C
    std::uint32_t size; // 10
    std::uint32_t unk14; // 14
};

// Tells its sinks about one kind of event. Sinks that come or go during a call wait in the two pending lists.
template<class Event>
class BSTEventSource
{
public:
    void DetachSink(BSTEventSink<Event>* sink);

private:
    BSTArray<BSTEventSink<Event>*> sinks; // 00
    BSTArray<BSTEventSink<Event>*> pendingRegisters; // 18
    BSTArray<BSTEventSink<Event>*> pendingUnregisters; // 30
    BSSpinLock lock; // 48
    bool notifying; // 50
};
static_assert(sizeof(BSTEventSource<TESActivateEvent>) == 0x58, "BSTEventSource size");

class ScriptEventSourceHolder
{
public:
    static ScriptEventSourceHolder* GetSingleton();

    std::uint8_t reserved0[0x58];
    BSTEventSource<TESActivateEvent> ActivateSource; // 58
    BSTEventSource<TESActiveEffectApplyRemoveEvent> ActiveEffectApplyRemoveSource; // B0
    BSTEventSource<TESActorLocationChangeEvent> ActorLocationChangeSource; // 108
    BSTEventSource<TESBookReadEvent> BookReadSource; // 160
    BSTEventSource<TESCellAttachDetachEvent> CellAttachDetachSource; // 1B8
    BSTEventSource<TESCellFullyLoadedEvent> CellFullyLoadedSource; // 210
    std::uint8_t reserved268[0x58];
    BSTEventSource<TESCombatEvent> CombatSource; // 2C0
    BSTEventSource<TESContainerChangedEvent> ContainerChangedSource; // 318
    BSTEventSource<TESDeathEvent> DeathSource; // 370
    BSTEventSource<TESDestructionStageChangedEvent> DestructionStageChangedSource; // 3C8
    BSTEventSource<TESEnterBleedoutEvent> EnterBleedoutSource; // 420
    BSTEventSource<TESEquipEvent> EquipSource; // 478
    BSTEventSource<TESFormDeleteEvent> FormDeleteSource; // 4D0
    BSTEventSource<TESFurnitureEvent> FurnitureSource; // 528
    BSTEventSource<TESGrabReleaseEvent> GrabReleaseSource; // 580
    BSTEventSource<TESHitEvent> HitSource; // 5D8
    std::uint8_t reserved630[0x58];
    BSTEventSource<TESLoadGameEvent> LoadGameSource; // 688
    BSTEventSource<TESLockChangedEvent> LockChangedSource; // 6E0
    BSTEventSource<TESMagicEffectApplyEvent> MagicEffectApplySource; // 738
    BSTEventSource<TESMagicWardHitEvent> MagicWardHitSource; // 790
    BSTEventSource<TESMoveAttachDetachEvent> MoveAttachDetachSource; // 7E8
    BSTEventSource<TESObjectLoadedEvent> ObjectLoadedSource; // 840
    BSTEventSource<TESObjectREFRTranslationEvent> ObjectREFRTranslationSource; // 898
    BSTEventSource<TESOpenCloseEvent> OpenCloseSource; // 8F0
    BSTEventSource<TESPackageEvent> PackageSource; // 948
    BSTEventSource<TESPerkEntryRunEvent> PerkEntryRunSource; // 9A0
    BSTEventSource<TESQuestInitEvent> QuestInitSource; // 9F8
    BSTEventSource<TESQuestStageEvent> QuestStageSource; // A50
    std::uint8_t reservedAA8[0xb0];
    BSTEventSource<TESResetEvent> ResetSource; // B58
    BSTEventSource<TESResolveNPCTemplatesEvent> ResolveNPCTemplatesSource; // BB0
    BSTEventSource<TESSceneEvent> SceneSource; // C08
    BSTEventSource<TESSceneActionEvent> SceneActionSource; // C60
    BSTEventSource<TESScenePhaseEvent> ScenePhaseSource; // CB8
    BSTEventSource<TESSellEvent> SellSource; // D10
    BSTEventSource<TESSleepStartEvent> SleepStartSource; // D68
    BSTEventSource<TESSleepStopEvent> SleepStopSource; // DC0
    BSTEventSource<TESSpellCastEvent> SpellCastSource; // E18
    BSTEventSource<TESPlayerBowShotEvent> PlayerBowShotSource; // E70
    BSTEventSource<TESTopicInfoEvent> TopicInfoSource; // EC8
    BSTEventSource<TESTrackedStatsEvent> TrackedStatsSource; // F20
    BSTEventSource<TESTrapHitEvent> TrapHitSource; // F78
    BSTEventSource<TESTriggerEvent> TriggerSource; // FD0
    BSTEventSource<TESTriggerEnterEvent> TriggerEnterSource; // 1028
    BSTEventSource<TESTriggerLeaveEvent> TriggerLeaveSource; // 1080
    BSTEventSource<TESUniqueIDChangeEvent> UniqueIDChangeSource; // 10D8
    std::uint8_t reserved1130[0xb0];
    BSTEventSource<TESSwitchRaceCompleteEvent> SwitchRaceCompleteSource; // 11E0
    BSTEventSource<TESFastTravelEndEvent> FastTravelEndSource; // 1238
};

class IFreezeQuery
{
public:
    virtual ~IFreezeQuery();
};

class IStackCallbackSaveInterface
{
public:
    virtual ~IStackCallbackSaveInterface();
};

class UnmodelledSinkRegion
{
public:
    virtual ~UnmodelledSinkRegion();

private:
    std::uint64_t reserved;
};

class SkyrimVM :
    public IFreezeQuery,
    public IStackCallbackSaveInterface,
    public BSTEventSink<TESActivateEvent>,
    public BSTEventSink<TESActiveEffectApplyRemoveEvent>,
    public BSTEventSink<TESActorLocationChangeEvent>,
    public BSTEventSink<TESBookReadEvent>,
    public BSTEventSink<TESCellAttachDetachEvent>,
    public BSTEventSink<TESCellFullyLoadedEvent>,
    public BSTEventSink<TESCombatEvent>,
    public BSTEventSink<TESContainerChangedEvent>,
    public BSTEventSink<TESDeathEvent>,
    public BSTEventSink<TESDestructionStageChangedEvent>,
    public BSTEventSink<TESEnterBleedoutEvent>,
    public BSTEventSink<TESEquipEvent>,
    public BSTEventSink<TESFormDeleteEvent>,
    public BSTEventSink<TESFurnitureEvent>,
    public BSTEventSink<TESGrabReleaseEvent>,
    public BSTEventSink<TESHitEvent>,
    public BSTEventSink<TESInitScriptEvent>,
    public BSTEventSink<TESLoadGameEvent>,
    public BSTEventSink<TESLockChangedEvent>,
    public BSTEventSink<TESMagicEffectApplyEvent>,
    public BSTEventSink<TESMagicWardHitEvent>,
    public BSTEventSink<TESMoveAttachDetachEvent>,
    public BSTEventSink<TESObjectLoadedEvent>,
    public BSTEventSink<TESObjectREFRTranslationEvent>,
    public BSTEventSink<TESOpenCloseEvent>,
    public BSTEventSink<TESPackageEvent>,
    public BSTEventSink<TESPerkEntryRunEvent>,
    public BSTEventSink<TESQuestInitEvent>,
    public BSTEventSink<TESQuestStageEvent>,
    public BSTEventSink<TESResetEvent>,
    public BSTEventSink<TESResolveNPCTemplatesEvent>,
    public BSTEventSink<TESSceneEvent>,
    public BSTEventSink<TESSceneActionEvent>,
    public BSTEventSink<TESScenePhaseEvent>,
    public BSTEventSink<TESSellEvent>,
    public BSTEventSink<TESSleepStartEvent>,
    public BSTEventSink<TESSleepStopEvent>,
    public BSTEventSink<TESSpellCastEvent>,
    public BSTEventSink<TESTopicInfoEvent>,
    public BSTEventSink<TESTrackedStatsEvent>,
    public BSTEventSink<TESTrapHitEvent>,
    public BSTEventSink<TESTriggerEvent>,
    public BSTEventSink<TESTriggerEnterEvent>,
    public BSTEventSink<TESTriggerLeaveEvent>,
    public BSTEventSink<TESUniqueIDChangeEvent>,
    public BSTEventSink<TESSwitchRaceCompleteEvent>,
    private UnmodelledSinkRegion,
    public BSTEventSink<TESPlayerBowShotEvent>,
    public BSTEventSink<TESFastTravelEndEvent>
{
public:
    void UnregisterScriptEventSinks();

private:
    template<class Event>
    void UnregisterScriptEvent(BSTEventSource<Event> ScriptEventSourceHolder::*source)
    {
        auto* holder = ScriptEventSourceHolder::GetSingleton();
        (holder->*source).DetachSink(this);
    }
};
