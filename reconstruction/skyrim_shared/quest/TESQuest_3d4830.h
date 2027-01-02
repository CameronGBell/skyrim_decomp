// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; CrashLogger PDB names; the Fallout 4 sibling's table clean-up; further sources through the included merged headers, which name them).
// Code origin: drafted from the pinned image listing except KillTable, which is adapted as stated below; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: KillTable follows BSTScatterTableBase::KillTable_14001dcd0, momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14001dcd0.cpp:119 (CC0-1.0); ReleaseHandle has the steps of the merged bssystem/BSPointerHandleManager_1c7bb0.cpp
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14001dcd0.cpp:119 (KillTable; adapted)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405d0000_a_f4.cpp:494 (ClearPartialAliasFill of the later game, whose quest keeps its handles in arrays; only names taken)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424a0000_7_o2.cpp:379 resembles KillTable (read for comparison; the same clean-up in another table; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140481c80.cpp:313 resembles KillTable (read for comparison; the same clean-up in another table; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402a0000_b_f4_mbsscraparray.cpp:225 resembles TESQuest::GetAlias (not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405d0000_9_o2.cpp:353 resembles TESQuest::GetAlias (not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424b0000_7_f4_mbsscraparray-bstarrayheap-bstarray.cpp:419 resembles KillTable (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// KillTable, TESQuest::ClearAliases, TESQuest::ClearPartialAliasFill, TESQuest::ReserveAliasedForms, TESQuest::pAliasedLocMap: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSTask, IOTask, QueuedPromoteReferencesTask, BGSStoryManagerTreeForm: EXE_RTTI; partial views
// BSTask::refCount: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTask::DecRef: GUESS(low); the name the merged bscore/BSTSmartPointer.h calls
// lastVisitorID, BGSLocation, TESFullName, InitializeDataComponent, ClearDataComponent, CopyComponent, GetFullNameLength, GetFullName, fullName, a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESQuest, TESQuest::refAliasMap, TESQuest::aliasAccessLock, TESQuest::startEventData, TESQuest::aliases, TESQuest::promoteTask, TESQuest::promotedRefs, BGSStoryEvent, BGSStoryEvent::id, BGSStoryEvent::index, BGSStoryEvent::members, BGSBaseAlias, BGSBaseAlias::QType, BGSBaseAlias::aliasName, BGSBaseAlias::owningQuest, BGSBaseAlias::aliasID, QueuedPromoteQuestTask, TESObjectREFR, TESObjectREFR::data, TESObjectREFR::parentCell, TESObjectREFR::extraList, TESObjectCELL, ExtraDataList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// BSExtraData, PresenceBitfield, BGSKeyword, BaseExtraList, BaseExtraList::data, BaseExtraList::presence, ExtraDataList::_lock, a_keyword, a_aliasID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraDataList::SetLinkedRef, TESQuest::GetAlias: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSBaseAlias::Slot01, BGSBaseAlias::Slot02, TESObjectCELL::Function2c01d0, IgnoreEntry, OwningHandleEntry, OwningHandleEntry::SetNextFree, OwningHandleEntry::flags, OwningHandleEntry::unk04, OwningHandleEntry::ptr, ReleaseHandle, IsTemporary, kTemporaryBit, kNoFreeIndex, g_handleLock21a4278, g_handleTable21a4280, g_freeListHead21a426c, g_freeListTail21a4270, HandleManager: GUESS(low)
// unk0C, unk10, unk24, unk038, unk68, unk90, unk0D8, a_handle, a_key, a_value, a_table, a_functor, a_freeMemory, a_next, a_ref, a_form, entry, remaining, lock, number, slot, age, a_unk, found, count, alias, i: GUESS(low)
// OBJ_REFR, BSPointerHandle, ObjectRefHandle, NiPointer, BSPointerHandleManagerInterface, BSTHashMap, BSTArray, BSTArrayHeapAllocator, BSTSmartPointer, BSIntrusiveRefCounted, BSFixedString, BSReadWriteLock, BSWriteLockGuard, TESForm, BaseFormComponent, BSHandleRefObject, BSTEventSink, BSAnimationGraphEvent, IAnimationGraphManagerHolder: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/BSReadWriteLock.h"
#include "../../bscore/BSTEventSink.h"
#include "../../bscore/BSTHashMap_1200650.h"
#include "../../bscore/BSTSmartPointer.h"
#include "../../gamebryo/nianimation/IAnimationGraphManagerHolder_194880.h"
#include "../../gamebryo/nimain/NiPointer.h"
#include "../../skyrim/ai/BSPointerHandleManagerInterface.h"
#include "../forms/TESForm.h"
#include "../refs/BSHandleRefObject.h"
#include "../refs/OBJ_REFR_2e1810.h"

class BGSKeyword;
class BGSLocation;
class BSExtraData;
class TESQuest;
struct PresenceBitfield;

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
static_assert(sizeof(TESFullName) == 0x10, "TESFullName size");

// A cell of the world. Partial view: the members are left out.
class TESObjectCELL : public TESForm, public TESFullName
{
public:
    void Function2c01d0(ObjectRefHandle a_handle);  // callee at 0x2c01d0
};

// The records of extra data and the kinds among them.
class BaseExtraList
{
public:
    virtual ~BaseExtraList();  // 00

    BSExtraData*      data;      // 08
    PresenceBitfield* presence;  // 10
};
static_assert(sizeof(BaseExtraList) == 0x18, "BaseExtraList size");

// The extra data of a reference.
class ExtraDataList : public BaseExtraList
{
public:
    void SetLinkedRef(TESObjectREFR* a_ref, BGSKeyword* a_keyword);  // callee at 0x1675c0

    mutable BSReadWriteLock _lock;  // 18
};
static_assert(sizeof(ExtraDataList) == 0x20, "ExtraDataList size");

// A placed object.
class TESObjectREFR :
    public TESForm,                              // 00
    public BSHandleRefObject,                    // 20
    public BSTEventSink<BSAnimationGraphEvent>,  // 30
    public IAnimationGraphManagerHolder          // 38
{
public:
    OBJ_REFR       data;        // 40
    TESObjectCELL* parentCell;  // 60
    std::uint64_t  unk68;       // 68
    ExtraDataList  extraList;   // 70
    std::uint64_t  unk90[2];    // 90
};
static_assert(offsetof(TESObjectREFR, parentCell) == 0x60, "TESObjectREFR::parentCell offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");

// The event that made the story manager start a quest.
class BGSStoryEvent
{
public:
    std::uint32_t id;          // 00
    std::uint32_t index;       // 04
    std::uint64_t members[6];  // 08
};
static_assert(sizeof(BGSStoryEvent) == 0x38, "BGSStoryEvent size");

// What a quest wants filled. Partial view: the slots after the type are left out.
class BGSBaseAlias
{
public:
    virtual ~BGSBaseAlias();                     // 00
    virtual void                 Slot01();       // 01
    virtual void                 Slot02();       // 02
    virtual const BSFixedString& QType() const;  // 03

    BSFixedString aliasName;    // 08
    TESQuest*     owningQuest;  // 10
    std::uint32_t aliasID;      // 18
};
static_assert(offsetof(BGSBaseAlias, aliasID) == 0x18, "BGSBaseAlias::aliasID offset");

// Work that another thread does, with the count that the pointers to it need. Partial view.
class BSTask
{
public:
    virtual ~BSTask();  // 00

    std::uint32_t DecRef()
    {
        // counts are updated atomically across engine threads
        return static_cast<std::uint32_t>(_InterlockedDecrement(&refCount));
    }

    // volatile: changed only through the interlocked intrinsics
    volatile long refCount;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint64_t unk10;     // 10
};
static_assert(sizeof(BSTask) == 0x18, "BSTask size");

// Work that loads files.
class IOTask : public BSTask
{
};

class QueuedPromoteReferencesTask : public IOTask
{
};

// Loads the references a quest keeps loaded. Partial view: only what the pointer to it needs.
class QueuedPromoteQuestTask : public QueuedPromoteReferencesTask
{
};

// A form in the tree of the story manager. Partial view: its own virtual functions are left out.
class BGSStoryManagerTreeForm : public TESForm
{
public:
    std::uint32_t lastVisitorID;  // 20
    std::uint32_t unk24;          // 24
};
static_assert(sizeof(BGSStoryManagerTreeForm) == 0x28, "BGSStoryManagerTreeForm size");

// A quest.
class TESQuest : public BGSStoryManagerTreeForm, public TESFullName
{
public:
    void ClearAliases();           // compared: 0x3d44b0
    void ClearPartialAliasFill();  // compared: 0x3d4830

    void ReserveAliasedForms(bool a_unk);  // callee at 0x3d5960

    // Finds the alias with the given ID, else null.
    BGSBaseAlias* GetAlias(std::uint32_t a_aliasID)
    {
        BGSBaseAlias*       found = nullptr;
        const std::uint32_t count = aliases.QSize();
        for (std::uint32_t i = 0; i < count; ++i) {
            BGSBaseAlias* const alias = aliases[i];
            if (alias && alias->aliasID == a_aliasID) {
                found = alias;
                break;
            }
        }
        return found;
    }

    std::uint64_t                                    unk038[4];        // 038
    BSTArray<BGSBaseAlias*, BSTArrayHeapAllocator>   aliases;          // 058
    BSTHashMap<std::uint32_t, ObjectRefHandle>       refAliasMap;      // 070
    BSTHashMap<std::uint32_t, BGSLocation*>          pAliasedLocMap;   // 0A0; by the number of the alias
    mutable BSReadWriteLock                          aliasAccessLock;  // 0D0
    std::uint64_t                                    unk0D8[45];       // 0D8
    const BGSStoryEvent*                             startEventData;   // 240
    BSTSmartPointer<QueuedPromoteQuestTask>          promoteTask;      // 248
    BSTArray<ObjectRefHandle, BSTArrayHeapAllocator> promotedRefs;     // 250
};
static_assert(offsetof(TESQuest, refAliasMap) == 0x70, "TESQuest::refAliasMap offset");
static_assert(offsetof(TESQuest, pAliasedLocMap) == 0xA0, "TESQuest::pAliasedLocMap offset");
static_assert(offsetof(TESQuest, aliasAccessLock) == 0xD0, "TESQuest::aliasAccessLock offset");
static_assert(offsetof(TESQuest, startEventData) == 0x240, "TESQuest::startEventData offset");
static_assert(offsetof(TESQuest, promotedRefs) == 0x250, "TESQuest::promotedRefs offset");

using HandleManager = BSPointerHandleManagerInterface<TESObjectREFR>;

// A place of the handle table as its owner sees it: the place counts as one holder of its object.
struct OwningHandleEntry
{
    // Names the place that follows in the list of free places.
    void SetNextFree(std::uint32_t a_next)
    {
        flags = (flags & ~HandleManager::kIndexMask) | (a_next & HandleManager::kIndexMask);
    }

    std::uint32_t                flags;  // 00
    std::uint32_t                unk04;  // 04
    NiPointer<BSHandleRefObject> ptr;    // 08
};
static_assert(sizeof(OwningHandleEntry) == 0x10, "OwningHandleEntry size");

constexpr std::uint32_t kTemporaryBit = 14;
constexpr std::uint32_t kNoFreeIndex = 0xFFFFFFFF;

extern BSReadWriteLock        g_handleLock21a4278;      // rva: 0x21a4278
extern OwningHandleEntry      g_handleTable21a4280[];   // the table that the lookup in the included header reads as g_handleTable; rva: 0x21a4280
extern volatile std::uint32_t g_freeListHead21a426c;    // volatile: shared across threads, changed under the lock; rva: 0x21a426c
extern volatile std::uint32_t g_freeListTail21a4270;    // volatile: shared across threads, changed under the lock; rva: 0x21a4270

// Is shown each entry of a map that is emptied, and does nothing with it.
template <class K, class V>
void IgnoreEntry(const K& a_key, const V& a_value);  // callee at 0x297b70 for refAliasMap and at 0x314a40 for pAliasedLocMap

// Whether the form has no place in the game data.
inline bool IsTemporary(const TESForm& a_form)
{
    return ((a_form.formFlags >> kTemporaryBit) & 1) != 0;
}

// Frees the place of a handle that is still valid and puts it at the end of the list of free places.
inline void ReleaseHandle(const ObjectRefHandle& a_handle)
{
    if (!a_handle) {
        return;
    }

    BSWriteLockGuard lock(g_handleLock21a4278);

    const std::uint32_t number = a_handle.handle;
    const std::uint32_t slot = number & HandleManager::kIndexMask;
    const std::uint32_t age = number & HandleManager::kAgeMask;
    OwningHandleEntry&  entry = g_handleTable21a4280[slot];
    if ((entry.flags & HandleManager::kInUseBit) && (entry.flags & HandleManager::kAgeMask) == age) {
        entry.ptr->refCount &= BSHandleRefObject::kRefCountMask;
        entry.ptr = nullptr;
        entry.flags &= ~HandleManager::kInUseBit;

        if (g_freeListTail21a4270 == kNoFreeIndex) {
            g_freeListHead21a426c = slot;
        } else {
            g_handleTable21a4280[g_freeListTail21a4270].SetNextFree(slot);
        }
        entry.SetNextFree(slot);
        g_freeListTail21a4270 = slot;
    }
}

// Shows every used entry of a table to the functor and frees its place; on request the storage is given back too.
template <class Table, class Functor>
inline void KillTable(Table& a_table, Functor& a_functor, bool a_freeMemory)
{
    if (a_table.kStorage.pTable) {
        typename Table::EntryType* entry = a_table.kStorage.pTable;
        std::uint32_t              remaining = a_table.uiSize;
        while (remaining--) {
            if (entry->pNext) {
                a_functor(entry->Key, entry->Value);
                entry->pNext = nullptr;
            }
            ++entry;
        }
        if (a_freeMemory) {
            a_table.kStorage.Free(a_table.kStorage.pTable);
            a_table.uiSize = 0;
            a_table.kStorage.pTable = nullptr;
        }
    } else {
        a_table.uiSize = 0;
    }
    a_table.uiFree = a_table.uiSize;
    a_table.uiLastFree = a_table.uiSize;
}
