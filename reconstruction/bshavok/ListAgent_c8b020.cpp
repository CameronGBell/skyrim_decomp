// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layouts).
// Code origin: original reconstruction from the pinned image listing; the statements follow the agents of bshavok/hkpCollisionDispatcher_c7b460.cpp (0xc7b460), whose header declares the dispatcher.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-root-includes.json
// 0xc8b020 ListAgent::Register
// CI hash: 0xc8b020 ?Register@ListAgent@@SAXAEAVhkpCollisionDispatcher@@@Z
// Adapted bodies: the order of the statements, from ListBvAgent::Register 0xc7b460 (reconstruction/bshavok/hkpCollisionDispatcher_c7b460.cpp).
#include "ListAgent_c8b020.h"

// Registers the agent for both orders of the two shapes.
void ListAgent::Register(hkpCollisionDispatcher& a_dispatcher)
{
    {
        ListAgentFuncs funcs;
        FillFuncs_c8afa0(funcs);
        a_dispatcher.RegisterCollisionAgent(funcs, hkpShapeType::kList, kAnyShapec8b020);
    }
    {
        ListAgentFuncs funcs;
        FillFuncsFlipped_c8afe0(funcs);
        a_dispatcher.RegisterCollisionAgent(funcs, kAnyShapec8b020, hkpShapeType::kList);
    }
}
