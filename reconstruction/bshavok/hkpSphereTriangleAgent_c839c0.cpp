// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_aac9a0.h, hkpCollisionAgent_c839c0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc839c0 hkpSphereTriangleAgent::Create
// CI hash: 0xc839c0 ?Create@hkpSphereTriangleAgent@@SAPEAVhkpCollisionAgent@@PEAXAEBUAgentBody@@0PEAVhkpContactMgr@@@Z
// Adapted bodies: none
#include "hkpSphereTriangleAgent_c839c0.h"

// Makes the agent for a sphere and a triangle.
hkpCollisionAgent* hkpSphereTriangleAgent::Create(void*, const AgentBody& a_body, void*, hkpContactMgr* a_manager)
{
    return new hkpSphereTriangleAgent(a_body, a_manager);
}
