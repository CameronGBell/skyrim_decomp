// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_aac9a0.h, hkpCollisionAgent_c839c0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc88160 hkpMultiSphereTriangleAgent::Create
// CI hash: 0xc88160 ?Create@hkpMultiSphereTriangleAgent@@SAPEAVhkpCollisionAgent@@PEAXAEBUAgentBody@@0PEAVhkpContactMgr@@@Z
// Adapted bodies: none
#include "hkpMultiSphereTriangleAgent_c88160.h"

// Makes the agent for a group of spheres and a triangle.
hkpCollisionAgent* hkpMultiSphereTriangleAgent::Create(void*, const AgentBody& a_body, void*, hkpContactMgr* a_manager)
{
    return new hkpMultiSphereTriangleAgent(a_body, a_manager);
}
