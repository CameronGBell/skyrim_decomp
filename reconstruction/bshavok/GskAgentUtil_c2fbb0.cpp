// Source exposure: mixed (the pinned image listing; through AgentShape_c2f390.h, hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc2fbb0 GskAgentUtil::CreateTyped
// CI hash: 0xc2fbb0 ?CreateTyped@GskAgentUtil@@SAPEAXAEBUAgentInput@@PEAUAgentEntry@@PEAUGskAgentData@@@Z
// Adapted bodies: none
#include "GskAgentUtil_c2fbb0.h"

// Starts an agent and notes which of the shapes are of type 2.
void* GskAgentUtil::CreateTyped(const AgentInput& a_input, AgentEntry* a_entry, GskAgentData* a_data)
{
    void* end = Create(a_input, a_entry, a_data);
    a_data->flags &= 0xF0;
    if (a_input.bodyA->shape->type == 2) {
        a_data->flags |= 5;
    }
    if (a_input.bodyB->shape->type == 2) {
        a_data->flags |= 0xA;
    }
    return end;
}
