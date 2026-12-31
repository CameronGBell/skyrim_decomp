// Source exposure: mixed (the pinned image listing; merged declarations of the list shape, the agent table, the timer and the stack allocator; a sibling symbol map; the Fallout 4 sibling, by the similarity check only).
// Code origin: written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xc30e60 hkpListAgent::process
// Adapted bodies: none
#include "hkpListAgent_c30e60.h"

// Runs the agents of the enabled children of the list against the other body. The step is timed.
hkpAgentData* hkpListAgent::process(const hkpAgent3Input& a_input, void*, hkpAgentData* a_agentData, hkVector4*, hkpProcessCollisionOutput& a_output)
{
    hkTimerCommandAdd(g_timer1a11be0);
    hkAgent1nTrack& track = a_agentData->track;
    const hkpListShape* const list = static_cast<const hkpListShape*>(a_input.bodyB->shape);
    const std::int32_t numChildren = list->childInfo._size;
    hkLocalBuffer<std::uint32_t> keys(numChildren + 1);
    std::int32_t numKeys = 0;
    for (std::int32_t i = 0; i < numChildren; ++i) {
        if (IsChildEnabled(*list, i)) {
            keys.data[numKeys++] = i;
        }
    }
    keys.data[numKeys] = 0xFFFFFFFF;  // the key that ends the list
    ProcessAgent1nTrack(track, a_input, *list, keys.data, a_output);
    hkTimerCommandAdd(g_timerEnd);
    return a_agentData + 1;
}
