// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layouts; community headers; sibling sources and symbol names, some through the included headers and merged units).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: NavmeshArray_11e6bc0::RemoveFast follows BSTArray::RemoveFast in the merged skyrim_shared/pathfinding/BSNavmesh_11df120.h; GetOccupied, begin, end and the iterator follow BSTScatterTableBase in the merged bsscript/ObjectBindPolicy_9bd620.h, adapted there from the first sibling file below (CC0-1.0); the sizing constructor, CalculateSize and its loop in RoundUpToPowerOfTwo follow BSTScrapHashMap in the merged bscore/BSTScrapHashMap_4030f0.h, adapted there from the second sibling file below (CC0-1.0), with the loop tested at the top and an empty table for no keys; ScrapTable_11e6bc0::~ScrapTable_11e6bc0 takes the steps of the merged unmapped/support/ScatterTable_11e96d0.cpp (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14131d7d0.cpp:145 (iterator::operator++ and the iteration around it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1417079f0.cpp:249 (CalculateSize; GetAt at line 262 has the same steps as GetAt here; CC0-1.0)
// AutoMemContext: from bscore/AutoMemContext.h, labelled there; CountedObject, BSIntrusiveRefCounted, BSTSmartPointer: from bscore/BSTSmartPointer.h, labelled there; BSTArray, BSTArrayHeapAllocator, QSize, QItems, MoveItems, DestructItems, iSize: from bscore/BSTArray_ce0a20.h, labelled there; ScrapHeap, BSTScatterTable, SetAtImpl, NoOpPreviousValueFunctor, HashOf, KeyType, ValueType, EntryType, uiSize, uiFree, uiLastFree, kStorage, pHeap, pTable, pSentinel, and the entry members pNext, Key and Value: from bscore/BSTScatterTable.h and the kernel header it includes, labelled there; ScatterTableTraits_11e9100: from unmapped/support/ScatterTableTraits_11e9100.h, labelled there
// BSNavmesh_11e6bc0, vertices, triangles, extraEdgeInfo, doorPortals, closedDoors: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial view of BSNavmesh
// BSNavmeshTriangle_11e6bc0, triangleFlags: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); BSNavmeshTriangle; the two 16-bit flag members there are read here as one 32-bit word
// BSNavmeshClosedDoorInfo_11e6bc0, door, triangleIndex: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); BSNavmeshClosedDoorInfo
// BSNavmeshVertex_11e6bc0, BSNavmeshEdgeExtraInfo_11e6bc0, BSNavmeshTriangleDoorPortal_11e6bc0: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); declared only
// BSPathingDoor_11e6bc0: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial view of BSPathingDoor, with the virtual functions up to the one called here
// RemoveFast: SYMBOLS(tesv-2013-map); as in the merged BSNavmesh_11df120.h
// GetOccupied: SYMBOLS(tesv-2013-map); as in the merged bsscript/SkyrimVM_9eae70.h
// BSTScatterTableBase::begin, BSTScatterTableBase::end, BSTScatterTableBase::iterator, iterator::pCur, iterator::pEnd: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSTScatterTableKernel::CalculateSize, BSTScrapHashMap::GetAt, BSTScrapHashMap::SetAt: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// MemoryManager::GetThreadScrapHeap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a free function here
// NavmeshArray_11e6bc0: GUESS(low) STANDIN; BSTArray with the removal used here
// TriangleDoorCounts_11e6bc0, ScrapTable_11e6bc0, ScrapTableHeader_11e6bc0: GUESS(low) STANDIN; a BSTScrapHashMap from a triangle to a number
// RemoveClosedDoor, GetDoorID, Unk_01, RoundUpToPowerOfTwo, DiscardEntry, Base, Get, ClearFlag, kDoorTriangle, kNoTriangle, g_emptyChain20d3fe8: GUESS(low)
// unk00, a_index, a_count, a_manager, a_reserved, a_key, a_value, a_entry, a_end, a_other, a_doorID, a_expected, a_number, a_flag: GUESS(low)
// tail, moveCount, entry, tableEnd, found, size, bits, hash, left, previous: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/BSTArray_ce0a20.h"
#include "bscore/BSTSmartPointer.h"
#include "unmapped/support/ScatterTableTraits_11e9100.h"

// A door as the path search sees it.
class BSPathingDoor_11e6bc0 : public CountedObject
{
public:
    ~BSPathingDoor_11e6bc0() override;        // 00
    virtual void          Unk_01();           // 01
    virtual std::uint32_t GetDoorID() const;  // 02
};
static_assert(sizeof(BSPathingDoor_11e6bc0) == 0x10, "BSPathingDoor_11e6bc0 size");

// A closed door and a triangle that it blocks.
struct BSNavmeshClosedDoorInfo_11e6bc0
{
    // The number of the closed door.
    std::uint32_t GetDoorID() const { return door.ptr->GetDoorID(); }

    BSTSmartPointer<BSPathingDoor_11e6bc0> door;           // 00
    std::uint16_t                          triangleIndex;  // 08
};
static_assert(sizeof(BSNavmeshClosedDoorInfo_11e6bc0) == 0x10, "BSNavmeshClosedDoorInfo_11e6bc0 size");

// An array in the game heap, with the removal that this function uses.
template <class T>
class NavmeshArray_11e6bc0 : public BSTArray<T, BSTArrayHeapAllocator>
{
public:
    // Removes elements by moving the last ones into the gap; the order is not kept.
    void RemoveFast(std::uint32_t a_index, std::uint32_t a_count)
    {
        const std::uint32_t tail = this->QSize() - a_index - a_count;
        const std::uint32_t moveCount = tail < a_count ? tail : a_count;
        this->DestructItems(a_index, a_count);
        this->MoveItems(this->QItems(), a_index, this->QSize() - moveCount, moveCount, sizeof(T));
        this->iSize -= a_count;
    }
};

// Hands out the scratch heap of the calling thread. Written as a function of the manager: the shared MemoryManager.h does not declare this member.
ScrapHeap* GetThreadScrapHeap(MemoryManager* a_manager, std::uint32_t a_reserved);  // callee at 0xcdd7e0

// The end of every chain of entries.
extern ScatterTableTraits_11e9100::EntryType g_emptyChain20d3fe8;  // data at 0x20d3fe8

// A hash table whose entries come from the scratch heap of the calling thread.
template <class Traits>
class ScrapTable_11e6bc0 : public BSTScatterTable<Traits>
{
public:
    using EntryType = typename Traits::EntryType;
    using KeyType = typename Traits::KeyType;
    using ValueType = typename Traits::ValueType;
    using Base = BSTScatterTable<Traits>;
    using Base::kStorage;
    using Base::pSentinel;
    using Base::uiFree;
    using Base::uiLastFree;
    using Base::uiSize;

    // Goes through the places in use.
    class iterator
    {
    public:
        iterator(EntryType* a_entry, EntryType* a_end) : pCur(a_entry), pEnd(a_end) {}

        iterator& operator++()
        {
            do {
                ++pCur;
            } while (pCur < pEnd && !pCur->pNext);
            return *this;
        }

        bool operator!=(const iterator& a_other) const { return pCur != a_other.pCur; }

        // Copies out the key and the value of the present place.
        void Get(KeyType& a_key, ValueType& a_value) const
        {
            if (pCur) {
                a_key = pCur->Key;
                a_value = pCur->Value;
            }
        }

    private:
        EntryType* pCur;  // 00
        EntryType* pEnd;  // 08
    };

    // Makes room for a number of keys.
    explicit ScrapTable_11e6bc0(std::uint32_t a_expected)
    {
        uiSize = CalculateSize(a_expected);
        uiFree = uiSize;
        uiLastFree = uiSize;
        pSentinel = &g_emptyChain20d3fe8;
        kStorage.pHeap = GetThreadScrapHeap(&MemoryManager::Instance(), 0);
        kStorage.pTable = a_expected ? kStorage.Allocate(uiSize) : nullptr;
        // Every place starts free.
        if (a_expected && kStorage.pTable) {
            EntryType* entry = kStorage.pTable;
            for (std::uint32_t left = uiSize; left; --left) {
                entry->pNext = nullptr;
                ++entry;
            }
        }
    }

    // Empties every place in use, then gives the block back.
    ~ScrapTable_11e6bc0()  // callee at 0x11e96d0
    {
        if (kStorage.pTable) {
            EntryType* entry = kStorage.pTable;
            for (std::uint32_t left = uiSize; left; --left) {
                if (entry->pNext) {
                    DiscardEntry(entry->Key, entry->Value);
                    entry->pNext = nullptr;
                }
                ++entry;
            }
            kStorage.Free(kStorage.pTable);
            kStorage.pTable = nullptr;
        }
        uiSize = 0;
        uiFree = 0;
        uiLastFree = 0;
    }

    // Copies out the value of a key; false when the key is not there.
    bool GetAt(const KeyType& a_key, ValueType& a_value) const
    {
        const std::uint32_t hash = Base::HashOf(a_key);
        if (kStorage.pTable) {
            const EntryType* entry = &kStorage.pTable[hash & (uiSize - 1)];
            if (entry->pNext) {
                do {
                    if (entry->Key == a_key) {
                        a_value = entry->Value;
                        return true;
                    }
                    entry = entry->pNext;
                } while (entry != pSentinel);
            }
        }
        return false;
    }

    // Stores the value under the key, over a value that is already there.
    void SetAt(const KeyType& a_key, const ValueType& a_value)
    {
        NoOpPreviousValueFunctor previous;
        this->SetAtImpl(a_key, a_value, previous);
    }

    // The first place in use.
    iterator begin() const
    {
        EntryType* entry = nullptr;
        EntryType* tableEnd = nullptr;
        if (kStorage.pTable) {
            tableEnd = kStorage.pTable + uiSize;
            entry = GetOccupied(kStorage.pTable, tableEnd);
        }
        return iterator(entry, tableEnd);
    }

    // The place behind the last one.
    iterator end() const
    {
        EntryType* tableEnd = kStorage.pTable ? kStorage.pTable + uiSize : nullptr;
        return iterator(tableEnd, tableEnd);
    }

private:
    // Is given each entry that the destructor empties; the function at this address does nothing.
    static void DiscardEntry(const KeyType& a_key, ValueType& a_value);  // callee at 0x11e9c10

    // The smallest power of two that is not below a number.
    static std::uint32_t RoundUpToPowerOfTwo(std::uint32_t a_number)
    {
        std::uint32_t size = 1;
        std::uint32_t bits = 31;
        while (size < a_number && bits--) {
            size <<= 1;
        }
        return size;
    }

    // The number of places for a number of keys; none for an empty table.
    static std::uint32_t CalculateSize(std::uint32_t a_expected)
    {
        return a_expected ? RoundUpToPowerOfTwo(a_expected) : 0;
    }

    // The first place in use from the given one on, or the end of the table.
    static EntryType* GetOccupied(EntryType* a_entry, const EntryType* a_end)
    {
        bool       found = false;
        EntryType* entry = a_entry;
        while (!found && entry < a_end) {
            if (entry->pNext) {
                found = true;
            } else {
                ++entry;
            }
        }
        return entry;
    }
};

// The word in front of a table.
struct ScrapTableHeader_11e6bc0
{
    std::uint64_t unk00;  // 00
};

// Counts doors by triangle.
class TriangleDoorCounts_11e6bc0 : public ScrapTableHeader_11e6bc0, public ScrapTable_11e6bc0<ScatterTableTraits_11e9100>
{
public:
    explicit TriangleDoorCounts_11e6bc0(std::uint32_t a_expected) : ScrapTable_11e6bc0<ScatterTableTraits_11e9100>(a_expected) {}
};
static_assert(sizeof(TriangleDoorCounts_11e6bc0) == 0x30, "TriangleDoorCounts_11e6bc0 size");

// A walkable triangle.
struct BSNavmeshTriangle_11e6bc0
{
    // Set on every triangle that a door stands on.
    static constexpr std::uint32_t kDoorTriangle = 0x1000;
    // The index that stands for no triangle.
    static constexpr std::uint16_t kNoTriangle = 0xFFFF;

    void ClearFlag(std::uint32_t a_flag) { triangleFlags &= ~a_flag; }

    std::uint16_t vertices[3];    // 00
    std::uint16_t triangles[3];   // 06
    std::uint32_t triangleFlags;  // 0C
};
static_assert(sizeof(BSNavmeshTriangle_11e6bc0) == 0x10, "BSNavmeshTriangle_11e6bc0 size");

struct BSNavmeshVertex_11e6bc0;
struct BSNavmeshEdgeExtraInfo_11e6bc0;
struct BSNavmeshTriangleDoorPortal_11e6bc0;

// The walkable surface of a cell. Partial view: the members up to the closed doors, and of the virtual functions only the destructor.
class BSNavmesh_11e6bc0 : public BSIntrusiveRefCounted
{
public:
    virtual ~BSNavmesh_11e6bc0();  // 00

    // Forgets a closed door and unmarks the triangles that no other closed door stands on.
    bool RemoveClosedDoor(std::uint32_t a_doorID);  // compared: 0x11e6bc0

    NavmeshArray_11e6bc0<BSNavmeshVertex_11e6bc0>             vertices;       // 10
    NavmeshArray_11e6bc0<BSNavmeshTriangle_11e6bc0>           triangles;      // 28
    NavmeshArray_11e6bc0<BSNavmeshEdgeExtraInfo_11e6bc0>      extraEdgeInfo;  // 40
    NavmeshArray_11e6bc0<BSNavmeshTriangleDoorPortal_11e6bc0> doorPortals;    // 58
    NavmeshArray_11e6bc0<BSNavmeshClosedDoorInfo_11e6bc0>     closedDoors;    // 70
};
static_assert(offsetof(BSNavmesh_11e6bc0, triangles) == 0x28, "BSNavmesh_11e6bc0::triangles offset");
static_assert(offsetof(BSNavmesh_11e6bc0, closedDoors) == 0x70, "BSNavmesh_11e6bc0::closedDoors offset");
