// Source exposure: mixed (sibling names and adapted table helpers through merged headers; community headers; CrashLogger PDB names and layouts; the pinned image listing and its run-time type information; the sources of the included headers).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: ClearKeySet and ClearTable, from KeyTable::ClearEachImpl in the merged bscore/KeyTable_14fa20.h; NavMeshInfoHashTable::end, GetNext, iterator::iterator, iterator::FirstUsedEntry and iterator::operator++, from the merged NavMeshInfoMap_4c4ff0.h, which took end, GetNext, the constructor and operator++ from momusdigital/f4_decomp@ac7151ed (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140740000_e_f4.cpp:360 (end, iterator::iterator)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1408b0000_f_f5_mnipoint3ops-nipoint3.cpp:230 (GetNext, iterator::operator++)
// NavMeshInfoMap, BSNavmeshInfoMap, BSNavmeshInfoMap::IVisitor, BSNavmeshInfo, GetNavMeshInfoFixID, GetNavmeshInfo, GetAllNavMeshInfo, BuildListOfConnectedInfos, ForEach, SetAltered, Load, InitItemImpl, a_mod, a_set, a_id, a_results, a_info, a_visitor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// ClearNavMeshInfoMaps: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); as in the merged NavMeshInfoMap_4c3b10.h
// NavMeshInfo, NavMeshInfo::~NavMeshInfo, navMeshID, approxLocationX, approxLocationY, approxLocationZ, connectedDoorsArray, adjacentMeshesArray, connectedDoorCount, adjacentMeshCount, preferredPercent, navMesh, bounds, pathingCell, preferredStartIndex, uiFlags: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged NavMeshInfoMap_4c5810.h
// BSNavmesh, BSPathingCell, BSPathingDoor, BSCompressedNavmeshBounds: CRASHLOGGER_PDB(59818@2026.10.24); declared only
// precomputedNavmeshInfoPathMap, updateAll, infoMap, ckNavMeshInfoMap, mapLock, init: CRASHLOGGER_PDB(59818@2026.10.24)
// iterator, BSTScatterTable::end, entry_type::value, next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in NavMeshInfoMap_4c4ff0.h
// iterator::iterator, iterator::operator++: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); via NavMeshInfoMap_4c4ff0.h
// NavMeshInfoHashTable, Entry, FirstUsedEntry, GetNext, key, capacity, freeCount, lastFree, sentinel, entries, current, last, found: GUESS(low); a chained table as in the merged NavMeshInfoMap_4c4ff0.h
// ClearKeySet, ClearTable, VisitKey_29d020, VisitInfo_4c7b90, VisitCell_4c7ba0, kNavMeshInfoMemContext, a_table, a_visit, a_key, a_value, a_where, a_from, a_to, entry, left, storage: GUESS(low)
// unk00, unk08, unk20, unk28, unk43: GUESS(low); named by offset, purposes unknown
// AutoMemContext, BSTArray, MemoryManager, BaseFormComponent, BSFixedString: from the included headers, labelled there
// BSReadWriteLock, BSWriteLockGuard: from bscore/BSReadWriteLock.h, labelled there
// FormType, BGSLoadFormBuffer, BGSSaveFormBuffer, FORM, FORM_GROUP, TESBoundObject, TESFile, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared only
// KeySet29c8f0, g_keySet20b31d8, unk18: GUESS(low); as in the merged unmapped/support/KeySet29c8f0_882c0.h
// NavmeshInfoArray: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ce0000_1_f4_mbstarray.cpp:120 resembles iterator::operator++ (found by the origin check; that file was not opened while drafting and nothing was adapted from it; CC0-1.0)
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); this class and the types declared with it are labelled in the included skyrim_shared/forms/TESForm.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/BSFixedString.h"
#include "bscore/BSReadWriteLock.h"
#include "bscore/BSTArray.h"
#include "bscore/MemoryManager.h"
#include "skyrim_shared/forms/BaseFormComponent.h"
#include "../forms/TESForm.h"

class BGSLoadFormBuffer;
class BGSSaveFormBuffer;
class BSNavmesh;
class BSNavmeshInfo;
class BSPathingCell;
class BSPathingDoor;
struct BSCompressedNavmeshBounds;
struct FORM;
struct FORM_GROUP;
class TESBoundObject;
class TESFile;
class TESObjectREFR;

enum class FormType : std::uint8_t;

static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// A chained table of keys without values.
struct KeySet29c8f0
{
    struct Entry
    {
        std::uint32_t key;  // 00
        Entry* next;        // 08
    };

    ~KeySet29c8f0();  // callee at 0x29c8f0, declared only: frees the storage

    std::uint32_t unk00;      // 00
    std::uint32_t capacity;   // 04
    std::uint32_t freeCount;  // 08
    std::uint32_t lastFree;   // 0C
    Entry* sentinel;          // 10
    std::uint64_t unk18;      // 18
    Entry* entries;           // 20
};
static_assert(sizeof(KeySet29c8f0::Entry) == 0x10, "KeySet29c8f0::Entry size");
static_assert(offsetof(KeySet29c8f0, sentinel) == 0x10, "KeySet29c8f0::sentinel offset");
static_assert(offsetof(KeySet29c8f0, entries) == 0x20, "KeySet29c8f0::entries offset");

// What the keys mean is not known.
extern KeySet29c8f0 g_keySet20b31d8;

// What the game knows about a navigation mesh that need not be loaded.
class NavMeshInfo
{
public:
    ~NavMeshInfo();  // callee at 0x4c28a0

    std::uint32_t              navMeshID;            // 00
    float                      approxLocationX;      // 04
    float                      approxLocationY;      // 08
    float                      approxLocationZ;      // 0C
    BSPathingDoor**            connectedDoorsArray;  // 10
    std::uint32_t*             adjacentMeshesArray;  // 18
    std::uint16_t              connectedDoorCount;   // 20
    std::uint16_t              adjacentMeshCount;    // 22
    float                      preferredPercent;     // 24
    BSNavmesh*                 navMesh;              // 28, null while the mesh is not loaded
    BSCompressedNavmeshBounds* bounds;               // 30
    BSPathingCell*             pathingCell;          // 38
    std::uint16_t              preferredStartIndex;  // 40
    std::uint8_t               uiFlags;              // 42
    std::uint8_t               unk43[5];             // 43
};
static_assert(sizeof(NavMeshInfo) == 0x48, "NavMeshInfo size");

using NavmeshInfoArray = BSTArray<BSNavmeshInfo*>;

// A chained table in one block of entries; a free entry has no next one.
template <class Key, class T>
class NavMeshInfoHashTable
{
public:
    struct Entry
    {
        Key    key;    // 00
        T      value;  // 08
        Entry* next;   // 10
    };

    // Walks the entries that are in use.
    struct iterator
    {
        // Starts at the first entry that is in use.
        explicit iterator(const NavMeshInfoHashTable& a_table) :
            current(nullptr), last(nullptr)
        {
            if (a_table.entries) {
                current = a_table.entries;
                last = a_table.entries + a_table.capacity;
                current = FirstUsedEntry(current, last);
            }
        }

        // Returns the first used entry from a place on, or the end.
        static Entry* FirstUsedEntry(Entry* a_from, Entry* a_to)
        {
            bool found = false;
            while (!found && a_from < a_to) {
                if (a_from->next) {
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
                ++current;
            } while (current < last && !current->next);
            return *this;
        }

        Entry* current;  // 00
        Entry* last;     // 08
    };

    // The place after the last entry.
    Entry* end() const { return entries ? entries + capacity : nullptr; }

    // Reads the key and the value at a place, if it has an entry, and steps to the next one.
    void GetNext(iterator& a_where, Key& a_key, T& a_value) const
    {
        if (a_where.current) {
            a_key = a_where.current->key;
            a_value = a_where.current->value;
        }
        ++a_where;
    }

    std::uint64_t unk00;      // 00
    std::uint32_t unk08;      // 08
    std::uint32_t capacity;   // 0C
    std::uint32_t freeCount;  // 10
    std::uint32_t lastFree;   // 14
    Entry*        sentinel;   // 18
    std::uint64_t unk20;      // 20
    Entry*        entries;    // 28
};

// Called for each occupied entry before clearing its link.
// noexcept: the matched Leaf29d020::Invoke is empty. As in bscore/KeyTable_14fa20.h,
// the caller's exception data places the unwind boundary after this visit.
void VisitKey_29d020(const std::uint32_t& a_key, const std::uint32_t& a_value) noexcept;  // callee at 0x29d020
void VisitInfo_4c7b90(const std::uint32_t& a_key, NavMeshInfo* const& a_value);      // callee at 0x4c7b90
void VisitCell_4c7ba0(const std::uint64_t& a_key, NavmeshInfoArray* const& a_value);  // callee at 0x4c7ba0

// Drops every key of a set and gives its storage back.
inline void ClearKeySet(KeySet29c8f0& a_set)
{
    KeySet29c8f0::Entry* entry = a_set.entries;
    if (entry) {
        std::uint32_t left = a_set.capacity;
        while (left--) {
            if (entry->next) {
                VisitKey_29d020(entry->key, entry->key);
                entry->next = nullptr;
            }
            ++entry;
        }
        KeySet29c8f0::Entry* const storage = a_set.entries;
        MemoryManager::Instance().Deallocate(storage, false);
        a_set.entries = nullptr;
        a_set.capacity = 0;
    } else {
        a_set.capacity = 0;
    }
    a_set.freeCount = a_set.capacity;
    a_set.lastFree = a_set.capacity;
}

// Drops every entry of a table and keeps its storage.
template <class Key, class T, class Visitor>
inline void ClearTable(NavMeshInfoHashTable<Key, T>& a_table, Visitor& a_visit)
{
    typename NavMeshInfoHashTable<Key, T>::Entry* entry = a_table.entries;
    if (entry) {
        std::uint32_t left = a_table.capacity;
        while (left--) {
            if (entry->next) {
                a_visit(entry->key, entry->value);
                entry->next = nullptr;
            }
            ++entry;
        }
    } else {
        a_table.capacity = 0;
    }
    a_table.freeCount = a_table.capacity;
    a_table.lastFree = a_table.capacity;
}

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

    ~NavMeshInfoMap() override;            // 00
    bool Load(TESFile* a_mod) override;    // 06
    void InitItemImpl() override;          // 13
    void SetAltered(bool a_set) override;  // 24

    BSNavmeshInfo* GetNavMeshInfoFixID(std::uint32_t a_id) override;                                               // 01
    BSNavmeshInfo* GetNavmeshInfo(std::uint32_t a_id) override;                                                    // 02
    void           GetAllNavMeshInfo(NavmeshInfoArray& a_results) override;                                        // 03
    void           BuildListOfConnectedInfos(const BSNavmeshInfo* a_info, NavmeshInfoArray& a_results) override;  // 04
    void           ForEach(IVisitor* a_visitor) override;                                                          // 05

    void ClearNavMeshInfoMaps();  // compared: 0x4c59f0

    std::uint64_t                                          unk28;                                // 28
    std::uint8_t                                           precomputedNavmeshInfoPathMap[0x48];  // 30
    bool                                                   updateAll;                            // 78
    NavMeshInfoHashTable<std::uint32_t, NavMeshInfo*>      infoMap;                              // 80
    NavMeshInfoHashTable<std::uint64_t, NavmeshInfoArray*> ckNavMeshInfoMap;                     // B0
    BSReadWriteLock                                        mapLock;                              // E0
    bool                                                   init;                                 // E8
};
static_assert(offsetof(NavMeshInfoMap, infoMap) == 0x80, "NavMeshInfoMap::infoMap offset");
static_assert(offsetof(NavMeshInfoMap, ckNavMeshInfoMap) == 0xB0, "NavMeshInfoMap::ckNavMeshInfoMap offset");
static_assert(offsetof(NavMeshInfoMap, mapLock) == 0xE0, "NavMeshInfoMap::mapLock offset");
static_assert(sizeof(NavMeshInfoMap) == 0xF0, "NavMeshInfoMap size");
