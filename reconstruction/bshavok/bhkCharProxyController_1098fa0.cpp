// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1098fa0 bhkCharProxyController::Function1098fa0
// CI hash: 0x1098fa0 ?Function1098fa0@bhkCharProxyController@@QEAA_NAEAV?$BSScrapArray@PEAVhkpCollidable@@@@@Z
// Adapted bodies: none
#include "bhkCharProxyController_1098fa0.h"

// Adds the bodies that the character touches to the list.
bool bhkCharProxyController::Function1098fa0(BSScrapArray<hkpCollidable*>& a_out)
{
    hkpCharacterProxy* character = proxy->proxy;
    character->Refresh();
    const TouchedBodyArray& bodies = character->bodies;
    for (std::int32_t i = 0; i < bodies._size; i++) {
        hkpCollidable* body = bodies[i].body;
        a_out.push_back(body);
    }
    return true;
}
