// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkbVariableBindingSet_b00220.h, hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb07940 hkbDetectCloseToGroundModifier::Deactivate
// CI hash: 0xb07940 ?Deactivate@hkbDetectCloseToGroundModifier@@QEAAXAEBVhkbContext@@@Z
// Adapted bodies: none
#include "hkbDetectCloseToGroundModifier_b07940.h"

// Sends the event a last time when the ground was near.
void hkbDetectCloseToGroundModifier::Deactivate(const hkbContext& a_context)
{
    if (isCloseToGround && closeToGroundEventId != -1) {
        hkbBehaviorGraph* graph = a_context.character->behavior;
        hkbEventQueue*    queue = a_context.GetEventQueue();
        hkbNode*          sender = graph->GetNodeTemplate(this);
        hkbEvent       event;
        std::int32_t   id = closeToGroundEventId;
        event.payload = closeToGroundPayload;
        event.sender = sender;
        if (queue->symbolIds) {
            if (queue->isInternal) {
                if (id >= 0) {
                    id = queue->symbolIds->internalToExternal._data[id];
                }
            } else if (id >= 0) {
                id = static_cast<std::int32_t>(queue->symbolIds->externalToInternal.GetWithDefault(id + 1, static_cast<std::uint64_t>(-1)));
            }
        }
        event.id = id;
        queue->PushBack(event);
    }
}
