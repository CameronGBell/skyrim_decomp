// Source exposure: mixed (sibling sources; community headers and entry cleanup; CrashLogger PDB names; the pinned image listing; the sources of the included headers).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: AutoMemContext, NavmeshInfoArray::IndexOf, BSTScatterTable::HashKey and Lookup, from f4blk_140750000_0_f4_mbstarray.cpp of momusdigital/f4_decomp@ac7151ed (CC0-1.0); BSTScatterTable::RemoveAt, after BSTHashMap::Remove in the merged bsscript/SkyrimVM_9da5f0.h; entry_type::destroy, adapted for occupied slots with separate key and value from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTHashMap.h:75 (MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_0_f4_mbstarray.cpp:20 (AutoMemContext)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_0_f4_mbstarray.cpp:242 (free function Find)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_0_f4_mbstarray.cpp:88 (BSTScatterTableDefaultHashPolicy::Hash)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_0_f4_mbstarray.cpp:124 (BSTScatterTableKernel::GetAt)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019 resembles AutoMemContext::AutoMemContext (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14008c8d0.cpp:120 resembles AutoMemContext::AutoMemContext (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140374670.cpp:13 resembles AutoMemContext::~AutoMemContext (not opened while drafting; nothing was adapted from it; CC0-1.0)
// NavMeshInfoMap, BSNavmeshInfoMap, BSPrecomputedNavmeshInfoPathMap, PrecomputedNavmeshInfoPathMap, BSNavmeshInfo, BSPathingCell, BSTSmartPointer, BSTScatterTable, BSTHashMap, BSTSingletonExplicit: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members used here
// allPaths, infoToIndexMap, updateAll, infoMap, ckNavMeshInfoMap, mapLock, init, entry_type, destroy, value, next, _capacity, _free, _good, _sentinel, _ptr, get: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSNavmeshInfo::pathingCell, PathingCell, PathingCellInfo, pathingCellInfo, worldSpaceID, cellID, GetWorldSpace, GetInteriorCell, AutoMemContext: CRASHLOGGER_PDB(59818@2026.10.24); their return type as in the merged PathingCell.h
// AutoMemContext::previous, BSCRC32, GenerateCRC: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted bodies AutoMemContext, NavmeshInfoArray::IndexOf, BSTScatterTable::HashKey, BSTScatterTable::Lookup, and RemoveFromCell key construction also derive from this sibling
// NavmeshInfoArray, NavmeshInfoArray::Remove, IndexOf, Lookup, HashKey, BSTScatterTable::RemoveAt, GetPathingCell, key, refCount, g_memoryContext_tls_0x768, _entries, table, unk*, a_*, count, current, found, bucketHash, i, index, previous: GUESS(low)
// NavMeshInfoMap::RemoveFromCell: GUESS(low); removes a navmesh from its cell list
// BSTArray, BSReadWriteLock: declared in the included headers
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); this class and the types declared with it are labelled in the included skyrim_shared/forms/TESForm.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "bscore/BSReadWriteLock_ce33d0.h"
#include "bscore/BSTArray_4c9920.h"
#include "../forms/TESForm.h"

// The memory context the current thread allocates under.
extern __declspec(thread) std::uint32_t g_memoryContext_tls_0x768;

// Sets the memory context of the thread for a scope.
class AutoMemContext
{
public:
    // Save the current context and switch to the requested one.
    explicit AutoMemContext(std::uint32_t a_context) :
        previous(g_memoryContext_tls_0x768)
    {
        g_memoryContext_tls_0x768 = a_context;
    }

    // Restore the context on scope exit.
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
    // Borrow the pointer without changing ownership.
    T* get() const { return _ptr; }

    T* _ptr;  // 00
};

// What the navmesh lists keep of one navmesh.
class BSNavmeshInfo
{
public:
    // The space the navmesh lies in, as the game's own kind.
    const PathingCell* GetPathingCell() const { return static_cast<const PathingCell*>(pathingCell.get()); }

    std::uint8_t                   unk00[0x38];  // 00
    BSTSmartPointer<BSPathingCell> pathingCell;  // 38
};
static_assert(offsetof(BSNavmeshInfo, pathingCell) == 0x38, "pathingCell offset");

// The navmesh descriptions of one cell.
class NavmeshInfoArray : public BSTArray<BSNavmeshInfo*>
{
public:
    // The index of an element, or BSTArrayNoIndex when it is not there.
    std::uint32_t IndexOf(const BSNavmeshInfo* a_item)
    {
        std::uint32_t       found = BSTArrayNoIndex;
        const std::uint32_t count = size();
        for (std::uint32_t i = 0; i < count && found == BSTArrayNoIndex; ++i) {
            found = static_cast<BSNavmeshInfo**>(QBuffer())[i] != a_item ? BSTArrayNoIndex : i;
        }
        return found;
    }

    // Takes an element out and closes the gap; false when it is not there.
    bool Remove(const BSNavmeshInfo* a_item)
    {
        const std::uint32_t index = IndexOf(a_item);
        if (index == BSTArrayNoIndex) {
            return false;
        }
        if (size() == 1) {
            clear();
        } else {
            ArrayMove_ce0980(&_size, QBuffer(), index, index + 1, size() - index - 1, sizeof(BSNavmeshInfo*));
            --_size;
        }
        return true;
    }
};

// A chained table in one block of entries; a free entry has no next one.
template <class Key, class T>
class BSTScatterTable
{
public:
    struct entry_type
    {
        // Destroy an occupied slot's contents and mark the slot free.
        void destroy()
        {
            value.~T();
            key.~Key();
            next = nullptr;
        }

        Key         key;    // 00
        T           value;  // 08
        entry_type* next;   // 10
    };

    // Compute the CRC used to select the first bucket.
    static std::uint32_t HashKey(const Key& a_key)
    {
        std::uint32_t bucketHash;
        BSCRC32::GenerateCRC(bucketHash, a_key);
        return bucketHash;
    }

    // Reads the value of a key; false, and a_value stays as it is, when the key is not there.
    bool Lookup(const Key& a_key, T& a_value) const
    {
        const std::uint32_t bucketHash = HashKey(a_key);
        bool                found = false;
        if (_entries) {
            const entry_type* current = &_entries[bucketHash & (_capacity - 1)];
            if (current->next) {
                do {
                    if (current->key == a_key) {
                        a_value = current->value;
                        found = true;
                    } else {
                        current = current->next;
                    }
                } while (!found && current != _sentinel);
            }
        }
        return found;
    }

    // Takes a key out and hands its value over; false, and a_value stays as it is, when the key is not there.
    bool RemoveAt(const Key& a_key, T& a_value)
    {
        const std::uint32_t bucketHash = HashKey(a_key);
        if (!_entries) {
            return false;
        }
        entry_type* current = &_entries[bucketHash & (_capacity - 1)];
        if (!current->next) {
            return false;
        }
        entry_type* previous = nullptr;
        do {
            if (current->key == a_key) {
                a_value = current->value;
                entry_type* const next = current->next;
                if (next == _sentinel) {
                    if (previous) {
                        previous->next = _sentinel;
                    }
                    current->destroy();
                } else {
                    // Release the old contents before relocating the successor into this slot.
                    current->destroy();
                    memcpy_s(current, sizeof(entry_type), next, sizeof(entry_type));
                    next->next = nullptr;
                }
                ++_free;
                return true;
            }
            previous = current;
            current = current->next;
        } while (current != _sentinel);
        return false;
    }

    std::uint32_t unk00;      // 00
    std::uint32_t _capacity;  // 04
    std::uint32_t _free;      // 08
    std::uint32_t _good;      // 0C
    entry_type*   _sentinel;  // 10
    std::uint64_t unk18;      // 18
    entry_type*   _entries;   // 20
};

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
    void RemoveFromCell(BSNavmeshInfo* a_info);  // compared: 0x4c6f30

    bool                                         updateAll;         // 78
    BSTHashMap<std::uint32_t, BSNavmeshInfo*>    infoMap;           // 80
    BSTHashMap<std::uint64_t, NavmeshInfoArray*> ckNavMeshInfoMap;  // B0
    BSReadWriteLock                              mapLock;           // E0
    bool                                         init;              // E8
};
static_assert(offsetof(NavMeshInfoMap, ckNavMeshInfoMap) == 0xB0, "ckNavMeshInfoMap offset");
static_assert(sizeof(NavMeshInfoMap) == 0xF0, "NavMeshInfoMap size");
