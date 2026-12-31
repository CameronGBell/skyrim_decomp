// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layouts, community declarations through hkReferencedObject.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb348d0 hkpCollisionDispatcher::AddAgent
// Adapted bodies: none.
#include "hkpCollisionDispatcher_b348d0.h"

// Register this agent for the shape pair and, when supported, for predictive collisions.
void hkpCollisionDispatcher::AddAgent(const AgentFuncs& a_funcs, hkpShapeType a_typeA, hkpShapeType a_typeB)
{
    agent2Func[numAgent2Types] = a_funcs;
    SetAgent_b35ed0(agent2Types, numAgent2Types, a_typeA, a_typeB, a_typeA, a_typeB, debugAgent2Table, 0);
    if (a_funcs.isPredictive) {
        SetAgent_b35ed0(agent2TypesPred, numAgent2Types, a_typeA, a_typeB, a_typeA, a_typeB, debugAgent2TablePred, 0);
    }
    ++numAgent2Types;
}
