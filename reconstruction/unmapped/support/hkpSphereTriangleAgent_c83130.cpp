// Source exposure: mixed (CrashLogger PDB names; 2013 map symbol names; RTTI class names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xc83130 hkpSphereTriangleAgent::registerAgent
// CI hash: 0xc83130 ?registerAgent@hkpSphereTriangleAgent@@SAXPEAVhkpCollisionDispatcher_c83130@@@Z
// Adapted bodies: none
#include "hkpSphereTriangleAgent_c83130.h"

// Registers the agent with the dispatcher for a sphere (the first shape type) against a triangle, in both orders of the pair.
void hkpSphereTriangleAgent::registerAgent(hkpCollisionDispatcher_c83130* a_dispatcher)
{
    {
        hkpCollisionDispatcher_c83130::AgentFuncs funcs;
        funcs.isFlipped = false;
        funcs.isPredictive = false;
        initAgentFuncInverse(funcs);
        a_dispatcher->registerCollisionAgent_b34770(funcs, hkpShapeType::kTriangle, hkpShapeType::kFirstType);
    }
    {
        hkpCollisionDispatcher_c83130::AgentFuncs funcs;
        funcs.isFlipped = false;
        funcs.isPredictive = false;
        initAgentFunc(funcs);
        a_dispatcher->registerCollisionAgent_b34770(funcs, hkpShapeType::kFirstType, hkpShapeType::kTriangle);
    }
}
