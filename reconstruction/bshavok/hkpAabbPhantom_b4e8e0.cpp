// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; the pinned image listing; through the included merged headers, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb4e8e0 hkpAabbPhantom::linearCast
#include "hkpAabbPhantom_b4e8e0.h"

// Inside a timer: moves a body along a path against each collidable in the box that the world's filter lets it hit, with
// the linear cast that the dispatcher keeps for the two shape types.
void hkpAabbPhantom::linearCast(const hkpCollidable* a_collidable, const hkpLinearCastInput& a_input, hkpCdPointCollector& a_castCollector, hkpCdPointCollector* a_startCollector) const
{
    hkTimerCommandAdd(g_timerName19ebd70);

    const std::int32_t numChildren = overlappingCollidables._size;

    hkVector4 path;
    // Lane-wise difference of the end of the path and the body's position.
    _mm_store_ps(path.quad, _mm_sub_ps(_mm_load_ps(a_input.to.quad), _mm_load_ps(a_collidable->motion->translation.quad)));
    hkpLinearCastCollisionInput input;
    const hkpProcessCollisionInput* worldInput = m_world->collisionInput;
    static_cast<hkpCollisionInput&>(input) = *worldInput;
    input.config = worldInput->config;
    input.path = path;
    input.cachedPathLength = GetLength3(input.path);
    input.tolerance = a_input.startPointTolerance;
    input.maxExtraPenetration = a_input.maxExtraPenetration;

    const hkpCollisionDispatcher* dispatcher = m_world->collisionDispatcher;
    const hkpCollisionFilter* filter = m_world->collisionFilter;
    for (std::int32_t i = 0; i < numChildren; ++i) {
        const hkpCollidable* child = overlappingCollidables._data[i];
        const bool enabled = filter->isCollisionEnabled(*a_collidable, *child);
        if (child->shape && enabled && child != a_collidable) {
            dispatcher->agent2Func[dispatcher->agent2Types[a_collidable->shape->type][child->shape->type]].linearCastFunc(
                *a_collidable, *child, input, a_castCollector, a_startCollector);
        }
    }

    hkTimerCommandAdd(g_timerEnd);
}
