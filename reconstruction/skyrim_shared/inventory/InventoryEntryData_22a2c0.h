// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the pinned image listing; F4 sibling bodies named by the origin check only, not opened; 2013 map symbol names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401a0000_8_o2.cpp:462 resembles ExtraDataList::operatornew (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402f0000_c_o2_mnipoint3copy.cpp:251 resembles BSSimpleList::operatornew (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Resembles: InventoryEntryData::AddExtraList is like CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/I/InventoryEntryData.cpp:62 (found by the origin check; not opened; MIT)
// InventoryEntryData, InventoryEntryData::object, InventoryEntryData::extraLists, InventoryEntryData::countDelta, TESBoundObject, ExtraDataList, BSSimpleList, BSSimpleList::item, BSSimpleList::next, MemoryManager, MemoryManager::Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InventoryEntryData::SetWorn, ExtraDataList::SetWorn, ExtraDataList::IsWorn, ExtraDataList::~ExtraDataList: CRASHLOGGER_PDB(59818@2026.10.24)
// ExtraDataList::ExtraDataList, BaseExtraList: EXE_RTTI; as in the merged unit skyrim_shared/extradata/ExtraDataList_157420
// BaseExtraList::data, BaseExtraList::presence, BaseExtraList::PresenceBitfield, BSExtraData, ExtraDataList::_extraData, ExtraDataList::_lock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); member names as in that merged unit
// BSReadWriteLock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bscore/BSReadWriteLock.h
// g_memoryManager369a810, g_heapGuard369ac98, InitMemoryManager, AllocateFromHeap, BSSimpleList::PushFront, BSSimpleList::Remove, InventoryEntryData::HasWornList, InventoryEntryData::unk14: GUESS(low)
// InventoryEntryData::operator new: GUESS(low)
// InventoryEntryData::InventoryEntryData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InventoryEntryData::AddExtraList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraDataList::HasLeveledItem: SYMBOLS(tesv-2013-map); as in the merged skyrim_shared/extradata/ExtraDataList_164840.h
// ExtraDataList::GetCount: CRASHLOGGER_PDB(59818@2026.10.24)
// worn, leftHand, deleteList, eitherHand, bytes, value, second, prev, cursor, rest, link, extra: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>
#include "../../bscore/BSReadWriteLock.h"

// MemoryManager: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the heap object used for lists and extra data lists, with its once-init guard
class MemoryManager
{
public:
    void* Allocate(std::uint32_t bytes, std::int32_t alignment, bool alignmentRequired);
};
// The same global appears in other units with their own stand-in types; this unit models only what it uses.
extern MemoryManager g_memoryManager369a810;
extern std::uint32_t g_heapGuard369ac98;
void InitMemoryManager(MemoryManager* manager, std::uint32_t* guard);

// Heap allocation for the small objects this function creates.
inline void* AllocateFromHeap(std::size_t bytes) throw()
{
    if (g_heapGuard369ac98 != 2) {
        InitMemoryManager(&g_memoryManager369a810, &g_heapGuard369ac98);
    }
    return g_memoryManager369a810.Allocate(static_cast<std::uint32_t>(bytes), 0, false);
}

class TESBoundObject;
class BSExtraData;

// The record chain an extra data list owns.
class BaseExtraList
{
public:
    struct PresenceBitfield;

    virtual ~BaseExtraList();  // 00

    // 08
    BSExtraData* data;
    // 10
    PresenceBitfield* presence;
};

class ExtraDataList
{
public:
    static void* operator new(std::size_t bytes) throw() { return AllocateFromHeap(bytes); }

    ExtraDataList();
    ~ExtraDataList();

    // Marks the list as worn or not worn, in the right or the left hand.
    void SetWorn(bool worn, bool leftHand);
    // True when the list marks its item as worn; eitherHand accepts both hands.
    bool IsWorn(bool eitherHand, bool leftHand);
    // True when the list marks its item as one from a leveled list.
    bool HasLeveledItem();  // callee at 0x164840
    // The number of items that the list stands for.
    std::int16_t GetCount() const;  // callee at 0x1648f0

    // 00
    BaseExtraList _extraData;
    // 18
    BSReadWriteLock _lock;
};
static_assert(0x20 == sizeof(ExtraDataList), "the size the delete frees");

// A singly linked list whose head node is stored in place.
template <class T>
class BSSimpleList
{
public:
    static void* operator new(std::size_t bytes) throw() { return AllocateFromHeap(bytes); }

    BSSimpleList() :
        item(),
        next(nullptr)
    {
    }

    explicit BSSimpleList(const T& value) :
        item(value),
        next(nullptr)
    {
    }

    // Frees every node after the head; the head node is part of its owner.
    ~BSSimpleList()
    {
        while (next) {
            BSSimpleList* const rest = next->next;
            next->next = nullptr;
            delete next;
            next = rest;
        }
    }

    // Puts value at the front; the old head item moves into a new second node.
    void PushFront(const T& value)
    {
        if (value) {
            if (item) {
                BSSimpleList* second = new BSSimpleList(item);
                second->next = next;
                next = second;
                item = value;
            } else {
                item = value;
            }
        }
    }

    // Unlinks the first node holding value; the head node itself is never freed.
    void Remove(const T& value)
    {
        if (next || item) {
            BSSimpleList* cursor = this;
            BSSimpleList* prev = this;
            while (cursor) {
                if (cursor->item == value) {
                    if (cursor == this) {
                        BSSimpleList* second = next;
                        if (second) {
                            next = second->next;
                            item = second->item;
                            second->next = nullptr;
                            delete second;
                        } else {
                            item = T();
                        }
                    } else {
                        prev->next = cursor->next;
                        cursor->next = nullptr;
                        delete cursor;
                    }
                    return;
                }
                prev = cursor;
                cursor = cursor->next;
            }
        }
    }

    // 00
    T item;
    // 08
    BSSimpleList* next;
};

class InventoryEntryData
{
public:
    // Takes the memory from the engine heap.
    static void* operator new(std::size_t bytes) throw() { return AllocateFromHeap(bytes); }

    // Starts with no object, no extra data lists and no change of the count.
    InventoryEntryData() :
        object(nullptr),
        extraLists(nullptr),
        countDelta(0)
    {
    }

    // Adds a new worn extra data list, or takes the worn mark off by removing the matching list.
    void SetWorn(bool worn, bool leftHand, bool deleteList);
    // Puts the list in front of the other extra data lists of the entry.
    void AddExtraList(ExtraDataList* extra)
    {
        if (!extraLists) {
            extraLists = new BSSimpleList<ExtraDataList*>();
        }
        extraLists->PushFront(extra);
    }

    // True when any extra data list marks the entry as worn in either hand.
    bool HasWornList() const
    {
        const BSSimpleList<ExtraDataList*>* link = extraLists;
        while (link && link->item) {
            if (link->item->IsWorn(true, false)) {
                return true;
            }
            link = link->next;
        }
        return false;
    }

    // 00
    TESBoundObject* object;
    // 08
    BSSimpleList<ExtraDataList*>* extraLists;
    // 10
    std::int32_t countDelta;
    // 14
    std::uint32_t unk14;
};
static_assert(0x18 == sizeof(InventoryEntryData), "an inventory entry takes 0x18 bytes");
