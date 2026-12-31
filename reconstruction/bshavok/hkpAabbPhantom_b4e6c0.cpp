// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; a sibling decompilation body, read while drafting; the pinned image listing; through the included merged headers, the sources named there).
// Code origin: adapted: the steps of the ray cast and of the inverse rotation follow the sibling body named below; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb4e6c0 hkpAabbPhantom::castRay
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/dynamics/phantom/hkpaabbphantom.cpp:499 (CC0-1.0)
// Adapted bodies: hkpAabbPhantom::castRay, momusdigital/fnv_decomp@2b07cb3e src/havok/physics/dynamics/phantom/hkpaabbphantom.cpp:499 (CC0-1.0)
#include "hkpAabbPhantom_b4e6c0.h"

// Casts the ray against the shape of each collidable in the box and remembers the last one that was hit; its normal is then turned into the world.
void hkpAabbPhantom::castRay(const hkpWorldRayCastInput& a_input, hkpWorldRayCastOutput& a_output) const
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
            const hkBool hit = shape->CastRayImpl(input, a_output);
            if (hit) {
                a_output.rootCollidable = *child;
            }
        }
        ++child;
    }

    if (a_output.rootCollidable) {
        // The rotation is the three columns at the start of the motion.
        const TransformData::Basis* rotation = reinterpret_cast<const TransformData::Basis*>(a_output.rootCollidable->motion->rotation);
        VectorTransforms::TransformDirection_aa7180(&a_output.normal, rotation, &a_output.normal);
    }

    hkTimerCommandAdd(g_timerEnd);
}
