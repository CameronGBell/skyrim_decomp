// Source exposure: mixed (the pinned image listing; through hkpCollisionDispatcher_c2fad0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc2fad0 RegisterAgentc2fad0
// CI hash: 0xc2fad0 ?RegisterAgentc2fad0@@YAXPEAVhkpCollisionDispatcher@@HH@Z
// Adapted bodies: none
#include "AgentFunctions_c2fad0.h"

// Makes one kind of agent responsible for two shape types.
void RegisterAgentc2fad0(hkpCollisionDispatcher* a_dispatcher, std::int32_t a_typeA, std::int32_t a_typeB)
{
    AgentFunctions functions;
    FillFunctions(functions);
    a_dispatcher->RegisterAgent(functions, a_typeA, a_typeB);
}
