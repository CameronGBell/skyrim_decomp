// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the pinned image listing; the sources of the included headers).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: AutoMemContext, NavmeshInfoArray::operator new, NavmeshInfoArray::Find and AppendIfAbsent (from Find and AddUnique), BSTScatterTable::Hash, GetEntry, GetAt and SetAt, from f4blk_140750000_0_f4_mbstarray.cpp of momusdigital/f4_decomp@ac7151ed (CC0-1.0); BSTScatterTable::SetAtImpl, SetEntry and GetNewEntry, from the merged gamebryo/nimain/Owner4c73e0 (0x4c73e0, the same function)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_0_f4_mbstarray.cpp:20 (AutoMemContext)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_0_f4_mbstarray.cpp:41 (NavmeshInfoArray::operator new)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_0_f4_mbstarray.cpp:242 (NavmeshInfoArray::Find)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_0_f4_mbstarray.cpp:255 (AddUnique adapted as NavmeshInfoArray::AppendIfAbsent)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_0_f4_mbstarray.cpp:124 (BSTScatterTable::GetAt)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019 resembles AutoMemContext::AutoMemContext (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14008c8d0.cpp:120 resembles AutoMemContext::AutoMemContext (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140374670.cpp:13 resembles AutoMemContext::~AutoMemContext (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140770000_3_o2.cpp:228 resembles NavmeshInfoArray::Find (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSTScatterTable::SetAtImpl is not compared in this unit; its body is visible here because the engine's table is a template.
// NavMeshInfoMap, BSNavmeshInfoMap, BSPrecomputedNavmeshInfoPathMap, PrecomputedNavmeshInfoPathMap, BSNavmeshInfo, BSPathingCell, BSTSmartPointer, BSTScatterTable, BSTHashMap, BSTSingletonExplicit: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members used here
// allPaths, infoToIndexMap, updateAll, infoMap, ckNavMeshInfoMap, mapLock, init, entry_type, value, next, _capacity, _free, _good, _sentinel, _ptr, get: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSNavmeshInfo::pathingCell, PathingCell, PathingCellInfo, pathingCellInfo, worldSpaceID, cellID, GetWorldSpace, GetInteriorCell, AutoMemContext: CRASHLOGGER_PDB(59818@2026.10.24); their return type as in the merged PathingCell.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1427448a0.cpp:893 (BSTScatterTableBase::SetAtImpl name only)
// AddInfoToCellKeyMap, AutoMemContext::previous, BSCRC32, GenerateCRC, Find, Grow: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSTScatterTableKernel::NoOpPreviousValueFunctor, BSTScatterTableKernel::GetEntry, BSTScatterTableKernel::GetNewEntry, BSTScatterTableDefaultHashPolicy::Hash: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSTHashMap::GetAt, BSTHashMap::SetAt, BSTScatterTableBase::SetAtImpl: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// The local BSTScatterTable combines the sibling's hash policy, kernel and map operations.
// NavmeshInfoArray, AppendIfAbsent, key, refCount, SetEntry, g_memoryContext_tls_0x768, _entries, table, unk*, a_*, available, bucket, candidate, cursor, found, freeEntry, home, index, mask, previous: GUESS(low)
// BSTArray, BSReadWriteLock, MemoryManager: declared in the included headers
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); this class and the types declared with it are labelled in the included skyrim_shared/forms/TESForm.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSReadWriteLock_ce33d0.h"
#include "bscore/BSTArray_3def40.h"
#include "bscore/MemoryManager.h"
#include "../forms/TESForm.h"

// The memory context the current thread allocates under.
extern __declspec(thread) std::uint32_t g_memoryContext_tls_0x768;

// Sets the memory context of the thread for a scope.
class AutoMemContext
{
public:
    explicit AutoMemContext(std::uint32_t a_context) :
        previous(g_memoryContext_tls_0x768)
    {
        g_memoryContext_tls_0x768 = a_context;
    }
    ~AutoMemContext() { g_memoryContext_tls_0x768 = previous; }

    std::uint32_t previous;  // 00
};

static_assert(offsetof(TESForm, formID) == 0x14, "formID offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class BSCRC32
{
public:
    static void GenerateCRC(std::uint32_t& a_result, std::uint64_t a_data);  // callee at 0xce25f0
};

class BSPathingCell
{
public:
    virtual ~BSPathingCell();  // 00

    std::uint32_t refCount;  // 08
};

struct PathingCellInfo
{
    std::uint32_t worldSpaceID;  // 00
    std::uint32_t cellID;        // 04
};

// The space a navmesh lies in: an interior cell, or a cell of a world space.
class PathingCell : public BSPathingCell
{
public:
    TESForm* GetWorldSpace() const;    // callee at 0x4e0270
    TESForm* GetInteriorCell() const;  // callee at 0x4e02b0

    PathingCellInfo pathingCellInfo;  // 10
};
static_assert(sizeof(PathingCell) == 0x18, "PathingCell size");

template <class T>
class BSTSmartPointer
{
public:
    T* get() const { return _ptr; }

    T* _ptr;  // 00
};

class BSNavmeshInfo
{
public:
    std::uint8_t                   unk00[0x38];  // 00
    BSTSmartPointer<BSPathingCell> pathingCell;  // 38
};
static_assert(offsetof(BSNavmeshInfo, pathingCell) == 0x38, "pathingCell offset");

// The navmesh descriptions of one cell.
class NavmeshInfoArray : public BSTArray<BSNavmeshInfo*>
{
public:
    // No operator delete of its own: the image cleans up a failed construction with the global one.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    // The index of an element, or BSTArrayNoIndex when it is not there.
    std::uint32_t Find(BSNavmeshInfo* const& a_item) const
    {
        std::uint32_t found = BSTArrayNoIndex;
        for (std::uint32_t i = 0; i < size() && found == BSTArrayNoIndex; ++i) {
            if (data()[i] == a_item) {
                found = i;
            }
        }
        return found;
    }

    // Appends an element unless it is there already; returns its index.
    std::uint32_t AppendIfAbsent(BSNavmeshInfo* const& a_item)
    {
        std::uint32_t index = Find(a_item);
        if (index == BSTArrayNoIndex) {
            index = Add(a_item);
        }
        return index;
    }
};

// A chained table in one block of entries; a free entry has no next one.
template <class Key, class T>
class BSTScatterTable
{
public:
    struct entry_type
    {
        Key         key;    // 00
        T           value;  // 08
        entry_type* next;   // 10
    };

    // Told the value an insertion replaces; does nothing with it.
    struct NoOpPreviousValueFunctor
    {
    };

    static std::uint32_t Hash(const Key& a_key)
    {
        std::uint32_t hash;
        BSCRC32::GenerateCRC(hash, a_key);
        return hash;
    }

    // Reads the value of a key; false, and a_value stays as it is, when the key is not there.
    bool GetAt(const Key& a_key, T& a_value) const
    {
        const std::uint32_t hash = Hash(a_key);
        if (_entries) {
            entry_type* entry = &_entries[hash & (_capacity - 1)];
            if (entry->next) {
                do {
                    if (entry->key == a_key) {
                        a_value = entry->value;
                        return true;
                    }
                    entry = entry->next;
                } while (entry != _sentinel);
            }
        }
        return false;
    }

    // Stores a value under a key.
    void SetAt(const Key& a_key, const T& a_value)
    {
        NoOpPreviousValueFunctor functor;
        SetAtImpl(a_key, a_value, functor);
    }

    bool SetAtImpl(const Key& a_key, const T& a_value, NoOpPreviousValueFunctor& a_functor);  // callee at 0x4c73e0

    // The entry a hash selects in a block of entries.
    entry_type* GetEntry(entry_type* a_table, std::uint32_t a_hash) const { return &a_table[a_hash & (_capacity - 1)]; }

    static void SetEntry(entry_type* a_entry, const Key& a_key, const T& a_value, entry_type* a_next)
    {
        a_entry->key = a_key;
        a_entry->value = a_value;
        a_entry->next = a_next;
    }

    // Takes a free entry, searching down from the last one taken; null when none is left.
    entry_type* GetNewEntry(entry_type* a_table)
    {
        entry_type*         result = nullptr;
        const std::uint32_t available = _free;
        if (available != 0) {
            const std::uint32_t mask = _capacity - 1;
            do {
                _good = (_good - 1) & mask;
                entry_type* candidate = &a_table[_good];
                if (candidate->next == nullptr) {
                    result = candidate;
                }
            } while (result == nullptr);
            _free = available - 1;
        }
        return result;
    }

    void Grow();  // callee at 0x4c7e30

    std::uint32_t unk00;      // 00
    std::uint32_t _capacity;  // 04
    std::uint32_t _free;      // 08
    std::uint32_t _good;      // 0C
    entry_type*   _sentinel;  // 10
    std::uint64_t unk18;      // 18
    entry_type*   _entries;   // 20
};

// Adds a key, or gives a key that is there a new value; makes the block larger when it is full.
template <class Key, class T>
inline bool BSTScatterTable<Key, T>::SetAtImpl(const Key& a_key, const T& a_value, NoOpPreviousValueFunctor&)
{
    const std::uint32_t hash = Hash(a_key);
    for (;;) {
        entry_type* table = _entries;
        if (table != nullptr) {
            entry_type* bucket = GetEntry(table, hash);
            if (bucket->next == nullptr) {
                SetEntry(bucket, a_key, a_value, _sentinel);
                --_free;
                return true;
            }

            entry_type* cursor = bucket;
            do {
                if (cursor->key == a_key) {
                    cursor->value = a_value;
                    return true;
                }
                cursor = cursor->next;
            } while (cursor != _sentinel);

            entry_type* freeEntry = GetNewEntry(table);
            if (freeEntry != nullptr) {
                entry_type* home = GetEntry(table, Hash(bucket->key));
                if (bucket == home) {
                    SetEntry(freeEntry, a_key, a_value, bucket->next);
                    bucket->next = freeEntry;
                } else {
                    entry_type* previous = home;
                    while (previous->next != bucket) {
                        previous = previous->next;
                    }
                    *freeEntry = *bucket;
                    previous->next = freeEntry;
                    SetEntry(bucket, a_key, a_value, _sentinel);
                }
                return true;
            }
        }
        Grow();
    }
}

template <class Key, class T>
class BSTHashMap
{
public:
    std::uint64_t           unk00;  // 00
    BSTScatterTable<Key, T> table;  // 08
};
static_assert(sizeof(BSTHashMap<std::uint64_t, NavmeshInfoArray*>) == 0x30, "BSTHashMap size");

template <class T>
class BSTSingletonExplicit
{
};

class BSNavmeshInfoMap : public BSTSingletonExplicit<BSNavmeshInfoMap>
{
public:
    virtual ~BSNavmeshInfoMap();  // 00
};

class BSPrecomputedNavmeshInfoPathMap : public BSTSingletonExplicit<BSPrecomputedNavmeshInfoPathMap>
{
public:
    BSTArray<BSTArray<const BSNavmeshInfo*>*>       allPaths;        // 00
    BSTHashMap<const BSNavmeshInfo*, std::uint32_t> infoToIndexMap;  // 18
};
static_assert(offsetof(BSPrecomputedNavmeshInfoPathMap, infoToIndexMap) == 0x18, "infoToIndexMap offset");

class PrecomputedNavmeshInfoPathMap : public BSPrecomputedNavmeshInfoPathMap
{
};
static_assert(sizeof(PrecomputedNavmeshInfoPathMap) == 0x48, "PrecomputedNavmeshInfoPathMap size");

// The navmesh descriptions of the game, found by form ID and by cell.
class NavMeshInfoMap : public TESForm, public BSNavmeshInfoMap, public PrecomputedNavmeshInfoPathMap
{
public:
    void AddInfoToCellKeyMap(BSNavmeshInfo* a_info);  // compared: 0x4c6ce0

    bool                                         updateAll;         // 78
    BSTHashMap<std::uint32_t, BSNavmeshInfo*>    infoMap;           // 80
    BSTHashMap<std::uint64_t, NavmeshInfoArray*> ckNavMeshInfoMap;  // B0
    BSReadWriteLock                              mapLock;           // E0
    bool                                         init;              // E8
};
static_assert(offsetof(NavMeshInfoMap, ckNavMeshInfoMap) == 0xB0, "ckNavMeshInfoMap offset");
static_assert(sizeof(NavMeshInfoMap) == 0xF0, "NavMeshInfoMap size");
