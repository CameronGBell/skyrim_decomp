// Source exposure: mixed (CrashLogger PDB names; 2013 map symbol names; RTTI class names; the pinned image listing).
// Code origin: written from the unit hkpSphereTriangleAgent_c83130.cpp, with this function's own callees and shape types
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xc84e60 hkpCapsuleTriangleAgent::registerAgent
// CI hash: 0xc84e60 ?registerAgent@hkpCapsuleTriangleAgent@@SAXPEAVhkpCollisionDispatcher_c83130@@@Z
// Adapted bodies: none
#include "hkpCapsuleTriangleAgent_c84e60.h"

// Registers the agent with the dispatcher for a capsule against a triangle, in both orders of the pair.
void hkpCapsuleTriangleAgent::registerAgent(hkpCollisionDispatcher_c83130* a_dispatcher)
{
    {
        hkpCollisionDispatcher_c83130::AgentFuncs funcs;
        funcs.isFlipped = false;
        funcs.isPredictive = false;
        initAgentFuncInverse(funcs);
        a_dispatcher->registerCollisionAgent_b34770(funcs, hkpShapeType::kTriangle, hkpShapeType::kCapsule);
    }
    {
        hkpCollisionDispatcher_c83130::AgentFuncs funcs;
        funcs.isFlipped = false;
        funcs.isPredictive = false;
        initAgentFunc(funcs);
        a_dispatcher->registerCollisionAgent_b34770(funcs, hkpShapeType::kCapsule, hkpShapeType::kTriangle);
    }
}
