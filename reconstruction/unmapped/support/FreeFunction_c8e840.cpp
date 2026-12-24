// Source exposure: mixed (the pinned image listing; the sibling decompilation; community and CrashLogger names).
// Code origin: written from the pinned image listing; the two-table form follows the sibling function cited below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xc8e840 RegisterMultiSphereAgent
// CI hash: 0xc8e840 ?RegisterMultiSphereAgent@@YAXPEAUhkpCollisionDispatcher@@@Z
// Adapted bodies: RegisterMultiSphereAgent follows the function at the cited line of the sibling source below (CC0-1.0), with this function's callbacks, flags and shape types.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/havok/physics/collide/agent/convexagent/spherecapsule/hkpspherecapsuleagent.cpp:43
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
#include "FreeFunction_c8e840.h"

namespace
{
    constexpr std::int32_t kAll = -1;
    constexpr std::int32_t kMultiSphere = 0x16;
}

// Registers the multi-sphere shape agent against every shape type, once for each order of the two bodies.
void RegisterMultiSphereAgent(hkpCollisionDispatcher* a_dispatcher)
{
    {
        hkpCollisionDispatcher::AgentFuncs funcs;
        funcs.createFunc = reinterpret_cast<void*>(CreateMultiSphereAgentSwapped_c8fa30);
        funcs.getPenetrationsFunc = reinterpret_cast<void*>(MultiSphereGetPenetrationsSwapped_c90010);
        funcs.getClosestPointFunc = MultiSphereGetClosestPointsSwapped_c8ffd0;
        funcs.linearCastFunc = reinterpret_cast<void*>(MultiSphereLinearCastSwapped_c90050);
        funcs.isFlipped = true;
        funcs.isPredictive = true;
        RegisterCollisionAgent_b34770(a_dispatcher, funcs, kAll, kMultiSphere);
    }
    {
        hkpCollisionDispatcher::AgentFuncs funcs;
        funcs.createFunc = reinterpret_cast<void*>(CreateMultiSphereAgent_c8f9a0);
        funcs.getPenetrationsFunc = reinterpret_cast<void*>(MultiSphereGetPenetrations_c8f480);
        funcs.getClosestPointFunc = MultiSphereGetClosestPoints_c8f0b0;
        funcs.linearCastFunc = reinterpret_cast<void*>(MultiSphereLinearCast_c8ecd0);
        funcs.isFlipped = false;
        funcs.isPredictive = true;
        RegisterCollisionAgent_b34770(a_dispatcher, funcs, kMultiSphere, kAll);
    }
}
