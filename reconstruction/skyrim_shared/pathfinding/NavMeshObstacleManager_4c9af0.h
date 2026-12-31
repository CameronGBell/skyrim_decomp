// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the executable's run-time type information; the pinned image listing; the sources of the included headers).
// Code origin: declarations after the cited sibling file and the merged units of this class, checked against the pinned image listing, with adapted bodies as listed under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: AddUnique and RemoveFirstEqualFast, from f4blk_140750000_7_f4_mbstarray.cpp:79 of momusdigital/f4_decomp@ac7151ed (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_7_f4_mbstarray.cpp:689
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_7_f4_mbstarray.cpp:79 (Find, AddUnique, RemoveFast, RemoveFirstEqualFast)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_0_f4_mbstarray.cpp:256 resembles AddUnique (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_8_f4.cpp:342 (the name bUpdateAllObstacles)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_7_o2.cpp:382 (the name QueuedRefsToAddA)
// NavMeshObstacleManager: CRASHLOGGER_PDB(59818@2026.10.24) EXE_RTTI
// BSNavmeshReferenceObstacleArray: EXE_RTTI
// CellAttachDetachEvent, a_value: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// OnDoorClose, RemoveObstacleForReference, bUpdateAllObstacles, QueuedRefsToAddA, QueuedClosedDoorA, QueuedOpenDoorA, QueuedRemovedDoorA, OpenDoorMap, ClosedDoorMap, AddUnique, RemoveFirstEqualFast, index: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// kObstacleMemContext, g_obstacleLock31ecc80: GUESS(low); as in the merged units that have them
// refFormID, object, memContext, guard, a_array, a_reference, a_event, a_eventSource, unk008, unk00A, unk00C, unk010, unk058: GUESS(low)
// AutoMemContext, BSReadWriteLock, BSWriteLockGuard, BSTArray, BSTHashMap, BSTEventSink, ProcessEvent, NiPointer, TESObjectREFR, TESBoundObject, TESObjectDOOR, FormType: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/BSReadWriteLock.h"
#include "../../bscore/BSTArray_4c9920.h"
#include "../../bscore/BSTHashMap_4c9920.h"
#include "../../declarations/BSTEventSink.h"
#include "../refs/TESObjectREFR_785fe0.h"

class BSNavmeshReferenceObstacleArray;
struct CellAttachDetachEvent;

// The specializations for reference pointers and form IDs have out-of-line bodies in the image.
template <>
// noinline: own body at 0x4d15e0; the image calls it out of line
__declspec(noinline) inline std::uint32_t AddUnique(BSTArray<TESObjectREFR*>& a_array, TESObjectREFR* const& a_value)
{
    std::uint32_t index = Find(a_array, a_value);
    if (index == BSTArrayNoIndex) {
        index = a_array.Add(a_value);
    }
    return index;
}

template <>
// noinline: own body at 0x32a9d0; the image calls it out of line
__declspec(noinline) inline bool RemoveFirstEqualFast(BSTArray<std::uint32_t>& a_array, const std::uint32_t& a_value)
{
    const std::uint32_t index = Find(a_array, a_value);
    if (index != BSTArrayNoIndex) {
        RemoveFast(a_array, index, 1);
    }
    return index != BSTArrayNoIndex;
}

// Cuts the obstacles of the world out of the navigation meshes. Partial view up to the door maps; the empty singleton base at 8 is left out, unk008 stands in its place.
class NavMeshObstacleManager : public BSTEventSink<CellAttachDetachEvent>
{
public:
    enum : std::uint32_t
    {
        kObstacleMemContext = 0x4F
    };

    ~NavMeshObstacleManager() override;                                                                                                      // 00
    BSEventNotifyControl ProcessEvent(const CellAttachDetachEvent* a_event, BSTEventSource<CellAttachDetachEvent>* a_eventSource) override;  // 01

    void OnDoorClose(TESObjectREFR* a_reference);                 // compared: 0x4c9af0
    void RemoveObstacleForReference(TESObjectREFR* a_reference);  // callee at 0x4c9730

    std::uint8_t                                                          unk008;               // 008
    bool                                                                  bUpdateAllObstacles;  // 009
    std::uint16_t                                                         unk00A;               // 00A
    std::uint32_t                                                         unk00C;               // 00C
    std::uint64_t                                                         unk010[6];            // 010
    BSTArray<TESObjectREFR*>                                              QueuedRefsToAddA;     // 040
    std::uint64_t                                                         unk058[18];           // 058
    BSTArray<TESObjectREFR*>                                              QueuedClosedDoorA;    // 0E8
    BSTArray<std::uint32_t>                                               QueuedOpenDoorA;      // 100
    BSTArray<std::uint32_t>                                               QueuedRemovedDoorA;   // 118
    BSTHashMap<std::uint32_t, NiPointer<BSNavmeshReferenceObstacleArray>> OpenDoorMap;          // 130
    BSTHashMap<std::uint32_t, NiPointer<BSNavmeshReferenceObstacleArray>> ClosedDoorMap;        // 160
};
static_assert(offsetof(NavMeshObstacleManager, QueuedClosedDoorA) == 0xE8, "NavMeshObstacleManager::QueuedClosedDoorA offset");
static_assert(offsetof(NavMeshObstacleManager, QueuedOpenDoorA) == 0x100, "NavMeshObstacleManager::QueuedOpenDoorA offset");
static_assert(offsetof(NavMeshObstacleManager, OpenDoorMap) == 0x130, "NavMeshObstacleManager::OpenDoorMap offset");
static_assert(offsetof(NavMeshObstacleManager, ClosedDoorMap) == 0x160, "NavMeshObstacleManager::ClosedDoorMap offset");

// Guards the queues of the manager.
extern BSReadWriteLock g_obstacleLock31ecc80;  // rva: 0x31ecc80
