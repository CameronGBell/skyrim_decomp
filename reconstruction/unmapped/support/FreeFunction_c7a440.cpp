// Source exposure: mixed (the pinned image listing; the sibling decompilation; community and CrashLogger names).
// Code origin: written from the pinned image listing; the two-table form follows the sibling function cited below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xc7a440 RegisterBvAgent
// CI hash: 0xc7a440 ?RegisterBvAgent@@YAXPEAUhkpCollisionDispatcher@@@Z
// Adapted bodies: RegisterBvAgent follows the function at the cited line of the sibling source below (CC0-1.0), with this function's callbacks, flags and shape types.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/havok/physics/collide/agent/convexagent/spherecapsule/hkpspherecapsuleagent.cpp:43
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
#include "FreeFunction_c7a440.h"

namespace
{
    constexpr std::int32_t kAll = -1;
    constexpr std::int32_t kBV = 0x1C;
}

// Registers the bounding volume shape agent against every shape type, once for each order of the two bodies.
void RegisterBvAgent(hkpCollisionDispatcher* a_dispatcher)
{
    {
        hkpCollisionDispatcher::AgentFuncs funcs;
        funcs.createFunc = reinterpret_cast<void*>(CreateBvAgentSwapped_c7b660);
        funcs.getPenetrationsFunc = reinterpret_cast<void*>(BvGetPenetrationsSwapped_c7bda0);
        funcs.getClosestPointFunc = BvGetClosestPointsSwapped_c7bd60;
        funcs.linearCastFunc = reinterpret_cast<void*>(BvLinearCastSwapped_c7bde0);
        funcs.isFlipped = true;
        funcs.isPredictive = true;
        RegisterCollisionAgent_b34770(a_dispatcher, funcs, kAll, kBV);
    }
    {
        hkpCollisionDispatcher::AgentFuncs funcs;
        funcs.createFunc = reinterpret_cast<void*>(CreateBvAgent_c7b5d0);
        funcs.getPenetrationsFunc = reinterpret_cast<void*>(BvGetPenetrations_c7b0a0);
        funcs.getClosestPointFunc = BvGetClosestPoints_c7ad00;
        funcs.linearCastFunc = reinterpret_cast<void*>(BvLinearCast_c7a920);
        funcs.isFlipped = false;
        funcs.isPredictive = true;
        RegisterCollisionAgent_b34770(a_dispatcher, funcs, kBV, kAll);
    }
}
