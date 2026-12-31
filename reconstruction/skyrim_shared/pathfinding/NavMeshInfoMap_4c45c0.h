// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; the executable's run-time type information; the pinned image listing; the sources of the included headers; the FO4 sibling only as an origin check hit, its file not opened).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the walk of NavMeshInfoTable_4c45c0 (Iterator::operator++, Iterator::operator!=, begin, end), after CommonLibSSE-NG@b93280e include/RE/B/BSTHashMap.h (MIT), by way of the merged bsscript/BSTHashMap_14b0e40.h; FirstUsedEntry repeats the search of begin; ~ScrapArray_4c45c0 has the body of the array destructor in the merged NavMeshInfoMap_4c7600.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407f0000_9_o2.cpp:129 resembles Iterator::operator++ (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// NavMeshInfoMap, BSNavmeshInfoMap: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; partial views
// GetNavMeshInfoFixID, GetNavmeshInfo, GetAllNavMeshInfo, BuildListOfConnectedInfos, ForEach, IVisitor, a_id, a_results, a_info, a_visitor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSReadWriteLock, _writerThread, _lock: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view, never accessed here
// BSNavmeshInfo: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial view, no members
// precomputedNavmeshInfoPathMap, updateAll, infoMap, ckNavMeshInfoMap, mapLock, init: CRASHLOGGER_PDB(59818@2026.10.24)
// FormIDRemapper_4c45c0, Remap, RemapFormIDs, a_remapper, a_formID: GUESS(low)
// NavMeshInfoTraits_4c45c0, NavMeshCellTraits_4c45c0, KeyType, ValueType, EntryType, HashPolicy, StorageType: GUESS(low); policies for the table of the included bscore/BSTScatterTable.h
// NavMeshInfoTable_4c45c0, Iterator, begin, end, FirstUsedEntry, GetAt, SetAt, RemoveAt, entry, last, previous, vacated, found, functor, a_entry, a_last, a_from, a_to, a_position, a_key, a_value, a_rhs: GUESS(low)
// NavMeshHashMapHeader_4c45c0, NavMeshHashMap_4c45c0: GUESS(low); the callees at 0x4c7250 and 0x4c73e0 get the address after the word in front of the table; the word itself is not used here
// ScrapArray_4c45c0, Add, kNoRoom, index, a_room, a_pos, a_item: GUESS(low); a stand-in for BSScrapArray of the included bscore/BSScrapArray.h, whose sized constructor does not clear the count
// kNavMeshInfoMemContext, kExpectedChanges: GUESS(low)
// unk00, unk28: GUESS(low); placeholders, purpose unknown
// AutoMemContext, BSScrapArrayAllocator, BSTArrayBase, BSTArrayAllocatorFunctor, BSTScatterTable: from the included headers, labelled there
// NavmeshInfoArray: GUESS(low)
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); this class and the types declared with it are labelled in the included skyrim_shared/forms/TESForm.h
#pragma once

#include <algorithm>
#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/BSScrapArray.h"
#include "bscore/BSTScatterTable.h"
#include "../forms/TESForm.h"

class NavmeshInfoArray;

// An array on a scratch heap that starts out empty, with room for a number of elements.
template <class T>
class ScrapArray_4c45c0 : public BSScrapArrayAllocator, public BSTArrayBase
{
public:
    static constexpr std::uint32_t kNoRoom = 0xFFFFFFFF;

    explicit ScrapArray_4c45c0(std::uint32_t a_room)
    {
        _size = 0;
        InitialReserve(BSTArrayAllocatorFunctor<BSScrapArrayAllocator>(this), a_room, sizeof(T));
    }

    // Gives the storage back.
    ~ScrapArray_4c45c0()
    {
        if (_data) {
            Deallocate();
            _size = 0;
        }
    }

    // One element; the index is not checked.
    const T& operator[](std::uint32_t a_pos) const { return static_cast<const T*>(_data)[a_pos]; }

    // Appends a copy of an element, if there is room for it.
    void Add(const T& a_item)
    {
        const std::uint32_t index = AddUninitialized(BSTArrayAllocatorFunctor<BSScrapArrayAllocator>(this), _capacity, sizeof(T));
        if (index != kNoRoom) {
            std::fill_n(static_cast<T*>(_data) + index, 1, a_item);
        }
    }
};
static_assert(sizeof(ScrapArray_4c45c0<void*>) == 0x20, "ScrapArray_4c45c0 size");

// Gives form IDs new values.
class FormIDRemapper_4c45c0
{
public:
    virtual ~FormIDRemapper_4c45c0();                  // 00
    virtual void Remap(std::uint32_t& a_formID) = 0;  // 01
};

// What the engine knows about a navigation mesh that need not be loaded. Partial view: no members.
class BSNavmeshInfo
{
public:
    void RemapFormIDs(FormIDRemapper_4c45c0& a_remapper);  // callee at 0x11ea960
};

// The table that finds an info by the form ID of its mesh.
struct NavMeshInfoTraits_4c45c0
{
    typedef std::uint32_t KeyType;
    typedef BSNavmeshInfo* ValueType;
    typedef ScatterTableEntry<KeyType, ValueType> EntryType;
    typedef ScatterTableCRCHash<KeyType> HashPolicy;
    typedef ScatterTableHeapStorage<EntryType> StorageType;
};

// The table that finds the infos of a cell. The upper half of a key is the form ID of the space.
struct NavMeshCellTraits_4c45c0
{
    typedef std::uint64_t KeyType;
    typedef NavmeshInfoArray* ValueType;
    typedef ScatterTableEntry<KeyType, ValueType> EntryType;
    typedef ScatterTableCRCHash<KeyType> HashPolicy;
    typedef ScatterTableHeapStorage<EntryType> StorageType;
};

// The engine's chained table with a walk over its used entries.
template <class Traits>
class NavMeshInfoTable_4c45c0 : public BSTScatterTable<Traits>
{
public:
    typedef typename Traits::KeyType KeyType;
    typedef typename Traits::ValueType ValueType;
    typedef typename Traits::EntryType EntryType;

    // A place in the walk over the used entries.
    class Iterator
    {
    public:
        Iterator(EntryType* a_entry, EntryType* a_last) : entry(a_entry), last(a_last) {}
        Iterator(const Iterator& a_rhs) : entry(a_rhs.entry), last(a_rhs.last) {}

        // Goes to the next used entry.
        Iterator& operator++()
        {
            do {
                ++entry;
            } while (entry < last && !entry->pNext);
            return *this;
        }

        bool operator!=(const Iterator& a_rhs) const { return entry != a_rhs.entry; }

        EntryType* entry;  // 00
        EntryType* last;   // 08
    };

    // The first used entry.
    Iterator begin() const
    {
        EntryType* entry = nullptr;
        EntryType* last = nullptr;
        if (this->kStorage.pTable) {
            last = this->kStorage.pTable + this->uiSize;
            bool found = false;
            entry = this->kStorage.pTable;
            while (!found && entry < last) {
                if (entry->pNext) {
                    found = true;
                } else {
                    ++entry;
                }
            }
        }
        return Iterator(entry, last);
    }

    // One past the last entry.
    Iterator end() const
    {
        EntryType* const last = this->kStorage.pTable ? this->kStorage.pTable + this->uiSize : nullptr;
        return Iterator(last, last);
    }

    // Copies out the key and the value of the current entry.
    void GetAt(const Iterator& a_position, KeyType& a_key, ValueType& a_value) const
    {
        if (a_position.entry) {
            a_key = a_position.entry->Key;
            a_value = a_position.entry->Value;
        }
    }

    // Stores a value under a key.
    void SetAt(const KeyType& a_key, const ValueType& a_value)
    {
        NoOpPreviousValueFunctor functor;
        this->SetAtImpl(a_key, a_value, functor);
    }

    // Takes an entry out of the table. Returns the place of the next entry that the walk has not visited yet.
    Iterator RemoveAt(Iterator a_position)
    {
        if (a_position.entry) {
            EntryType* vacated = a_position.entry->pNext;
            if (vacated) {
                if (vacated == this->pSentinel) {
                    // The end of a chain: the entry before it, if any, becomes the end.
                    EntryType* previous = &this->kStorage.pTable[BSTScatterTable<Traits>::HashOf(a_position.entry->Key) & (this->uiSize - 1)];
                    if (previous != a_position.entry) {
                        while (previous->pNext != a_position.entry) {
                            previous = previous->pNext;
                        }
                        previous->pNext = this->pSentinel;
                    }
                    vacated = a_position.entry;
                    ++a_position.entry;
                } else {
                    // The next entry of the chain moves here. When it comes from an earlier place, it was visited before.
                    a_position.entry->Key = vacated->Key;
                    a_position.entry->Value = vacated->Value;
                    a_position.entry->pNext = vacated->pNext;
                    if (vacated < a_position.entry) {
                        ++a_position.entry;
                    }
                }
                vacated->pNext = nullptr;
                ++this->uiFree;
            }
            a_position.entry = FirstUsedEntry(a_position.entry, a_position.last);
        }
        return a_position;
    }

private:
    // Returns the first used entry from a place on, or the end.
    static EntryType* FirstUsedEntry(EntryType* a_from, EntryType* a_to)
    {
        bool found = false;
        while (!found && a_from < a_to) {
            if (a_from->pNext) {
                found = true;
            } else {
                ++a_from;
            }
        }
        return a_from;
    }
};
static_assert(sizeof(NavMeshInfoTable_4c45c0<NavMeshInfoTraits_4c45c0>) == 0x28, "NavMeshInfoTable_4c45c0 size");
static_assert(sizeof(NavMeshInfoTable_4c45c0<NavMeshCellTraits_4c45c0>) == 0x28, "NavMeshInfoTable_4c45c0 size");

// The word in front of the table of a map.
class NavMeshHashMapHeader_4c45c0
{
public:
    std::uint64_t unk00;  // 00
};

// A hash map: the table behind a word of its own.
template <class Traits>
class NavMeshHashMap_4c45c0 : public NavMeshHashMapHeader_4c45c0, public NavMeshInfoTable_4c45c0<Traits>
{
};
static_assert(sizeof(NavMeshHashMap_4c45c0<NavMeshInfoTraits_4c45c0>) == 0x30, "NavMeshHashMap_4c45c0 size");
static_assert(sizeof(NavMeshHashMap_4c45c0<NavMeshCellTraits_4c45c0>) == 0x30, "NavMeshHashMap_4c45c0 size");

// A lock for many readers or one writer. Partial view: no functions.
class BSReadWriteLock
{
public:
    std::uint32_t _writerThread;  // 00
    std::uint32_t _lock;          // 04
};
static_assert(sizeof(BSReadWriteLock) == 0x8, "BSReadWriteLock size");

// The engine's view of the map of all infos.
class BSNavmeshInfoMap
{
public:
    struct IVisitor;

    virtual ~BSNavmeshInfoMap();                                                                                      // 00
    virtual BSNavmeshInfo* GetNavMeshInfoFixID(std::uint32_t a_id) = 0;                                               // 01
    virtual BSNavmeshInfo* GetNavmeshInfo(std::uint32_t a_id) = 0;                                                    // 02
    virtual void           GetAllNavMeshInfo(NavmeshInfoArray& a_results) = 0;                                        // 03
    virtual void           BuildListOfConnectedInfos(const BSNavmeshInfo* a_info, NavmeshInfoArray& a_results) = 0;  // 04
    virtual void           ForEach(IVisitor* a_visitor) = 0;                                                          // 05
};

// The infos of all navigation meshes, found by form ID and by cell.
class NavMeshInfoMap : public TESForm, public BSNavmeshInfoMap
{
public:
    // guess: the allocation context that the infos are counted under.
    static constexpr std::uint32_t kNavMeshInfoMemContext = 0x4D;
    // guess: how many changed keys the scratch arrays have room for at first.
    static constexpr std::uint32_t kExpectedChanges = 64;

    ~NavMeshInfoMap() override;  // 00

    BSNavmeshInfo* GetNavMeshInfoFixID(std::uint32_t a_id) override;                                               // 01
    BSNavmeshInfo* GetNavmeshInfo(std::uint32_t a_id) override;                                                    // 02
    void           GetAllNavMeshInfo(NavmeshInfoArray& a_results) override;                                        // 03
    void           BuildListOfConnectedInfos(const BSNavmeshInfo* a_info, NavmeshInfoArray& a_results) override;  // 04
    void           ForEach(IVisitor* a_visitor) override;                                                          // 05

    void RemapFormIDs(FormIDRemapper_4c45c0& a_remapper);  // compared: 0x4c45c0

    std::uint64_t                                     unk28;                                // 28
    std::uint8_t                                      precomputedNavmeshInfoPathMap[0x48];  // 30
    bool                                              updateAll;                            // 78
    NavMeshHashMap_4c45c0<NavMeshInfoTraits_4c45c0>   infoMap;                              // 80
    NavMeshHashMap_4c45c0<NavMeshCellTraits_4c45c0>   ckNavMeshInfoMap;                     // B0
    BSReadWriteLock                                   mapLock;                              // E0
    bool                                              init;                                 // E8
};
static_assert(offsetof(NavMeshInfoMap, infoMap) == 0x80, "NavMeshInfoMap::infoMap offset");
static_assert(offsetof(NavMeshInfoMap, ckNavMeshInfoMap) == 0xB0, "NavMeshInfoMap::ckNavMeshInfoMap offset");
static_assert(sizeof(NavMeshInfoMap) == 0xF0, "NavMeshInfoMap size");
