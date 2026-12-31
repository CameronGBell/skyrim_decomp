// Source exposure: mixed (sibling sources through the included headers and merged units; community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: declarations; the lookup and the entry removal follow GetAt and RemoveAt of BSTScatterTable in the merged bscore/BSTHashMap_3dad50.h; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: RemoveKey, from BSTScatterTable::RemoveAt in bscore/BSTHashMap_3dad50.h, which credits momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405d0000_f_o2.cpp:957 (CC0-1.0); GetValue, from BSTScatterTableKernel::GetAt in bscore/BSTScatterTableKernel_640b30.h, which credits momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_9_f4.cpp:344 (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405d0000_f_o2.cpp:957
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_9_f4.cpp:344
// NavMeshObstacleManager, BSNavmeshObstacleData, BSNavmeshReferenceObstacleArray, CellAttachDetachEvent: EXE_RTTI STANDIN; partial views
// NavMeshObstacleManager::ReallyRemoveObstaclesForReference, ObstacleA, FormIDMap, QueuedRefsToAddA, QueuedRefsToRemoveA, ObstaclesUpdateA, ObstaclesToAddToUpdateA, ObstaclesToRemoveFromUpdateA, ColObjToObstacleMap, RemoveFirstEqualFast, ObstacleTaskData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged NavMeshObstacleManager_4cb000.h and NavMeshObstacleManager_4c9450.h
// TESObjectREFR, bhkNiCollisionObject, bhkRigidBody: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named
// BSNavmeshInfo, navMeshID: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; as in the merged ObstacleTaskData_4d6110.h
// NavMeshObstacleManager::GetTask4ce6f0, ObstacleTaskData::QueueObstacle4d5680, ObstacleChange, kObstacleRemoved, ReferenceMap, ObstacleMap, ObstaclePointer, formID, navmeshInfos, HashKeyce2570, GetValue, RemoveKey, a_map, a_key, a_value, a_out, a_array, a_item, a_info, a_obstacle, a_change, hash, entry, previous, next, unk08, unk10, unk14, unk20, unkB8: GUESS(low)
// rigidBody: GUESS(low); as in the merged NavMesh_4bc2b0.h. The sibling names the table that has it as key after a collision object
// BSTHashMap, BSTScatterTable, BSTScatterTable::CalcHash: from bscore/BSTHashMap_3dad50.h; BSTArray: from bscore/BSTArray.h; ArraySize, ArrayItem: from bscore/BSTArrayIterator_1daec0.h; BSTEventSink: from bscore/BSTEventSink.h; NiRefObject: from gamebryo/nimain/NiRefObject_435d30.h; NiPointer: from gamebryo/nimain/NiPointer_f54030.h; labelled there
// a_formID: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "bscore/BSTArray.h"
#include "bscore/BSTArrayIterator_1daec0.h"
#include "bscore/BSTEventSink.h"
#include "bscore/BSTHashMap_3dad50.h"
#include "gamebryo/nimain/NiPointer_f54030.h"
#include "gamebryo/nimain/NiRefObject_435d30.h"

class TESObjectREFR;
class bhkNiCollisionObject;
class bhkRigidBody;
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
    std::uint64_t            unk10;            // 10
    NiPointer<bhkRigidBody>  rigidBody;        // 18; the body the obstacle is made from
    std::uint8_t             unk20[0x80];      // 20
    BSTArray<BSNavmeshInfo*> navmeshInfos;     // A0; the meshes the obstacle lies on
    void*                    unkB8;            // B8
};
static_assert(offsetof(BSNavmeshObstacleData, rigidBody) == 0x18, "BSNavmeshObstacleData::rigidBody offset");
static_assert(offsetof(BSNavmeshObstacleData, navmeshInfos) == 0xA0, "BSNavmeshObstacleData::navmeshInfos offset");
static_assert(sizeof(BSNavmeshObstacleData) == 0xC0, "BSNavmeshObstacleData size");

using ObstaclePointer = NiPointer<BSNavmeshObstacleData>;

// The obstacles that one placed object makes.
class BSNavmeshReferenceObstacleArray : public NiRefObject
{
public:
    std::uint32_t             formID;     // 10
    std::uint32_t             unk14;      // 14
    BSTArray<ObstaclePointer> ObstacleA;  // 18
};
static_assert(offsetof(BSNavmeshReferenceObstacleArray, ObstacleA) == 0x18, "BSNavmeshReferenceObstacleArray::ObstacleA offset");

// What happened to an obstacle that a mesh has to be changed for.
enum ObstacleChange : std::uint32_t
{
    kObstacleRemoved = 0x20,
};

// The changes of one mesh, worked on away from the main thread.
class ObstacleTaskData
{
public:
    void QueueObstacle4d5680(const ObstaclePointer& a_obstacle, ObstacleChange a_change);  // callee at 0x4d5680
};

// Hashes a number into the out word.
void HashKeyce2570(std::uint32_t& a_out, std::uint32_t a_key);  // callee at 0xce2570

// Form IDs are hashed as 32-bit numbers.
template <>
inline std::uint32_t BSTScatterTable<std::uint32_t, NiPointer<BSNavmeshReferenceObstacleArray>>::CalcHash(const std::uint32_t& a_key)
{
    std::uint32_t hash;
    HashKeyce2570(hash, a_key);
    return hash;
}

// Copies out the value stored under the key; tells whether there is one.
template <class K, class V>
inline bool GetValue(const BSTHashMap<K, V>& a_map, K a_key, V& a_value)
{
    const auto* const entry = a_map.Find(a_key);
    if (entry) {
        a_value = entry->second;
    }
    return entry != nullptr;
}

// Takes the key's entry out and keeps its chain whole. False when the key is not in the table.
template <class K, class V>
inline bool RemoveKey(BSTHashMap<K, V>& a_map, const K& a_key)
{
    using Entry = typename BSTHashMap<K, V>::Entry;

    const std::uint32_t hash = a_map.CalcHash(a_key);
    if (a_map._entries) {
        Entry* entry = &a_map._entries[hash & (a_map._capacity - 1)];
        if (entry->next) {
            Entry* previous = nullptr;
            do {
                if (entry->first == a_key) {
                    Entry* const next = entry->next;
                    if (next == a_map._sentinel) {
                        if (previous) {
                            previous->next = a_map._sentinel;
                        }
                        a_map.DestructEntry(entry);
                    } else {
                        // The next entry of the chain moves into the place that became free.
                        a_map.DestructEntry(entry);
                        memcpy_s(entry, sizeof(Entry), next, sizeof(Entry));
                        next->next = nullptr;
                    }
                    ++a_map._free;
                    return true;
                }
                previous = entry;
                entry = entry->next;
            } while (entry != a_map._sentinel);
        }
    }
    return false;
}

// noinline: own body at 0x4d5080, which 0x4ceea0 calls
template <>
bool RemoveKey(BSTHashMap<std::uint32_t, NiPointer<BSNavmeshReferenceObstacleArray>>& a_map, const std::uint32_t& a_key);  // callee at 0x4d5080

// guess: takes the first equal element out of an array without keeping the order.
bool RemoveFirstEqualFast(BSTArray<ObstaclePointer>& a_array, const ObstaclePointer& a_item);  // callee at 0x4d20b0

// Keeps the obstacles that placed objects make on the navigation meshes.
class NavMeshObstacleManager : public BSTEventSink<CellAttachDetachEvent>
{
public:
    using ReferenceMap = BSTHashMap<std::uint32_t, NiPointer<BSNavmeshReferenceObstacleArray>>;
    using ObstacleMap = BSTHashMap<bhkRigidBody*, ObstaclePointer>;

    ~NavMeshObstacleManager() override;

    void ReallyRemoveObstaclesForReference(std::uint32_t a_formID);  // compared: 0x4ceea0

    // guess: gives the queued work of a mesh, made on first use.
    ObstacleTaskData* GetTask4ce6f0(const BSNavmeshInfo* a_info);  // callee at 0x4ce6f0

    std::uint64_t                         unk08;                         // 008
    ReferenceMap                          FormIDMap;                     // 010
    BSTArray<TESObjectREFR*>              QueuedRefsToAddA;              // 040
    BSTArray<std::uint32_t>               QueuedRefsToRemoveA;           // 058
    BSTArray<ObstaclePointer>             ObstaclesUpdateA;              // 070
    BSTArray<const bhkNiCollisionObject*> ObstaclesToAddToUpdateA;       // 088
    BSTArray<const bhkNiCollisionObject*> ObstaclesToRemoveFromUpdateA;  // 0A0
    ObstacleMap                           ColObjToObstacleMap;           // 0B8
};
static_assert(offsetof(NavMeshObstacleManager, FormIDMap) == 0x10, "NavMeshObstacleManager::FormIDMap offset");
static_assert(offsetof(NavMeshObstacleManager, ObstaclesUpdateA) == 0x70, "NavMeshObstacleManager::ObstaclesUpdateA offset");
static_assert(offsetof(NavMeshObstacleManager, ColObjToObstacleMap) == 0xB8, "NavMeshObstacleManager::ColObjToObstacleMap offset");
