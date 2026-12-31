// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layouts).
// Code origin: original reconstruction from the pinned image listing; the statements follow the agents of bshavok/hkpCollisionDispatcher_c7b460.cpp (0xc7b460), whose header declares the dispatcher.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-root-includes.json
// 0xc80ec0 PhantomCallbackAgent::Register
// CI hash: 0xc80ec0 ?Register@PhantomCallbackAgent@@SAXAEAVhkpCollisionDispatcher@@@Z
// Adapted bodies: the compared body, from ListBvAgent::Register 0xc7b460 (reconstruction/bshavok/hkpCollisionDispatcher_c7b460.cpp).
#include "PhantomCallbackAgent_c80ec0.h"

// Registers the same entry points for both orders of the two shapes.
void PhantomCallbackAgent::Register(hkpCollisionDispatcher& a_dispatcher)
{
    hkpCollisionDispatcher::AgentFuncs funcs;
    funcs.createFunc = Create_c810a0;
    funcs.getPenetrationsFunc = GetPenetrations_c80f60;
    funcs.getClosestPointFunc = GetClosestPoints_c80fa0;
    funcs.linearCastFunc = LinearCast_c80fc0;
    funcs.isFlipped = false;
    funcs.isPredictive = true;
    a_dispatcher.RegisterCollisionAgent(funcs, kPhantomCallback, kAnyShape);
    a_dispatcher.RegisterCollisionAgent(funcs, kAnyShape, kPhantomCallback);
}
