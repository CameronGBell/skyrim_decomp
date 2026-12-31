// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; locations in FO4, reported by the origin check and not opened).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x109ba60 bhkCharRigidBodyController::Function109ba60
// CI hash: 0x109ba60 ?Function109ba60@bhkCharRigidBodyController@@QEAA_NXZ
// Adapted bodies: none
#include "bhkCharRigidBodyController_109ba60.h"

// Whether one of the touched bodies is on a layer of a certain kind.
bool bhkCharRigidBodyController::Function109ba60()
{
    bool                         isFound = false;
    BSScrapArray<hkpCollidable*> bodies(20);
    Function1098fa0(bodies);
    for (std::uint32_t i = 0; i < bodies._size && !isFound; i++) {
        isFound = Function10687b0(bodies[i]->collisionFilterInfo & 0x7F);
    }
    return isFound;
}
