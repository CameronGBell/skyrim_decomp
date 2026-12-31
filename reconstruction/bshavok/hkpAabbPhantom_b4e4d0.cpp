// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; a sibling decompilation body, read while drafting; the pinned image listing; through the included merged headers, the sources named there).
// Code origin: adapted: the steps of the ray cast and of the inverse rotation follow the sibling body named below; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb4e4d0 hkpAabbPhantom::castRay
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/dynamics/phantom/hkpaabbphantom.cpp:499 (CC0-1.0)
// Adapted bodies: hkpAabbPhantom::castRay, momusdigital/fnv_decomp@2b07cb3e src/havok/physics/dynamics/phantom/hkpaabbphantom.cpp:499 (CC0-1.0)
#include "hkpAabbPhantom_b4e4d0.h"

// Casts the ray, taken into the space of each collidable in the box, against its shape; the collector hears of the hits.
void hkpAabbPhantom::castRay(const hkpWorldRayCastInput& a_input, hkpRayHitCollector& a_collector) const
{
    hkTimerCommandAdd(g_timerName19ebd60);

    hkpShapeRayCastInput input;
    input.collisionFilterInfo = a_input.filterInfo;
    input.rayShapeCollectionFilter = a_input.enableShapeCollectionFilter ? m_world->collisionFilter : nullptr;

    hkpCollidable** child = overlappingCollidables._data;
    std::int32_t i = overlappingCollidables._size;
    while (--i >= 0) {
        const hkpShape* shape = (*child)->shape;
        if (shape) {
            const hkTransform& motion = *(*child)->motion;
            _mm_store_ps(input.from.quad, motion.TransformedInversePosition(_mm_load_ps(a_input.from.quad)));  // the start in the shape's space
            _mm_store_ps(input.to.quad, motion.TransformedInversePosition(_mm_load_ps(a_input.to.quad)));      // the end in the shape's space
            shape->CastRayWithCollectorImpl(input, **child, a_collector);
        }
        ++child;
    }

    hkTimerCommandAdd(g_timerEnd);
}
