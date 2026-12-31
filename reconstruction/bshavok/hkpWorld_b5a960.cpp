// Source exposure: mixed (the pinned image listing; through the included merged header, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-noeh-root-includes.json
// 0xb5a960 hkpWorld::getPenetrations
// aabb, hits, pair, typeA, other, agent: GUESS(low)
#include "hkpWorld_b5a960.h"

// Finds everything near the collidable with the broad phase and reports the bodies that it penetrates to the collector,
// until the collector wants no more.
void hkpWorld::getPenetrations(const hkpCollidable* a_collidable, const hkpCollisionInput& a_input, hkpCdBodyPairCollector& a_collector) noexcept
{
    hkTimerBeginList(g_timerListGetPenetrations, g_timerGetPenetrationsBroadPhase);
    hkAabb aabb;
    const float tolerance = a_input.tolerance - collisionInput->tolerance * 0.5f;
    a_collidable->shape->GetAabbImpl(a_collidable->motion, tolerance > 0.0f ? tolerance : 0.0f, aabb);

    hkInplaceArray<hkpTypedBroadPhaseHandlePair, 128> hits;
    broadPhase->querySingleAabb(aabb, &hits);
    const hkpTypedBroadPhaseHandlePair* pair = hits.data;
    const int typeA = a_collidable->shape->type;
    hkTimerSplitList(g_timerGetPenetrationsNarrowPhase);
    for (int i = hits.size - 1; i >= 0; --i) {
        const hkpCollidable* other = static_cast<const hkpCollidable*>(pair->b->getOwningObject());
        // skip the body itself and filtered pairs, then call the penetration function of the two shape types
        if (a_collidable != other && collisionFilter->isCollisionEnabled(*a_collidable, *other) && other->shape) {
            const std::uint8_t agent = a_input.dispatcher->agent2Types[typeA][other->shape->type];
            const GetPenetrationsFunc_b5a960 getPenetrationsFunc = reinterpret_cast<GetPenetrationsFunc_b5a960>(a_input.dispatcher->agent2Func[agent].getPenetrationsFunc);
            getPenetrationsFunc(*a_collidable, *other, a_input, a_collector);
            if (a_collector.getEarlyOut()) {
                break;
            }
        }
        ++pair;
    }
    hkTimerEndList();
}
