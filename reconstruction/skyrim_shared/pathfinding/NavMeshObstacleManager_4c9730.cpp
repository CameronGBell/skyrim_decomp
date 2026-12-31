// Source exposure: mixed (community headers; sibling sources through the included headers and the cited merged units; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x4c9730 NavMeshObstacleManager::RemoveObstacleForReference
// CI hash: 0x4c9730 ?RemoveObstacleForReference@NavMeshObstacleManager@@QEAAXPEAVTESObjectREFR@@@Z
// Adapted bodies: none in this file
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_7_o2.cpp:210 resembles NavMeshObstacleManager::RemoveObstacleForReference (not opened while drafting; nothing was adapted from it; CC0-1.0)
// formID, obstacles, i: GUESS(low)
#include "NavMeshObstacleManager_4c9730.h"

// Takes a reference off the queue of new ones and, if it has obstacles, queues their removal once.
void NavMeshObstacleManager::RemoveObstacleForReference(TESObjectREFR* a_reference)
{
    BSWriteLockGuard guard(g_obstacleLock31ecc80);
    AutoMemContext memContext(kObstacleMemContext);

    RemoveFirstEqualFast(QueuedRefsToAddA, a_reference);

    const std::uint32_t formID = a_reference->formID;
    if (Find(QueuedRefsToRemoveA, formID) == BSTArrayNoIndex) {
        NiPointer<BSNavmeshReferenceObstacleArray> obstacles;
        if (GetAt(FormIDMap, formID, obstacles)) {
            for (std::uint32_t i = 0; i < obstacles->ObstacleA.size(); ++i) {
                Function4cf210(obstacles->ObstacleA[i]->rigidBody);
            }
            QueuedRefsToRemoveA.Add(formID);
        }
    }
}
