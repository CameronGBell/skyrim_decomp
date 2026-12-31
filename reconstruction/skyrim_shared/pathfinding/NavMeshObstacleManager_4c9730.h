// Source exposure: mixed (community headers; sibling field names and sources through the included headers and the cited merged units; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSWriteLockGuard follows CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp (MIT) via bscore/BSReadWriteLock.h. RemoveFirstEqualFast follows f4blk_140750000_7_f4_mbstarray.cpp:79 (CC0-1.0) via bscore/BSTArray_4c9920.h. GetAt follows BSTHashMap::HasKey in bscore/BSTHashMap_4c9920.h, which credits the sibling lookup below (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_7_f4_mbstarray.cpp:79 (RemoveFirstEqualFast)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_7_f4_mbstarray.cpp:340 (via BSTHashMap::HasKey)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_9_f4.cpp:322 (field names at lines 322 and 336-339)
// BSReadWriteLock, BSWriteLockGuard, LockForWrite, UnlockForWrite: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_lock, a_size, a_data, a_count, a_elemSize: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// _lockObject: GUESS(low)
// NavMeshObstacleManager: CRASHLOGGER_PDB(59818@2026.10.24) EXE_RTTI
// BSNavmeshObstacleData, BSNavmeshReferenceObstacleArray, bhkRigidBody: EXE_RTTI
// TESObjectREFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; partial view
// RemoveObstacleForReference, RemoveFirstEqualFast, FormIDMap, QueuedRefsToAddA, QueuedRefsToRemoveA, ObstacleA, bUpdateAllObstacles, index: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged NavMeshObstacleManager_4cb000.h and world/NavMeshObstacleManager_4c9920.h
// GetAt: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in bscore/BSTHashMap_4cb340.h
// CellAttachDetachEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in world/NavMeshObstacleManager_4c9920.h
// Function4cf210, rigidBody, kObstacleMemContext, g_obstacleLock31ecc80: GUESS(low); as in the merged units that have them
// ReferenceArray, MoveArrayItems, a_reference, a_array, a_value, a_to, a_from, tail, moved, a_map, a_key, a_body, hash, entry, unk008, unk00A, unk00C, unk10, unk14: GUESS(low)
// TESForm, BSTEventSink, AutoMemContext, BSTArray, Find, BSTHashMap, HashKey, NiRefObject, NiPointer: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/BSTArray_4c9920.h"
#include "../../bscore/BSTHashMap_4c9920.h"
#include "../../bscore/BSTEventSink.h"
#include "../../gamebryo/nimain/NiPointer_f54030.h"
#include "../../gamebryo/nimain/NiRefObject_435d30.h"
#include "../forms/TESForm_2e1810.h"

class bhkRigidBody;
struct CellAttachDetachEvent;

// The queue lock is external. Only its write operations are used here.
class BSReadWriteLock
{
public:
    void LockForWrite();    // callee at 0xce32d0
    void UnlockForWrite();  // callee at 0xce3520
};

// Hold the write lock while both queues and the obstacle map are in use.
class BSWriteLockGuard
{
public:
    explicit BSWriteLockGuard(BSReadWriteLock& a_lock) : _lockObject(a_lock) { _lockObject.LockForWrite(); }
    ~BSWriteLockGuard() { _lockObject.UnlockForWrite(); }

private:
    BSReadWriteLock& _lockObject;
};

// Only the form base of the placed reference is needed here.
class TESObjectREFR : public TESForm
{
};
static_assert(offsetof(TESObjectREFR, formID) == 0x14, "TESObjectREFR::formID offset");

// One obstacle on the navigation meshes. Partial view up to the body that makes it.
class BSNavmeshObstacleData : public NiRefObject
{
public:
    ~BSNavmeshObstacleData() override;  // callee at 0x11f26f0

    std::uint64_t           unk10;      // 10
    NiPointer<bhkRigidBody> rigidBody;  // 18
};
static_assert(offsetof(BSNavmeshObstacleData, rigidBody) == 0x18, "BSNavmeshObstacleData::rigidBody offset");

// The obstacles that belong to one reference.
class BSNavmeshReferenceObstacleArray : public NiRefObject
{
public:
    std::uint32_t                              unk10;      // 10
    std::uint32_t                              unk14;      // 14
    BSTArray<NiPointer<BSNavmeshObstacleData>> ObstacleA;  // 18
};
static_assert(offsetof(BSNavmeshReferenceObstacleArray, ObstacleA) == 0x18, "BSNavmeshReferenceObstacleArray::ObstacleA offset");

using ReferenceArray = BSTArray<TESObjectREFR*>;

// Moves elements of an array to another place in it (C++ member function BSTArrayBase::MoveItems).
void MoveArrayItems(std::uint32_t* a_size, void* a_data, std::uint32_t a_to, std::uint32_t a_from, std::uint32_t a_count, std::uint32_t a_elemSize);  // callee at 0xce0980

// The version for references has a body of its own.
template <>
// noinline: own body at 0x4d1f40, which unmapped/wrappers/BSTArrayFindEraseUnordered.cpp compares; the image calls it out of line
__declspec(noinline) inline bool RemoveFirstEqualFast(ReferenceArray& a_array, TESObjectREFR* const& a_value)
{
    const std::uint32_t index = Find(a_array, a_value);
    if (index != BSTArrayNoIndex) {
        const std::uint32_t tail = a_array._size - index - 1;
        const std::uint32_t moved = tail < 1 ? tail : 1;
        MoveArrayItems(&a_array._size, a_array.QBuffer(), index, a_array._size - moved, moved, sizeof(TESObjectREFR*));
        --a_array._size;
    }
    return index != BSTArrayNoIndex;
}

// Copies the value stored for a key; tells whether there is one.
template <class Key, class Value>
inline bool GetAt(const BSTHashMap<Key, Value>& a_map, const Key& a_key, Value& a_value)
{
    const std::uint32_t hash = HashKey(a_key);
    if (a_map._entries) {
        const typename BSTHashMap<Key, Value>::entry_type* entry = &a_map._entries[hash & (a_map._capacity - 1)];
        if (entry->next) {
            do {
                if (entry->key == a_key) {
                    a_value = entry->value;
                    return true;
                }
                entry = entry->next;
            } while (entry != a_map._sentinel);
        }
    }
    return false;
}

// Keeps the obstacles that placed objects make on the navigation meshes. Partial view through the removal queue.
class NavMeshObstacleManager : public BSTEventSink<CellAttachDetachEvent>
{
public:
    enum : std::uint32_t
    {
        kObstacleMemContext = 0x4F
    };

    void RemoveObstacleForReference(TESObjectREFR* a_reference);  // compared: 0x4c9730
    void Function4cf210(bhkRigidBody* a_body);                    // callee at 0x4cf210

    std::uint8_t                                                          unk008;               // 008
    bool                                                                  bUpdateAllObstacles;  // 009
    std::uint16_t                                                         unk00A;               // 00A
    std::uint32_t                                                         unk00C;               // 00C
    BSTHashMap<std::uint32_t, NiPointer<BSNavmeshReferenceObstacleArray>> FormIDMap;            // 010
    ReferenceArray                                                        QueuedRefsToAddA;     // 040
    BSTArray<std::uint32_t>                                               QueuedRefsToRemoveA;  // 058
};
static_assert(offsetof(NavMeshObstacleManager, FormIDMap) == 0x10, "NavMeshObstacleManager::FormIDMap offset");
static_assert(offsetof(NavMeshObstacleManager, QueuedRefsToAddA) == 0x40, "NavMeshObstacleManager::QueuedRefsToAddA offset");
static_assert(offsetof(NavMeshObstacleManager, QueuedRefsToRemoveA) == 0x58, "NavMeshObstacleManager::QueuedRefsToRemoveA offset");

// Guards the queues of the manager.
extern BSReadWriteLock g_obstacleLock31ecc80;  // rva: 0x31ecc80
