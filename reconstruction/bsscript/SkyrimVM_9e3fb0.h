// Source exposure: mixed (pinned image listing; CrashLogger PDB and community declarations; CrashLogger PDB names; linker map symbol names; through bscore/AutoMemContext.h, bscore/BSFixedString.h, bscore/BSSpinLockGuard_14b8dd0.h, bscore/BSTArray_3c39c0.h, bscore/KeyTable_14fa20.h and bsscript/BSTCommonLLMessageQueue_9ec440.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original declaration view from the pinned image and labelled sources.
// Adapted bodies: ScriptMap::ReleaseEntries and ScriptMap::ClearEachImpl (the merged bsscript/BSTScatterTable_7c8140.h and bscore/KeyTable_14fa20.h)
// SkyrimVM, saveLoadInterface, SaveFileHandleReaderWriter, queuedLOSEventCheckLock, queuedLOSEventChecks: CRASHLOGGER_PDB(59818@2026.10.24)
// renderSafeQueueLock, postRenderQueueLock, renderSafeQueueToReadFrom, renderSafeQueueToWriteTo, postRenderQueueToReadFrom, postRenderQueueToWriteTo, userLogMapLock, userLogMap, InventoryEventFilterMapLock, InventoryEventFilterMap, queuedWaitEventLock, queuedWaitCalls, queuedWaitMenuModeCalls, queuedWaitGameCalls, queuedOnUpdateEventLock, queuedOnUpdateEvents, queuedOnUpdateGameEvents, registeredSleepEventsLock, registeredSleepEvents, registeredStatsEventsLock, registeredStatsEvents, handlePolicy, objectBindPolicy, profiler, refCount, BSStorage: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// WaitCall, timeToSendEvent, stackID, vm, UpdateDataEvent, handle, updateType, updateTime, LOSDataEvent, akViewerFormID, akTargetFormID, losEventType, lastLOSCheckResult, InventoryEventFilterLists, itemsForFiltering, itemListsForFiltering, BSScript, IVirtualMachine, SkyrimScript, Logger: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SaveLoadInterface, DropAllRunningData, HandlePolicy, ObjectBindPolicy, Profiler: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ReleaseEntries, ClearEachImpl: SYMBOLS(tesv-2013-map); as in the merged bsscript/BSTScatterTable_7c8140.h, whose bodies ours follow
// ScriptMap, Entry, entry, key, value, next, sentinel, entries, lastFree, capacity, freeCount, storage, left, a_visit, a_release, FormIDSet, table: GUESS(low); the table is written as in the merged BSTScatterTable_7c8140.h
// Function9e3fb0, Function9afba0, Function9c2120, Function9c7bc0, Function9cd910, Function9bc510, Function9c3260, Function9ba710, g_savedHandles, g_savedSectionB, g_savedSectionC, g_savedSectionD, SavedHandleSection, SavedSectionB, SavedSectionC, SavedSectionD, VMHandle, DeferredQueue, Save, Slot02, Slot03, Slot04, Slot05, Slot06, a_storage, a_handles, a_measureOnly, unk00, unk18, unk000, unk220, unk340, unk3B0, unk5A8, unk720, unk760, unk770, unk7A8, unk7D8, unk8910, unk8940, unk8958: GUESS(low)
// BSSpinLock, BSSpinLockGuard, AutoMemContext: from bscore/BSSpinLockGuard_14b8dd0.h and bscore/AutoMemContext.h, labelled there
// BSTArray, Clear, BSFixedString, KeyTable, KillTable, MemoryManager, Instance, Deallocate, Key14fa20, DestroyKey14fa20, Key29c8f0, BSTSmartPointer, BSTMessageQueue, Pop, DelayFunctorPtr: from bscore/BSTArray_3c39c0.h and bscore/MemoryManager.h and bscore/BSFixedString.h and bscore/KeyTable_14fa20.h and bsscript/BSTCommonLLMessageQueue_9ec440.h, labelled there
// DeleteUserLog, a_log, DestroyInventoryFilter, Functiona329a0, kScriptMemoryContext, context, guard, functor: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bscore/AutoMemContext.h"
#include "../bscore/BSFixedString.h"
#include "../bscore/BSSpinLockGuard_14b8dd0.h"
#include "../bscore/BSTArray_3c39c0.h"
#include "../bscore/KeyTable_14fa20.h"
#include "BSTCommonLLMessageQueue_9ec440.h"

using VMHandle = std::uint64_t;

class BSStorage;
class SaveFileHandleReaderWriter;

// The part of the script machine that saves and loads its state.
class SaveLoadInterface
{
public:
    virtual ~SaveLoadInterface();           // 00
    virtual bool Save(BSStorage* a_storage, SaveFileHandleReaderWriter* a_handles, bool a_measureOnly) = 0;  // 01
    virtual void Slot02();                  // 02
    virtual void Slot03();                  // 03
    virtual void Slot04();                  // 04
    virtual void Slot05();                  // 05
    virtual void Slot06();                  // 06
    virtual void DropAllRunningData() = 0;  // 07
};

// The calls that wait for the main thread.
using DeferredQueue = BSTMessageQueue<DelayFunctorPtr>;

namespace BSScript
{
    // The script machine behind the game's one, with its destructor and the count of its owners.
    class IVirtualMachine
    {
    public:
        virtual ~IVirtualMachine();  // 00

        long refCount;  // 08
    };
}

namespace SkyrimScript
{
    // The log of a script.
    class Logger
    {
    public:
        virtual ~Logger();  // 00
    };

    // Which script objects are held by a handle.
    struct HandlePolicy
    {
        void Function9ba710();  // callee at 0x9ba710

        std::uint64_t unk00;  // 00
    };

    // What waits to be bound to a script object.
    struct ObjectBindPolicy
    {
        void Function9bc510();  // callee at 0x9bc510

        std::uint64_t unk00;  // 00
    };

    // Measures the scripts.
    struct Profiler
    {
        void Function9c3260();  // callee at 0x9c3260

        std::uint64_t unk00;  // 00
    };
}

// A script call that waits for its time and holds the machine it goes back to.
struct WaitCall
{
    std::uint32_t timeToSendEvent;                  // 00
    std::uint32_t stackID;                          // 04
    BSTSmartPointer<BSScript::IVirtualMachine> vm;  // 08
};
static_assert(sizeof(WaitCall) == 0x10, "WaitCall size");

// A script that asked to be called again after a time.
struct UpdateDataEvent
{
    long          refCount;         // 00
    bool          updateType;       // 04
    std::uint32_t timeToSendEvent;  // 08
    std::uint32_t updateTime;       // 0C
    VMHandle      handle;           // 10
};
static_assert(sizeof(UpdateDataEvent) == 0x18, "UpdateDataEvent size");

// A script that asked whether one object sees another.
struct LOSDataEvent
{
    long          refCount;            // 00
    VMHandle      handle;              // 08
    std::uint32_t akViewerFormID;      // 10
    std::uint32_t akTargetFormID;      // 14
    std::uint32_t losEventType;        // 18
    std::uint32_t lastLOSCheckResult;  // 1C
};
static_assert(sizeof(LOSDataEvent) == 0x20, "LOSDataEvent size");

// A set of form ids that frees its table at the end of its life.
struct FormIDSet
{
    // Gives the storage of the set back.
    ~FormIDSet() { table.KillTable(); }

    std::uint64_t        unk00;  // 00
    KeyTable<Key29c8f0>  table;  // 08
};
static_assert(sizeof(FormIDSet) == 0x30, "FormIDSet size");

// The items a script wants to hear about.
struct InventoryEventFilterLists
{
    long      refCount;               // 00
    FormIDSet itemsForFiltering;      // 08
    FormIDSet itemListsForFiltering;  // 38
};
static_assert(sizeof(InventoryEventFilterLists) == 0x68, "InventoryEventFilterLists size");

// The table behind the maps of the script machine. An entry is in use while its next is set.
// The bodies are those of the merged scatter table. Its header cannot stand beside that of the key table, because each of them brings its own MemoryManager.
template <class Key, class Value>
struct ScriptMap
{
    struct Entry
    {
        Key    key;    // 00
        Value  value;  // 08
        Entry* next;   // 10
    };

    // Gives the storage back to where it came from.
    void ReleaseEntries()
    {
        Entry* const storage = entries;
        MemoryManager::Instance().Deallocate(storage, false);
    }

    // Shows every entry in use to a_visit and destroys it; a_release gives the storage back too.
    template <class Visitor>
    void ClearEachImpl(const Visitor& a_visit, bool a_release)
    {
        Entry* entry = entries;
        if (entry) {
            std::uint32_t left = capacity;
            while (left--) {
                if (entry->next) {
                    a_visit(entry->key, entry->value);
                    entry->next = nullptr;
                    entry->~Entry();
                }
                ++entry;
            }
            if (a_release) {
                ReleaseEntries();
                capacity = 0;
                freeCount = 0;
                entries = nullptr;
                lastFree = 0;
                return;
            }
        } else {
            capacity = 0;
        }
        freeCount = capacity;
        lastFree = capacity;
    }

    std::uint32_t unk00;      // 00
    std::uint32_t capacity;   // 04
    std::uint32_t freeCount;  // 08
    std::uint32_t lastFree;   // 0C
    Entry*        sentinel;   // 10
    std::uint64_t unk18;      // 18
    Entry*        entries;    // 20
};

// The saved sections of the script state.
struct SavedHandleSection
{
    void Function9afba0();  // callee at 0x9afba0
};
struct SavedSectionB
{
    void Function9c2120();  // callee at 0x9c2120
};
struct SavedSectionC
{
    void Function9c7bc0();  // callee at 0x9c7bc0
};
struct SavedSectionD
{
    void Function9cd910();  // callee at 0x9cd910
};

extern SavedHandleSection* g_savedHandles;
extern SavedSectionB* g_savedSectionB;
extern SavedSectionC* g_savedSectionC;
extern SavedSectionD* g_savedSectionD;

class SkyrimVM
{
public:
    void Function9e3fb0();  // compared: 0x9e3fb0

private:
    std::uint8_t unk000[0x218];                       // 000
    SaveLoadInterface* saveLoadInterface;             // 218
    std::uint8_t unk220[0x118];                       // 220
    SkyrimScript::HandlePolicy handlePolicy;          // 338
    std::uint8_t unk340[0x68];                        // 340
    SkyrimScript::ObjectBindPolicy objectBindPolicy;  // 3A8
    std::uint8_t unk3B0[0x1F0];                       // 3B0
    SkyrimScript::Profiler profiler;                  // 5A0
    std::uint8_t unk5A8[0x104];                       // 5A8
    BSSpinLock queuedWaitEventLock;                   // 6AC
    BSTArray<WaitCall> queuedWaitCalls;               // 6B8
    BSTArray<WaitCall> queuedWaitMenuModeCalls;       // 6D0
    BSTArray<WaitCall> queuedWaitGameCalls;           // 6E8
    BSSpinLock queuedLOSEventCheckLock;               // 700
    BSTArray<BSTSmartPointer<LOSDataEvent>> queuedLOSEventChecks;  // 708
    std::uint32_t unk720;                             // 720
    BSSpinLock queuedOnUpdateEventLock;               // 724
    BSTArray<BSTSmartPointer<UpdateDataEvent>> queuedOnUpdateEvents;      // 730
    BSTArray<BSTSmartPointer<UpdateDataEvent>> queuedOnUpdateGameEvents;  // 748
    std::uint32_t unk760;                             // 760
    BSSpinLock registeredSleepEventsLock;             // 764
    std::uint64_t unk770;                             // 770
    KeyTable<Key14fa20> registeredSleepEvents;        // 778
    BSSpinLock registeredStatsEventsLock;             // 7A0
    std::uint64_t unk7A8;                             // 7A8
    KeyTable<Key14fa20> registeredStatsEvents;        // 7B0
    std::uint8_t unk7D8[0x8100];                      // 7D8
    BSSpinLock renderSafeQueueLock;                   // 88D8
    DeferredQueue* renderSafeQueueToReadFrom;         // 88E0
    DeferredQueue* renderSafeQueueToWriteTo;          // 88E8
    BSSpinLock postRenderQueueLock;                   // 88F0
    DeferredQueue* postRenderQueueToReadFrom;         // 88F8
    DeferredQueue* postRenderQueueToWriteTo;          // 8900
    BSSpinLock userLogMapLock;                        // 8908
    std::uint8_t unk8910[8];                          // 8910
    ScriptMap<BSFixedString, SkyrimScript::Logger*> userLogMap;  // 8918
    std::uint8_t unk8940[0x10];                       // 8940
    BSSpinLock InventoryEventFilterMapLock;           // 8950
    std::uint8_t unk8958[8];                          // 8958
    ScriptMap<VMHandle, BSTSmartPointer<InventoryEventFilterLists>> InventoryEventFilterMap;  // 8960
};
static_assert(sizeof(SkyrimVM) == 0x8988, "SkyrimVM size");

// Ends a user log; the map owns it.
struct DeleteUserLog
{
    // Deletes the log of one script.
    void operator()(const BSFixedString&, SkyrimScript::Logger* a_log) const { delete a_log; }
};

// The table's visitor for the filters: destroying the entry releases its lists, so there is nothing to do.
inline void DestroyInventoryFilter(const VMHandle&, const BSTSmartPointer<InventoryEventFilterLists>&)
{
}

void Functiona329a0(); // callee at 0xa329a0
