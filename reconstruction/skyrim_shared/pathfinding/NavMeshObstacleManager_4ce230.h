// Source exposure: mixed (sibling sources through the included headers and merged units; community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: RemoveKey, from BSTScatterTable::RemoveAt in bscore/BSTHashMap_3dad50.h, which credits momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405d0000_f_o2.cpp:957 (CC0-1.0); GetValue, from BSTScatterTableKernel::GetAt in bscore/BSTScatterTableKernel_640b30.h, which credits momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_9_f4.cpp:344 (CC0-1.0); IsLargeEnough and AddUnchecked4cdfb0, matching peer unit NavMeshObstacleManager_4cdfb0.h. The NiPoint3 helpers come from gamebryo/nimain/NiPoint3_2dfa60.h, which adapts them from CommonLibSSE-NG.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405d0000_f_o2.cpp:957
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_9_f4.cpp:344
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile_ob1_variant.cpp:1386 resembles the former NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderbloodsplatter.cpp:258 resembles the former NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:104 resembles the former NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// NavMeshObstacleManager, BSNavmeshObstacleData, BSNavmeshReferenceObstacleArray, CellAttachDetachEvent, NavMesh, BSNavmesh, TESForm, TESChildCell, bhkRigidBody: EXE_RTTI STANDIN; partial views, only what the compared code uses is declared
// NavMeshObstacleManager::UpdateObstaclesForReference, ObstacleA, FormIDMap, QueuedRefsToAddA, QueuedRefsToRemoveA, ObstaclesUpdateA, ObstaclesToAddToUpdateA, ObstaclesToRemoveFromUpdateA, ColObjToObstacleMap, RemoveFirstEqualFast, ObstacleTaskData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged NavMeshObstacleManager_4cade0.h and NavMeshObstacleManager_4ceea0.h
// TESObjectREFR, bhkNiCollisionObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named
// BSNavmeshInfo: CRASHLOGGER_PDB(59818@2026.10.24); only named
// x, y, z, sourceFiles, formFlags, TESForm::formID, inGameFormFlags, formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_minHeight20b3270, g_minWidth20b3288: GUESS(low); the number is an address
// GetTaskData4ce6f0, AddOperation4d5680, FindNavMeshes4d42d0, GetInfo11deea0, Function4cf210, Function4cf130, RebuildObstacles4d0a00, HashKeyce2570: GUESS(low); the number is an address
// ObstacleOperationType4cdfb0, kAdd, kRemove: GUESS(low); as in peer unit NavMeshObstacleManager_4cdfb0.h
// rigidBody: GUESS(low); as in the merged NavMesh_4bc2b0.h. The sibling names the table that has it as key after a collision object
// ReferenceMap, ObstacleMap, ObstaclePointer, BSNavmeshReferenceObstacleArray::formID, boundsMin, boundsMax, isLarge, navmeshInfos, IsLargeEnough, GetValue, RemoveKey, AddUnchecked4cdfb0, height, width, size, hash, entry, previous, next, index, a_formID, a_ref, a_map, a_key, a_value, a_out, a_array, a_item, a_info, a_body, a_obstacle, a_obstacles, a_operation, a_navmeshes: GUESS(low)
// BSNavmeshObstacleData::unk10, unk20, unk94, unkB8, BSNavmeshReferenceObstacleArray::unk14, TESForm::unk1B, TESForm::unk1C, NavMeshObstacleManager::unk08: GUESS(low); placeholders, purpose unknown
// obstacles, obstacle, navmeshes, navmesh, last, info, i, j: GUESS(low); locals of the compared function
// BSTHashMap, BSTScatterTable, BSTScatterTable::CalcHash: from bscore/BSTHashMap_3dad50.h; BSTArray, BSScrapArray, BSTSmartPointer, BSIntrusiveRefCounted, BSTArrayAllocatorFunctor: from bscore/BSScrapArray.h; BSTEventSink: from bscore/BSTEventSink.h; NiRefObject: from gamebryo/nimain/NiRefObject_435d30.h; NiPointer: from gamebryo/nimain/NiPointer_f54030.h; labelled there
// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPoint3_2dfa60.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>

#include "bscore/BSScrapArray.h"
#include "bscore/BSTEventSink.h"
#include "bscore/BSTHashMap_3dad50.h"
#include "gamebryo/nimain/NiPointer_f54030.h"
#include "gamebryo/nimain/NiRefObject_435d30.h"
#include "../actors/TESForm_2b67f0.h"
#include "../../gamebryo/nimain/NiPoint3_2dfa60.h"

class TESObjectREFR;
class bhkNiCollisionObject;
struct BSNavmeshInfo;
struct CellAttachDetachEvent;

extern float g_minHeight20b3270;  // data at 0x20b3270
extern float g_minWidth20b3288;   // data at 0x20b3288

class TESChildCell
{
public:
    virtual ~TESChildCell();  // 00
};

class BSNavmesh : public BSIntrusiveRefCounted
{
public:
    virtual ~BSNavmesh();  // 00

    BSNavmeshInfo* GetInfo11deea0() const;  // callee at 0x11deea0
};

// A navigation mesh as a game form.
class NavMesh : public TESForm, public TESChildCell, public BSNavmesh
{
};

// The body of an obstacle in the physics world. Partial view: the classes between it and NiRefObject are left out.
class bhkRigidBody : public NiRefObject
{
};

// One obstacle, with its bounds and the navigation meshes it is cut into.
class BSNavmeshObstacleData : public NiRefObject
{
public:
    std::uint64_t            unk10;         // 10
    NiPointer<bhkRigidBody>  rigidBody;     // 18; the body the obstacle is made from
    std::uint8_t             unk20[0x5C];   // 20
    NiPoint3                 boundsMin;     // 7C
    NiPoint3                 boundsMax;     // 88
    std::uint32_t            unk94;         // 94
    bool                     isLarge;       // 98
    BSTArray<BSNavmeshInfo*> navmeshInfos;  // A0
    void*                    unkB8;         // B8
};
static_assert(offsetof(BSNavmeshObstacleData, rigidBody) == 0x18, "BSNavmeshObstacleData::rigidBody offset");
static_assert(offsetof(BSNavmeshObstacleData, isLarge) == 0x98, "BSNavmeshObstacleData::isLarge offset");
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

// Tells whether an obstacle is large enough to matter. Twice the least height is enough. With less than that, but at least
// the least height, the two widths decide.
// BUG: the second width counts when it is too small, not when it is large enough.
inline bool IsLargeEnough(const ObstaclePointer& a_obstacle)
{
    const float    height = g_minHeight20b3270;
    const float    width = g_minWidth20b3288;
    const NiPoint3 size = a_obstacle->boundsMax - a_obstacle->boundsMin;
    if (size.z >= height + height || (size.z >= height && (size.x >= width || !(size.y >= width)))) {
        return true;
    }
    return false;
}

// What is to be done with an obstacle on a navigation mesh.
enum ObstacleOperationType4cdfb0 : std::uint32_t
{
    kAdd = 0x11,
    kRemove = 0x21
};

// The changes queued for one navigation mesh.
class ObstacleTaskData
{
public:
    void AddOperation4d5680(const ObstaclePointer& a_obstacle, ObstacleOperationType4cdfb0 a_operation);  // callee at 0x4d5680
};

// Collects the navigation meshes that the bounds of an obstacle touch.
void FindNavMeshes4d42d0(const ObstaclePointer& a_obstacle, BSScrapArray<BSTSmartPointer<NavMesh>>& a_navmeshes);  // callee at 0x4d42d0

// Appends a copy of an element. NOTE: unlike BSTArray::Add it does not test the index, so running out of memory is not handled.
template <class T>
inline void AddUnchecked4cdfb0(BSTArray<T>& a_array, const T& a_item)
{
    const std::uint32_t index = a_array.AddUninitialized(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(&a_array), a_array._capacity, sizeof(T));
    new (a_array.data() + index) T(a_item);
}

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
inline bool GetValue(const BSTHashMap<K, V>& a_map, const K& a_key, V& a_value)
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

// guess: takes the first equal element out of an array without keeping the order.
bool RemoveFirstEqualFast(BSTArray<ObstaclePointer>& a_array, const ObstaclePointer& a_item);  // callee at 0x4d20b0

// Empties the obstacle array of a reference and, if its model is loaded, collects the obstacles from that again.
void RebuildObstacles4d0a00(TESObjectREFR* a_ref, NiPointer<BSNavmeshReferenceObstacleArray>& a_obstacles);  // callee at 0x4d0a00

// Keeps the obstacles that placed objects make on the navigation meshes.
class NavMeshObstacleManager : public BSTEventSink<CellAttachDetachEvent>
{
public:
    using ReferenceMap = BSTHashMap<std::uint32_t, NiPointer<BSNavmeshReferenceObstacleArray>>;
    using ObstacleMap = BSTHashMap<bhkRigidBody*, ObstaclePointer>;

    ~NavMeshObstacleManager() override;

    void UpdateObstaclesForReference(std::uint32_t a_formID, TESObjectREFR* a_ref);  // compared: 0x4ce230

    // guess: gives the queued work of a mesh, made on first use.
    ObstacleTaskData* GetTaskData4ce6f0(BSNavmeshInfo* a_info);  // callee at 0x4ce6f0

    void Function4cf130(bhkRigidBody* a_body);  // callee at 0x4cf130
    void Function4cf210(bhkRigidBody* a_body);  // callee at 0x4cf210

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
