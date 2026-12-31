// Source exposure: mixed (the pinned image listing; through AgentShape_c2f390.h, hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc2f390 GskAgentUtil::Create
// CI hash: 0xc2f390 ?Create@GskAgentUtil@@SAPEAXAEBUAgentInput@@PEAUAgentEntry@@PEAUGskAgentData@@@Z
// Adapted bodies: none
#include "GskAgentUtil_c2f390.h"

// Starts an agent, by the shape of the second body; the result is the end of its data.
void* GskAgentUtil::Create(const AgentInput& a_input, AgentEntry* a_entry, GskAgentData* a_data)
{
    const AgentShape* shapeA = a_input.bodyA->shape;
    const AgentShape* shapeB = a_input.bodyB->shape;
    if (shapeB->type == 3) {
        InitTriangle(a_data, shapeA, shapeB, a_input.transform);
    } else {
        Init(a_data, shapeA, shapeB, a_input.transform);
    }
    a_entry->size = 0;
    a_data->flags &= ~0x10;
    a_data->cache.Reset();
    return a_data->End();
}
