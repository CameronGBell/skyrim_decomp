// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations, sibling symbol map and CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0xc7da10 CreateCollisionAgent
// Adapted bodies: none.
#include "FreeFunction_c7da10.h"

// Dispatch to the factory registered for this pair of shape types.
hkpCollisionAgent* CreateCollisionAgent(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, hkpContactMgr* a_manager)
{
    return CreateAgent_c7a4f0(a_bodyA, a_bodyB, a_input, a_manager);
}
