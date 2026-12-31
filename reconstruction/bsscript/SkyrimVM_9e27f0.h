// Source exposure: mixed (pinned image listing and community declarations; CrashLogger PDB names; sibling source f4_decomp, only named by the origin check).
// Code origin: original reconstruction using the pinned image and labelled declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimVM, ScriptEventSourceHolder, GetSingleton, BSTEventSink, BSTEventSource, AddEventSink, IFreezeQuery, IStackCallbackSaveInterface: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); known TES event names
// sinks, pendingRegisters, pendingUnregisters, lock, notifying, BSTArray: CRASHLOGGER_PDB(59818@2026.10.24)
// BSSpinLock: CRASHLOGGER_PDB(59818@2026.10.24); the PDB has the same class; declared in the included bscore/BSSpinLock.h
// BSSpinLock: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included bscore/BSSpinLock.h
// data, capacity, size, unk0C, unk14: GUESS(low)
// TESAmiiboTouchEvent, TESAmiiboForcedStopDetectionEvent: EXE_RTTI
// RegisterEventSinks, MemoryContextScope, gMemoryContext_tls_0x768: GUESS(low); source member names
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140052e10.cpp:18 resembles MemoryContextScope::MemoryContextScope (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400828f0.cpp:1005 resembles MemoryContextScope::~MemoryContextScope (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstdint>
#include "../bscore/BSSpinLock.h"

namespace RE
{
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
    struct TESAmiiboTouchEvent;
    struct TESAmiiboForcedStopDetectionEvent;
    struct TESPlayerBowShotEvent;
    struct TESFastTravelEndEvent;

    template <class Event>
    class BSTEventSink
    {
    public:
        virtual ~BSTEventSink();
    };

    template <class T>
    struct BSTArray
    {
        T* data;                 // 00
        std::uint32_t capacity;  // 08
        std::uint32_t unk0C;     // 0C
        std::uint32_t size;      // 10
        std::uint32_t unk14;     // 14
    };

    template <class Event>
    class BSTEventSource
    {
    public:
        void AddEventSink(BSTEventSink<Event>* sink);

    private:
        BSTArray<BSTEventSink<Event>*> sinks;               // 00
        BSTArray<BSTEventSink<Event>*> pendingRegisters;    // 18
        BSTArray<BSTEventSink<Event>*> pendingUnregisters;  // 30
        BSSpinLock lock;                                    // 48
        bool notifying;                                     // 50
    };
    static_assert(sizeof(BSTEventSource<TESActivateEvent>) == 0x58, "BSTEventSource size");

    class ScriptEventSourceHolder
    {
    public:
        static ScriptEventSourceHolder* GetSingleton();

        std::uint64_t unknown0000[11];  // 0000
        BSTEventSource<TESActivateEvent> activateSource;  // 0058
        BSTEventSource<TESActiveEffectApplyRemoveEvent> activeEffectApplyRemoveSource;  // 00B0
        BSTEventSource<TESActorLocationChangeEvent> actorLocationChangeSource;  // 0108
        BSTEventSource<TESBookReadEvent> bookReadSource;  // 0160
        BSTEventSource<TESCellAttachDetachEvent> cellAttachDetachSource;  // 01B8
        BSTEventSource<TESCellFullyLoadedEvent> cellFullyLoadedSource;  // 0210
        std::uint64_t unknown0268[11];  // 0268
        BSTEventSource<TESCombatEvent> combatSource;  // 02C0
        BSTEventSource<TESContainerChangedEvent> containerChangedSource;  // 0318
        BSTEventSource<TESDeathEvent> deathSource;  // 0370
        BSTEventSource<TESDestructionStageChangedEvent> destructionStageChangedSource;  // 03C8
        BSTEventSource<TESEnterBleedoutEvent> enterBleedoutSource;  // 0420
        BSTEventSource<TESEquipEvent> equipSource;  // 0478
        BSTEventSource<TESFormDeleteEvent> formDeleteSource;  // 04D0
        BSTEventSource<TESFurnitureEvent> furnitureSource;  // 0528
        BSTEventSource<TESGrabReleaseEvent> grabReleaseSource;  // 0580
        BSTEventSource<TESHitEvent> hitSource;  // 05D8
        std::uint64_t unknown0630[11];  // 0630
        BSTEventSource<TESLoadGameEvent> loadGameSource;  // 0688
        BSTEventSource<TESLockChangedEvent> lockChangedSource;  // 06E0
        BSTEventSource<TESMagicEffectApplyEvent> magicEffectApplySource;  // 0738
        BSTEventSource<TESMagicWardHitEvent> magicWardHitSource;  // 0790
        BSTEventSource<TESMoveAttachDetachEvent> moveAttachDetachSource;  // 07E8
        BSTEventSource<TESObjectLoadedEvent> objectLoadedSource;  // 0840
        BSTEventSource<TESObjectREFRTranslationEvent> objectREFRTranslationSource;  // 0898
        BSTEventSource<TESOpenCloseEvent> openCloseSource;  // 08F0
        BSTEventSource<TESPackageEvent> packageSource;  // 0948
        BSTEventSource<TESPerkEntryRunEvent> perkEntryRunSource;  // 09A0
        BSTEventSource<TESQuestInitEvent> questInitSource;  // 09F8
        BSTEventSource<TESQuestStageEvent> questStageSource;  // 0A50
        std::uint64_t unknown0AA8[11];  // 0AA8
        std::uint64_t unknown0B00[11];  // 0B00
        BSTEventSource<TESResetEvent> resetSource;  // 0B58
        BSTEventSource<TESResolveNPCTemplatesEvent> resolveNPCTemplatesSource;  // 0BB0
        BSTEventSource<TESSceneEvent> sceneSource;  // 0C08
        BSTEventSource<TESSceneActionEvent> sceneActionSource;  // 0C60
        BSTEventSource<TESScenePhaseEvent> scenePhaseSource;  // 0CB8
        BSTEventSource<TESSellEvent> sellSource;  // 0D10
        BSTEventSource<TESSleepStartEvent> sleepStartSource;  // 0D68
        BSTEventSource<TESSleepStopEvent> sleepStopSource;  // 0DC0
        BSTEventSource<TESSpellCastEvent> spellCastSource;  // 0E18
        BSTEventSource<TESPlayerBowShotEvent> playerBowShotSource;  // 0E70
        BSTEventSource<TESTopicInfoEvent> topicInfoSource;  // 0EC8
        BSTEventSource<TESTrackedStatsEvent> trackedStatsSource;  // 0F20
        BSTEventSource<TESTrapHitEvent> trapHitSource;  // 0F78
        BSTEventSource<TESTriggerEvent> triggerSource;  // 0FD0
        BSTEventSource<TESTriggerEnterEvent> triggerEnterSource;  // 1028
        BSTEventSource<TESTriggerLeaveEvent> triggerLeaveSource;  // 1080
        BSTEventSource<TESUniqueIDChangeEvent> uniqueIDChangeSource;  // 10D8
        std::uint64_t unknown1130[11];  // 1130
        std::uint64_t unknown1188[11];  // 1188
        BSTEventSource<TESSwitchRaceCompleteEvent> switchRaceCompleteSource;  // 11E0
        BSTEventSource<TESFastTravelEndEvent> fastTravelEndSource;  // 1238
        BSTEventSource<TESAmiiboTouchEvent> amiiboTouchSource;  // 1290
        BSTEventSource<TESAmiiboForcedStopDetectionEvent> amiiboForcedStopDetectionSource;  // 12E8
    };

    namespace BSScript
    {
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
    }

    class SkyrimVM :
        public BSScript::IFreezeQuery,  // 000
        public BSScript::IStackCallbackSaveInterface,  // 008
        public BSTEventSink<TESActivateEvent>,  // 010
        public BSTEventSink<TESActiveEffectApplyRemoveEvent>,  // 018
        public BSTEventSink<TESActorLocationChangeEvent>,  // 020
        public BSTEventSink<TESBookReadEvent>,  // 028
        public BSTEventSink<TESCellAttachDetachEvent>,  // 030
        public BSTEventSink<TESCellFullyLoadedEvent>,  // 038
        public BSTEventSink<TESCombatEvent>,  // 040
        public BSTEventSink<TESContainerChangedEvent>,  // 048
        public BSTEventSink<TESDeathEvent>,  // 050
        public BSTEventSink<TESDestructionStageChangedEvent>,  // 058
        public BSTEventSink<TESEnterBleedoutEvent>,  // 060
        public BSTEventSink<TESEquipEvent>,  // 068
        public BSTEventSink<TESFormDeleteEvent>,  // 070
        public BSTEventSink<TESFurnitureEvent>,  // 078
        public BSTEventSink<TESGrabReleaseEvent>,  // 080
        public BSTEventSink<TESHitEvent>,  // 088
        public BSTEventSink<TESInitScriptEvent>,  // 090
        public BSTEventSink<TESLoadGameEvent>,  // 098
        public BSTEventSink<TESLockChangedEvent>,  // 0A0
        public BSTEventSink<TESMagicEffectApplyEvent>,  // 0A8
        public BSTEventSink<TESMagicWardHitEvent>,  // 0B0
        public BSTEventSink<TESMoveAttachDetachEvent>,  // 0B8
        public BSTEventSink<TESObjectLoadedEvent>,  // 0C0
        public BSTEventSink<TESObjectREFRTranslationEvent>,  // 0C8
        public BSTEventSink<TESOpenCloseEvent>,  // 0D0
        public BSTEventSink<TESPackageEvent>,  // 0D8
        public BSTEventSink<TESPerkEntryRunEvent>,  // 0E0
        public BSTEventSink<TESQuestInitEvent>,  // 0E8
        public BSTEventSink<TESQuestStageEvent>,  // 0F0
        public BSTEventSink<TESResetEvent>,  // 0F8
        public BSTEventSink<TESResolveNPCTemplatesEvent>,  // 100
        public BSTEventSink<TESSceneEvent>,  // 108
        public BSTEventSink<TESSceneActionEvent>,  // 110
        public BSTEventSink<TESScenePhaseEvent>,  // 118
        public BSTEventSink<TESSellEvent>,  // 120
        public BSTEventSink<TESSleepStartEvent>,  // 128
        public BSTEventSink<TESSleepStopEvent>,  // 130
        public BSTEventSink<TESSpellCastEvent>,  // 138
        public BSTEventSink<TESTopicInfoEvent>,  // 140
        public BSTEventSink<TESTrackedStatsEvent>,  // 148
        public BSTEventSink<TESTrapHitEvent>,  // 150
        public BSTEventSink<TESTriggerEvent>,  // 158
        public BSTEventSink<TESTriggerEnterEvent>,  // 160
        public BSTEventSink<TESTriggerLeaveEvent>,  // 168
        public BSTEventSink<TESUniqueIDChangeEvent>,  // 170
        public BSTEventSink<TESSwitchRaceCompleteEvent>,  // 178
        public BSTEventSink<TESAmiiboTouchEvent>,  // 180
        public BSTEventSink<TESAmiiboForcedStopDetectionEvent>,  // 188
        public BSTEventSink<TESPlayerBowShotEvent>,  // 190
        public BSTEventSink<TESFastTravelEndEvent>  // 198
    {
    public:
        void RegisterEventSinks();
    };
}

extern __declspec(thread) std::uint32_t gMemoryContext_tls_0x768;
