// Source exposure: mixed (the pinned image listing, CrashLogger PDB names, RTTI, community declarations and sibling code through hkbEventQueue.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb0b0a0 hkbFootIkModifier::Func5_140A2F100
// Adapted bodies: none.
#include "hkbFootIkModifier_b0b0a0.h"

// Save the time step and send the ungrounded event for planted feet that missed the ground.
void hkbFootIkModifier::Func5_140A2F100(const hkbContext& a_context, float a_timeStep)
{
    hkTimerCommandAdd(g_timer_19e4740);
    timeStep = a_timeStep;
    auto* queue = a_context.GetEventQueue();
    const auto count = legs._size;
    for (int i = 0; i < count; ++i) {
        const auto& leg = legs._data[i];
        if (leg.isPlantedMS && !leg.hitSomething && leg.ungroundedEvent.eventId != -1) {
            const hkbBehaviorGraph& graph = *a_context.character->behaviorGraph;
            // The queue takes opaque pointers for the node and payload. The modifier uses
            // the owning node declaration and holds the payload by its reference-counted base.
            const auto* sender = graph.GetNodeClone(reinterpret_cast<const hkbNode*>(this));
            const hkbEventProperty event{ leg.ungroundedEvent.eventId, { reinterpret_cast<hkbEventPayload*>(leg.ungroundedEvent.payload._ptr) } };
            queue->Enqueue(event, sender);
        }
    }
    hkTimerCommandAdd(g_timerEnd);
}
