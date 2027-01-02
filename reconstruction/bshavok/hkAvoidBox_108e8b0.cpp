// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; 2013 symbol map names; community declarations through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the collector and penetration-dispatch shape follow bshavok/FreeFunction_c7ad00.cpp, and WorldLock and bhkRigidBody::GetCollidable follow the merged bshavok/bhkRigidBody.h and bshavok/bhkWorld_bd3a00.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x108e8b0 hkAvoidBox::TestGridCell
// CI hash: 0x108e8b0 ?TestGridCell@hkAvoidBox@@QEAA_NPEBUhkpCdBody@@III@Z
// Adapted bodies: WorldLock, bhkRigidBody::GetHavokBody and bhkRigidBody::GetCollidable from the merged bshavok/bhkWorld_bd3a00.h and bshavok/bhkRigidBody.h (MIT).
#include "hkAvoidBox_108e8b0.h"

// Moves the probe body to the requested cell of the box's 3x3 footprint and checks whether it penetrates the target body.
bool hkAvoidBox::TestGridCell(const hkpCdBody* a_body, std::uint32_t, std::uint32_t a_row, std::uint32_t a_col)
{
    const AvoidBoxVector4 position = ComputeCellPosition(aabb, orientationIndex, a_row, a_col);
    probeBody->SetPosition(position);

    const hkpProcessCollisionInput* collisionInput;
    {
        WorldLock lock(world, WorldLockMode::kRead);
        collisionInput = world->collisionInput;
    }

    const hkpCollisionDispatcher* const dispatcher = collisionInput->dispatcher;
    const hkpCollidable* const probeCollidable = probeBody->GetCollidable();
    const hkpShape* const probeShape = probeCollidable->shape;
    const hkpShape* const bodyShape = a_body->shape;
    if (bodyShape) {
        const std::uint8_t agentType = dispatcher->agent2Types[probeShape->type][bodyShape->type];
        const GetPenetrationsFunc getPenetrations = reinterpret_cast<GetPenetrationsFunc>(dispatcher->agent2Func[agentType].getPenetrationsFunc);
        hkpFirstCdBodyPairCollector collector;
        getPenetrations(*probeCollidable, *a_body, *collisionInput, collector);
        return collector.earlyOut != 0;
    }
    return false;
}
