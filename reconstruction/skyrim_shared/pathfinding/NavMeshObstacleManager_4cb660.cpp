// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing; the sources of the included headers).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_9_o2.cpp:235
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x4cb660 NavMeshObstacleManager::UpdateMovedObstacles
// CI hash: 0x4cb660 ?UpdateMovedObstacles@NavMeshObstacleManager@@QEAAXXZ
// Adapted bodies: NavMeshObstacleManager::UpdateMovedObstacles (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_9_o2.cpp:235, CC0-1.0); the header names those of its helpers
// updateDelta, obstacle, body, moved, bodyRotation, turned: GUESS(low)
#include "NavMeshObstacleManager_4cb660.h"

// Updates every watched obstacle whose body moved more than five units or turned more than five degrees, no more often
// than the configured interval allows.
void NavMeshObstacleManager::UpdateMovedObstacles()
{
    const std::uint32_t updateDelta = static_cast<std::uint32_t>(g_obstacleUpdateInterval20b3228 * kMillisecondsPerSecond);
    for (NiPointer<BSNavmeshObstacleData>& obstacle : ObstaclesUpdateA) {
        if (obstacle && obstacle->rigidBody) {
            const hkpRigidBody* const body = obstacle->rigidBody->referencedObject;
            if (body) {
                const hkQuaternion bodyRotation = body->GetRotation();
                const NiPoint3     moved = ToGamePoint(body->GetPosition()) - obstacle->position;
                hkQuaternion       turned;
                turned.SetMulInverse(bodyRotation, obstacle->rotation);
                if ((moved.SqrLength() > kMovedDistanceSquared || std::fabsf(turned.GetAngle()) > kTurnedAngle) &&
                    g_counterValue3275610 - obstacle->lastMovedTime >= updateDelta) {
                    UpdateObstacle(obstacle);
                }
            }
        }
    }
}
