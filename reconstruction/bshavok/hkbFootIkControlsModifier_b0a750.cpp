// Source exposure: mixed (the pinned image listing, CrashLogger PDB names, community headers and sibling code through hkbFootIkControlsModifier_b27910.h and hkbEventQueue.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb0a750 hkbFootIkControlsModifier::Functionb0a750
// Adapted bodies: none.
#include "hkbFootIkControlsModifier_b0a750.h"

// Refresh the leg controls and queue an event for each planted foot that missed the ground.
void hkbFootIkControlsModifier::Functionb0a750(const hkbContext& a_context)
{
    if (auto* driver = a_context.character->footIkDriver) {
        const auto& state = LegArray_ad4290(driver);
        CopyLegs(state._data, state._size);
    }

    auto* queue = a_context.GetEventQueue();
    const int count = legs._size;
    for (int i = 0; i < count; ++i) {
        const auto& leg = legs._data[i];
        if (!leg.isPlanted || leg.hitSomething || leg.event.id == -1) {
            continue;
        }
        const hkbBehaviorGraph& graph = *a_context.character->behaviorGraph;
        queue->Enqueue(leg.event, graph.GetNodeClone(this));
    }
}
