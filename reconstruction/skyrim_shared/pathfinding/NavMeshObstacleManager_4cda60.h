// Source exposure: mixed (sibling sources through the included headers and merged units; community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: declarations; the lookup and the entry removal follow the repository and peer units named under Adapted bodies; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: FindEntry and DoorObstacleMap4cda60::GetAt from the merged skyrim_shared/pathfinding/NavMeshObstacleManager_4cade0.h; RemoveKey from the peer skyrim_shared/pathfinding/NavMeshObstacleManager_4ceea0.h (added in this PR), which credits momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405d0000_f_o2.cpp:957 (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405d0000_f_o2.cpp:957
// NavMeshObstacleManager, BSNavmeshObstacleData, BSNavmeshReferenceObstacleArray, CellAttachDetachEvent: EXE_RTTI STANDIN; partial views
// NavMeshObstacleManager::ProcessRemovedDoors, ObstacleTaskData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged NavMeshObstacleManager_4c9920.h and NavMeshObstacleManager_4c9450.h
// BSNavmeshInfo, navMeshID: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; as in the merged ObstacleTaskData_4d6110.h
// NavMeshObstacleManager::GetTask4ce6f0, ObstacleTaskData::QueueObstacle4d5680, ObstacleChange, navmeshInfos: GUESS(low); as in the peer NavMeshObstacleManager_4ceea0.h (added in this PR)
// kDoorObstacleRemoved: GUESS(low); the value is from the image, the meaning from where it is used
// DoorObstacleMapTraits4cda60, DoorObstacleMap4cda60, DoorObstacleMap4cda60::GetAt, KeyType, ValueType, EntryType, HashPolicy, StorageType, table, ObstaclePointer, ObstacleArrayPointer, FindEntry, RemoveKey, DestructEntry, a_table, a_key, a_value, a_entry, a_info, a_obstacle, a_change, hash, entry, previous, next: GUESS(low)
// BSNavmeshReferenceObstacleArray::unk10, BSNavmeshObstacleData::unk10, BSNavmeshObstacleData::unkB8, NavMeshObstacleManager::unk008, DoorObstacleMap4cda60::unk00: GUESS(low); placeholders, purpose unknown
// BSTArray, BSTArrayHeapAllocator: from bscore/BSTArray_ce0a20.h; BSTScatterTable and its policies: from bscore/BSTScatterTable.h; BSTEventSink: from bscore/BSTEventSink.h; NiPointer, NiRefObject: from gamebryo/nimain/NiPointer_4cb130.h; labelled there
// ObstacleA: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ClosedDoorMap, OpenDoorMap, QueuedRemovedDoorA: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "bscore/BSTArray_ce0a20.h"
#include "bscore/BSTEventSink.h"
#include "bscore/BSTScatterTable.h"
#include "gamebryo/nimain/NiPointer_4cb130.h"

struct CellAttachDetachEvent;

// Knows where a navigation mesh lies and what it is connected to.
class BSNavmeshInfo
{
public:
    std::uint32_t navMeshID;  // 00
};

// One obstacle on the navigation meshes.
class BSNavmeshObstacleData : public NiRefObject
{
public:
    std::uint8_t                                    unk10[0x90];   // 10
    BSTArray<BSNavmeshInfo*, BSTArrayHeapAllocator> navmeshInfos;  // A0; the meshes the obstacle lies on
    void*                                           unkB8;         // B8
};
static_assert(offsetof(BSNavmeshObstacleData, navmeshInfos) == 0xA0, "BSNavmeshObstacleData::navmeshInfos offset");
static_assert(sizeof(BSNavmeshObstacleData) == 0xC0, "BSNavmeshObstacleData size");

using ObstaclePointer = NiPointer<BSNavmeshObstacleData>;

// The obstacles that one placed object makes.
class BSNavmeshReferenceObstacleArray : public NiRefObject
{
public:
    std::uint64_t                                    unk10;      // 10
    BSTArray<ObstaclePointer, BSTArrayHeapAllocator> ObstacleA;  // 18
};
static_assert(offsetof(BSNavmeshReferenceObstacleArray, ObstacleA) == 0x18, "BSNavmeshReferenceObstacleArray::ObstacleA offset");

using ObstacleArrayPointer = NiPointer<BSNavmeshReferenceObstacleArray>;

// What happened to an obstacle that a mesh has to be changed for.
enum ObstacleChange : std::uint32_t
{
    kDoorObstacleRemoved = 0x40,
};

// The changes of one mesh, worked on away from the main thread.
class ObstacleTaskData
{
public:
    void QueueObstacle4d5680(const ObstaclePointer& a_obstacle, ObstacleChange a_change);  // callee at 0x4d5680
};

// The table from the form ID of a door to the obstacles of the door.
struct DoorObstacleMapTraits4cda60
{
    using KeyType = std::uint32_t;
    using ValueType = ObstacleArrayPointer;
    using EntryType = ScatterTableEntry<KeyType, ValueType>;
    using HashPolicy = ScatterTableCRCHash<KeyType>;
    using StorageType = ScatterTableHeapStorage<EntryType>;
};

// The entry of a key, or null.
template <class Traits>
inline typename Traits::EntryType* FindEntry(const BSTScatterTable<Traits>& a_table, const typename Traits::KeyType& a_key)
{
    using EntryType = typename Traits::EntryType;

    const std::uint32_t hash = BSTScatterTable<Traits>::HashOf(a_key);
    if (a_table.kStorage.pTable) {
        EntryType* entry = &a_table.kStorage.pTable[hash & (a_table.uiSize - 1)];
        if (entry->pNext) {
            do {
                if (KeysEqual(entry->GetKey(), a_key)) {
                    return entry;
                }
                entry = entry->pNext;
            } while (entry != a_table.pSentinel);
        }
    }
    return nullptr;
}

// Ends the use of an entry: the place is free and its contents are destroyed.
template <class EntryType>
inline void DestructEntry(EntryType* a_entry)
{
    a_entry->pNext = nullptr;
    a_entry->~EntryType();
}

// Takes the key's entry out and keeps its chain whole. False when the key is not in the table.
template <class Traits>
inline bool RemoveKey(BSTScatterTable<Traits>& a_table, const typename Traits::KeyType& a_key)
{
    using EntryType = typename Traits::EntryType;

    const std::uint32_t hash = BSTScatterTable<Traits>::HashOf(a_key);
    if (a_table.kStorage.pTable) {
        EntryType* entry = &a_table.kStorage.pTable[hash & (a_table.uiSize - 1)];
        if (entry->pNext) {
            EntryType* previous = nullptr;
            do {
                if (KeysEqual(entry->GetKey(), a_key)) {
                    EntryType* const next = entry->pNext;
                    if (next == a_table.pSentinel) {
                        if (previous) {
                            previous->pNext = a_table.pSentinel;
                        }
                        DestructEntry(entry);
                    } else {
                        // The next entry of the chain moves into the place that became free.
                        DestructEntry(entry);
                        memcpy_s(entry, sizeof(EntryType), next, sizeof(EntryType));
                        next->pNext = nullptr;
                    }
                    ++a_table.uiFree;
                    return true;
                }
                previous = entry;
                entry = entry->pNext;
            } while (entry != a_table.pSentinel);
        }
    }
    return false;
}

struct DoorObstacleMap4cda60
{
    // Copies the value of a key; false when the key is not there.
    bool GetAt(const std::uint32_t& a_key, ObstacleArrayPointer& a_value) const
    {
        const auto* const entry = FindEntry(table, a_key);
        if (entry) {
            a_value = entry->Value;
        }
        return entry != nullptr;
    }

    std::uint64_t                                unk00;  // 00
    BSTScatterTable<DoorObstacleMapTraits4cda60> table;  // 08
};
static_assert(sizeof(DoorObstacleMap4cda60) == 0x30, "DoorObstacleMap4cda60 size");

// Keeps the obstacles that placed objects make on the navigation meshes.
class NavMeshObstacleManager : public BSTEventSink<CellAttachDetachEvent>
{
public:
    // Forgets the doors queued as removed.
    void ProcessRemovedDoors();  // compared: 0x4cda60

    // guess: gives the queued work of a mesh, made on first use.
    ObstacleTaskData* GetTask4ce6f0(const BSNavmeshInfo* a_info);  // callee at 0x4ce6f0

    std::uint8_t                                   unk008[0x110];       // 008
    BSTArray<std::uint32_t, BSTArrayHeapAllocator> QueuedRemovedDoorA;  // 118
    DoorObstacleMap4cda60                          OpenDoorMap;         // 130
    DoorObstacleMap4cda60                          ClosedDoorMap;       // 160
};
static_assert(offsetof(NavMeshObstacleManager, QueuedRemovedDoorA) == 0x118, "NavMeshObstacleManager::QueuedRemovedDoorA offset");
static_assert(offsetof(NavMeshObstacleManager, OpenDoorMap) == 0x130, "NavMeshObstacleManager::OpenDoorMap offset");
static_assert(offsetof(NavMeshObstacleManager, ClosedDoorMap) == 0x160, "NavMeshObstacleManager::ClosedDoorMap offset");
