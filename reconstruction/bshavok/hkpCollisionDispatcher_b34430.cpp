// Source exposure: mixed (the pinned image listing, run-time type information, CrashLogger PDB names and layouts, community headers and sibling code through hkpCollisionDispatcher_b345a0.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb34430 hkpCollisionDispatcher::hkpCollisionDispatcher
// Adapted bodies: none.
#include "hkpCollisionDispatcher_b34430.h"

// Set the initial factory for every material pair and give each shape its own type bit.
hkpCollisionDispatcher::hkpCollisionDispatcher(AgentFuncs::CreateFunc a_default, hkpContactMgrFactory* a_factory) :
    defaultCollisionAgent(a_default),
    debugAgent2Table(nullptr),
    debugAgent2TablePred(nullptr),
    debugAgent3Table(nullptr),
    debugAgent3TablePred(nullptr)
{
    collisionAgentRegistered = false;
    midphaseAgent3Registered = false;
    checkEnabled = true;
    numAgent3Types = 0;
    for (int i = 0; i < 8; ++i) {
        for (int j = 0; j < 8; ++j) {
            contactMgrFactory[i][j] = a_factory;
            if (a_factory) {
                a_factory->AddReference();
            }
        }
    }
    for (int i = 0; i < 32; ++i) {
        hasAlternateType[i] = 1u << i;
    }
    Initialize_b36280();
    agent3Registered = false;
}
