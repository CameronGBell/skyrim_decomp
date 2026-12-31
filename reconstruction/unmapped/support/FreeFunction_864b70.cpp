// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations through bscore/BSReadWriteLock.h; unmapped/support/FreeFunction_863860.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x864b70 Function864b70
// Adapted bodies: none
// total, guard, i: GUESS(low)
#include "FreeFunction_864b70.h"

// Collects active threats intersecting a_shape within a_time and returns their summed threat level relative to health.
float Function864b70(ThreatMap_864b70* a_map, Actor_864b70* a_actor, void* a_shape, float a_time, ThreatList_864b70& a_threats)
{
    a_threats.Clear();
    float total = 0.0f;
    if (!a_map->empty()) {
        BSReadLockGuard guard(a_map->lock);
        a_map->ForEach(ThreatFunctor_864b70(a_actor, a_shape, a_time, a_threats));
        for (std::uint32_t i = 0; i < a_threats.size; ++i) {
            total += a_threats[i]->threatLevel;
        }
        return total / a_actor->valueOwner.GetActorValue(ActorValueOwner_864b70::kHealth);
    }
    return 0.0f;
}
