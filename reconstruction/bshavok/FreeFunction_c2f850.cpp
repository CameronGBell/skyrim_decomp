// Source exposure: mixed (run-time type information; names and declarations from the sibling momusdigital/fnv_decomp@2b07cb3e and from the included headers; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling body cited below; the declarations follow the included headers and the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc2f850 FindSeparatingNormalc2f850
// CI hash: 0xc2f850 ?FindSeparatingNormalc2f850@@YAXAEBUCollisionInput_c2f850@@PEAXPEAUKeyCache_c980d0@@PEAUhkVector4@@@Z
// Labels: in the header of this unit.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/collide/agent3/predgskagent3/hkppredgskagent3_gs_nogs_variant.cpp:372
// Adapted bodies: FindSeparatingNormalc2f850, from src/havok/physics/collide/agent3/predgskagent3/hkppredgskagent3_gs_nogs_variant.cpp of momusdigital/fnv_decomp@2b07cb3e, CC0-1.0.
#include "FreeFunction_c2f850.h"

// Starts from the points kept in the cache and writes them back when the search has changed them. The result is the normal in
// world space with the distance between the two surfaces, radii taken off, as its fourth part. a_entry is not used.
void FindSeparatingNormalc2f850(const CollisionInput_c2f850& a_input, void* a_entry, KeyCache_c980d0* a_cache, hkVector4* a_result)
{
    const hkpConvexShape* shapeA = static_cast<const hkpConvexShape*>(a_input.bodyA->shape);
    const hkpConvexShape* shapeB = static_cast<const hkpConvexShape*>(a_input.bodyB->shape);

    HkpObj_c980d0 finder;
    finder.unk10 = 0;
    finder.countA = a_cache->countA;
    finder.countB = a_cache->countB;
    finder.dimA = a_cache->dims & 0xF;
    finder.dimB = a_cache->dims >> 4;
    finder.cacheChanged = 0;
    shapeA->ConvertKeysToVertices(a_cache->keys, finder.countA, finder.entriesA);
    shapeB->ConvertKeysToVertices(&a_cache->keys[finder.countA], finder.countB, finder.entriesB);

    hkVector4 normal;
    finder.FindClosestPoints(shapeA, shapeB, a_input.transform, normal);
    if (finder.cacheChanged) {
        finder.BuildCache(a_cache);
    }

    const hkTransform* motion = static_cast<const hkTransform*>(a_input.bodyA->motion);
    a_result->quad = motion->RotateDirection(normal.quad);
    (*a_result)(3) = normal(3) - (shapeB->radius + shapeA->radius);
}
