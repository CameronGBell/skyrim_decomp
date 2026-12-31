// Source exposure: mixed (sibling sources, through a merged unit; community headers; CrashLogger PDB names and layouts; the executable's run-time type information; the pinned image listing; the sources of the included headers).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSTScatterTable::iterator (its start at the first used entry, FirstUsedEntry and operator++) and BSTScatterTable::end, from the merged skyrim_shared/pathfinding/NavMeshInfoMap_4c4ff0.h, which adapted them from momusdigital/f4_decomp@ac7151ed (CC0-1.0); BSTScatterTable::do_find, from the lookup of the merged skyrim_shared/pathfinding/NavMeshInfoMap_4c6c30.cpp
// Adapted bodies: has_value, get_entries, get_entry, get_entry_for, hash_function, key_eq, iterable, begin and the comparison of iterators divide the work as in CommonLibSSE-NG@b93280e include/RE/B/BSTHashMap.h (MIT); BSTSmartPointer::get and operator->, from the merged skyrim_shared/pathfinding/NavMeshInfoMap_4c5700.h, after include/RE/B/BSTSmartPointer.h of the same revision (MIT)
// Adapted bodies: BSReadLockGuard, from the merged bscore/BSReadWriteLock.h, after CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp (MIT); BSReadLockGuard is in the included bscore/BSReadWriteLock.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140740000_e_f4.cpp:360 (BSTScatterTable::end and iterator::iterator, through NavMeshInfoMap_4c4ff0.h)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1408b0000_f_f5_mnipoint3ops-nipoint3.cpp:230 (iterator::operator++, through NavMeshInfoMap_4c4ff0.h)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140390000_2_f4.cpp:434 resembles BSReadLockGuard::BSReadLockGuard (not opened while drafting; nothing was adapted from it; CC0-1.0); BSReadLockGuard is in the included bscore/BSReadWriteLock.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1409c0000_e_f4.cpp:500 resembles BSReadLockGuard::~BSReadLockGuard (not opened while drafting; nothing was adapted from it; CC0-1.0); BSReadLockGuard is in the included bscore/BSReadWriteLock.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140bdbe40.cpp:290 resembles BSTSmartPointer::operator-> (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402a0000_3_o2.cpp:121 resembles iterator::operator++ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141da0000_e_f5_mnipoint3copy-nipoint3ops-nipoint4.cpp:542 resembles iterator::operator== (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ae0000_d_f5_mbsintrusiverefcounted-bsscraparray-bstarray.cpp:201 resembles iterator::operator!= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402d0000_6_o2.cpp:944 resembles BSTScatterTable::GetAt (not opened while drafting; nothing was adapted from it; CC0-1.0)
// NavMeshInfoMap, BSNavmeshInfoMap: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; as in the merged NavMeshInfoMap_4c4ff0.h, which lacks GetInteriorCellInfos
// BSNavmeshInfoMap::IVisitor, GetNavMeshInfoFixID, GetNavmeshInfo, GetAllNavMeshInfo, BuildListOfConnectedInfos, ForEach, SetAltered, a_set, a_id, a_results, a_info, a_visitor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PrecomputedNavmeshInfoPathMap, BSPrecomputedNavmeshInfoPathMap, allPaths, infoToIndexMap, updateAll, infoMap, ckNavMeshInfoMap, mapLock, init, BSTSingletonExplicit: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSReadWriteLock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bscore/BSReadWriteLock.h
// BSReadLockGuard: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bscore/BSReadWriteLock.h
// BSTScatterTable, _capacity, _free, _good, _sentinel, _allocator, _entries, entry_type, entry_type::next, entry_type::value, iterator, _first, _last, begin, end, has_value, get_entries, get_entry, get_entry_for, do_find, hash_function, key_eq, iterable, a_key, a_value, a_lhs, a_rhs, a_first, a_last: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTScatterTableHeapAllocator: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetAt, FirstUsedEntry, a_from, a_to, a_hash, found, last, key, Key, T, a_table, NavmeshInfoArray, unk00, unk08: GUESS(low); FirstUsedEntry as in bscore/BSTScatterTable436e90.h
// BSTSmartPointer, _ptr, get: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// BSNavmeshInfo, navMeshID, approxLocation, connectedDoorsArray, adjacentMeshesArray, connectedDoorCount, adjacentMeshCount, preferredPercent, navMesh, bounds, pathingCell, preferredStartIndex, uiFlags: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); pathingCell is a counted pointer to a BSPathingCell there
// BSNavmesh, BSCompressedNavmeshBounds, BSPathingDoor: CRASHLOGGER_PDB(59818@2026.10.24); declared only
// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPoint3_2dfa60.h
// PathingCell, BSPathingCell: STANDIN EXE_RTTI
// PathingCell::GetWorldSpace, PathingCell::GetCell, worldSpaceID, cellID: CRASHLOGGER_PDB(59818@2026.10.24)
// CRC32Calculator: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); as in the merged bscore/BSTScatterTable.h
// CRC32Calculator::SizeOf64: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_crc, a_data, crc: GUESS(low)
// TESObjectCELL: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only their form header
// TESWorldSpace: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/world/TESWorldSpace_30e510.h
// GetInteriorCellInfos, a_cell: GUESS(low); as in the merged NavMeshInfoMap_4c6c30.h, where the result has another type
// GetAdjacentMeshID, a_index, kWorldSpaceKeyShift, kWorldSpaceKeyMask, unk43: GUESS(low)
// BSTArray, BSTArrayHeapAllocator, TESForm: declared in the included headers and labelled there
// entry, hash, unk0C: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSPathingCell::refCount: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_ce0a20.h"
#include "skyrim_shared/forms/TESForm_1e6930.h"
#include "../../bscore/BSReadWriteLock.h"
#include "../../gamebryo/nimain/NiPoint3_2dfa60.h"
#include "../world/TESWorldSpace_30e510.h"

class BSNavmesh;
class BSPathingDoor;
struct BSCompressedNavmeshBounds;

static_assert(sizeof(BSReadWriteLock) == 0x8, "BSReadWriteLock size");

// The checksum that the engine's hash tables use.
class CRC32Calculator
{
public:
    static void SizeOf64(std::uint32_t& a_crc, std::uint64_t a_data);  // callee at 0xce25f0
};

// A cell. Only its form header is declared.
class TESObjectCELL : public TESForm
{
};

// The engine's side of the place a navigation mesh belongs to.
class BSPathingCell
{
public:
    virtual ~BSPathingCell();

    std::uint32_t refCount;  // 08
    std::uint32_t unk0C;     // 0C
};

// The cell or world space a navigation mesh belongs to.
class PathingCell : public BSPathingCell
{
public:
    TESWorldSpace* GetWorldSpace() const;  // callee at 0x4e0270; null for an interior cell
    TESObjectCELL* GetCell();              // callee at 0x4e0340

    std::uint32_t worldSpaceID;  // 10
    std::uint32_t cellID;        // 14
};
static_assert(sizeof(PathingCell) == 0x18, "PathingCell size");

// Holds a counted object. Partial view: only the access to the object.
template <class T>
class BSTSmartPointer
{
public:
    T* get() const { return _ptr; }
    T* operator->() const { return get(); }

private:
    T* _ptr;  // 00
};

// What the game knows about a navigation mesh that need not be loaded.
class BSNavmeshInfo
{
public:
    // Returns the ID of one neighbouring mesh, or 0 when there is none at the index.
    std::uint32_t GetAdjacentMeshID(std::uint16_t a_index) const
    {
        if (adjacentMeshesArray && a_index < adjacentMeshCount) {
            return adjacentMeshesArray[a_index];
        }
        return 0;
    }

    std::uint32_t                navMeshID;            // 00
    NiPoint3                     approxLocation;       // 04
    BSPathingDoor**              connectedDoorsArray;  // 10
    std::uint32_t*               adjacentMeshesArray;  // 18
    std::uint16_t                connectedDoorCount;   // 20
    std::uint16_t                adjacentMeshCount;    // 22
    float                        preferredPercent;     // 24
    BSNavmesh*                   navMesh;              // 28
    BSCompressedNavmeshBounds*   bounds;               // 30
    BSTSmartPointer<PathingCell> pathingCell;          // 38
    std::uint16_t                preferredStartIndex;  // 40
    std::uint8_t                 uiFlags;              // 42
    std::uint8_t                 unk43[5];             // 43
};
static_assert(offsetof(BSNavmeshInfo, adjacentMeshesArray) == 0x18, "BSNavmeshInfo::adjacentMeshesArray offset");
static_assert(offsetof(BSNavmeshInfo, pathingCell) == 0x38, "BSNavmeshInfo::pathingCell offset");
static_assert(sizeof(BSNavmeshInfo) == 0x48, "BSNavmeshInfo size");

// The block of entries of a table.
class BSTScatterTableHeapAllocator
{
public:
    void* get_entries() const { return _entries; }

    std::uint64_t unk00;     // 00
    void*         _entries;  // 08
};

// A chained table in one block of entries.
template <class Key, class T>
class BSTScatterTable
{
public:
    struct entry_type
    {
        // Tells whether the entry is in use; a free one has no next entry.
        bool has_value() const { return next != nullptr; }

        Key         key;    // 00
        T           value;  // 08
        entry_type* next;   // 10
    };

    // Walks the entries that are in use.
    struct iterator
    {
        iterator(entry_type* a_first, entry_type* a_last) :
            _first(a_first), _last(a_last)
        {
        }

        // Starts at the first entry that is in use.
        explicit iterator(const BSTScatterTable& a_table) :
            _first(nullptr), _last(nullptr)
        {
            if (a_table.get_entries()) {
                _first = a_table.get_entries();
                _last = a_table.get_entries() + a_table._capacity;
                _first = FirstUsedEntry(_first, _last);
            }
        }

        // Returns the first used entry from a place on, or the end.
        static entry_type* FirstUsedEntry(entry_type* a_from, entry_type* a_to)
        {
            bool found = false;
            while (!found && a_from < a_to) {
                if (a_from->has_value()) {
                    found = true;
                } else {
                    ++a_from;
                }
            }
            return a_from;
        }

        // Steps to the next entry that is in use, or to the end.
        iterator& operator++()
        {
            do {
                ++_first;
            } while (iterable() && !_first->has_value());
            return *this;
        }

        bool operator==(const iterator& a_rhs) const { return get_entry() == a_rhs.get_entry(); }
        bool operator!=(const iterator& a_rhs) const { return !(*this == a_rhs); }

        entry_type* get_entry() const { return _first; }

        // Tells whether there are entries left.
        bool iterable() const { return _first < _last; }

        entry_type* _first;  // 00
        entry_type* _last;   // 08
    };

    iterator begin() const { return iterator(*this); }
    // The place after the last entry; null in a table without entries.
    iterator end() const
    {
        entry_type* const last = get_entries() ? get_entries() + _capacity : nullptr;
        return iterator(last, last);
    }

    // Copies the value stored for a key; tells whether there is one.
    bool GetAt(const Key& a_key, T& a_value) const
    {
        const entry_type* const entry = do_find(a_key);
        if (entry) {
            a_value = entry->value;
            return true;
        }
        return false;
    }

    std::uint64_t                unk00;       // 00
    std::uint32_t                unk08;       // 08
    std::uint32_t                _capacity;   // 0C
    std::uint32_t                _free;       // 10
    std::uint32_t                _good;       // 14
    entry_type*                  _sentinel;   // 18
    BSTScatterTableHeapAllocator _allocator;  // 20

private:
    static std::uint32_t hash_function(const Key& a_key)
    {
        std::uint32_t crc;
        CRC32Calculator::SizeOf64(crc, a_key);
        return crc;
    }

    static bool key_eq(const Key& a_lhs, const Key& a_rhs) { return a_lhs == a_rhs; }

    entry_type* get_entries() const { return static_cast<entry_type*>(_allocator.get_entries()); }

    // The entry where the chain of a hash starts.
    entry_type& get_entry_for(std::uint32_t a_hash) const { return get_entries()[a_hash & (_capacity - 1)]; }

    // Returns the entry of a key, or null.
    const entry_type* do_find(const Key& a_key) const
    {
        const std::uint32_t hash = hash_function(a_key);
        if (get_entries()) {
            const entry_type* entry = &get_entry_for(hash);
            if (entry->has_value()) {
                do {
                    if (key_eq(entry->key, a_key)) {
                        return entry;
                    }
                    entry = entry->next;
                } while (entry != _sentinel);
            }
        }
        return nullptr;
    }
};

using NavmeshInfoArray = BSTArray<BSNavmeshInfo*, BSTArrayHeapAllocator>;

template <class T>
class BSTSingletonExplicit
{
};

// The engine's view of the map of all infos.
class BSNavmeshInfoMap : public BSTSingletonExplicit<BSNavmeshInfoMap>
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

class BSPrecomputedNavmeshInfoPathMap : public BSTSingletonExplicit<BSPrecomputedNavmeshInfoPathMap>
{
public:
    BSTArray<BSTArray<const BSNavmeshInfo*, BSTArrayHeapAllocator>*, BSTArrayHeapAllocator> allPaths;        // 00
    BSTScatterTable<const BSNavmeshInfo*, std::uint32_t> infoToIndexMap;  // 18
};

class PrecomputedNavmeshInfoPathMap : public BSPrecomputedNavmeshInfoPathMap
{
};
static_assert(sizeof(PrecomputedNavmeshInfoPathMap) == 0x48, "PrecomputedNavmeshInfoPathMap size");

// The infos of all navigation meshes, found by form ID and by cell.
class NavMeshInfoMap : public TESForm, public BSNavmeshInfoMap, public PrecomputedNavmeshInfoPathMap
{
public:
    // The upper half of a cell key is the form ID of the world space, 0 for an interior cell.
    static constexpr std::uint32_t kWorldSpaceKeyShift = 32;
    static constexpr std::uint64_t kWorldSpaceKeyMask = 0xFFFFFFFF00000000;

    ~NavMeshInfoMap() override;            // 00
    void SetAltered(bool a_set) override;  // 24

    BSNavmeshInfo* GetNavMeshInfoFixID(std::uint32_t a_id) override;                                               // 01
    BSNavmeshInfo* GetNavmeshInfo(std::uint32_t a_id) override;                                                    // 02
    void           GetAllNavMeshInfo(NavmeshInfoArray& a_results) override;                                        // 03
    void           BuildListOfConnectedInfos(const BSNavmeshInfo* a_info, NavmeshInfoArray& a_results) override;  // 04, compared: 0x4c5190; CrashLogger gives the address the name of another class
    void           ForEach(IVisitor* a_visitor) override;                                                          // 05

    NavmeshInfoArray* GetInteriorCellInfos(const TESObjectCELL* a_cell);  // callee at 0x4c6c30

    bool                                              updateAll;         // 78
    BSTScatterTable<std::uint32_t, BSNavmeshInfo*>    infoMap;           // 80
    BSTScatterTable<std::uint64_t, NavmeshInfoArray*> ckNavMeshInfoMap;  // B0, the infos of each cell
    BSReadWriteLock                                   mapLock;           // E0
    bool                                              init;              // E8
};
static_assert(sizeof(BSTScatterTable<std::uint64_t, NavmeshInfoArray*>::entry_type) == 0x18, "entry_type size");
static_assert(sizeof(NavMeshInfoMap) == 0xF0, "NavMeshInfoMap size");
