// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the executable's run-time type information; the pinned image listing; the sources of the included headers).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_7_f4_mbstarray.cpp:689
// 0x4c9af0 NavMeshObstacleManager::OnDoorClose
// CI hash: 0x4c9af0 ?OnDoorClose@NavMeshObstacleManager@@QEAAXPEAVTESObjectREFR@@@Z
// Adapted bodies: NavMeshObstacleManager::OnDoorClose, from f4blk_140750000_7_f4_mbstarray.cpp:689 of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "NavMeshObstacleManager_4c9af0.h"

// Takes a closed door off the queue of opened ones and puts it on the queue of closed doors.
void NavMeshObstacleManager::OnDoorClose(TESObjectREFR* a_reference)
{
    AutoMemContext memContext(kObstacleMemContext);
    BSWriteLockGuard guard(g_obstacleLock31ecc80);

    const std::uint32_t refFormID = a_reference->formID;
    TESBoundObject* object = a_reference->GetObjectReference();
    if (object->formType == FormType::Door) {
        if (!static_cast<TESObjectDOOR*>(object)->IsSliding()) {
            RemoveObstacleForReference(a_reference);
        }
        if (!OpenDoorMap.HasKey(refFormID)) {
            RemoveFirstEqualFast(QueuedOpenDoorA, refFormID);
        }
        if (!ClosedDoorMap.HasKey(refFormID)) {
            AddUnique(QueuedClosedDoorA, a_reference);
        }
    }
}
