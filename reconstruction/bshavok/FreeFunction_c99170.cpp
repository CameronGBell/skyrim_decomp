// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned image listing, CrashLogger PDB names, community declarations and reported sibling similarities through the shared Havok headers).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc99170 FindContact
// Adapted bodies: none.
#include "FreeFunction_c99170.h"

// Promote a matching point to the front, or invalidate one sharing a single-vertex feature.
ContactStatus FindContact(hkpGskManifold& a_manifold, const hkpGskCache& a_cache)
{
    const unsigned count = a_manifold.numContactPoints;
    for (unsigned i = 0; i < count; ++i) {
        auto& point = a_manifold.points[i];
        if (a_cache.dimA != point.dimensions[0] || a_cache.dimB != point.dimensions[1]) {
            continue;
        }
        const int size = a_cache.dimA + a_cache.dimB;
        if (a_cache.vertices[0] != ReadVertex(a_manifold, point.indices[0]) ||
            a_cache.vertices[1] != ReadVertex(a_manifold, point.indices[1]) ||
            (size > 2 && a_cache.vertices[2] != ReadVertex(a_manifold, point.indices[2])) ||
            (size > 3 && a_cache.vertices[3] != ReadVertex(a_manifold, point.indices[3]))) {
            continue;
        }
        if (i != 0) {
            std::swap(a_manifold.points[i], a_manifold.points[0]);
        }
        return ContactStatus::kFound;
    }

    if (a_cache.dimA == 1 || a_cache.dimB == 1) {
        for (unsigned i = 0; i < count; ++i) {
            auto& point = a_manifold.points[i];
            if ((a_cache.dimA == 1 && point.dimensions[0] == 1 && ReadVertex(a_manifold, point.indices[0]) == a_cache.vertices[0]) ||
                (a_cache.dimB == 1 && point.dimensions[1] == 1 && ReadVertex(a_manifold, point.indices[point.dimensions[0]]) == a_cache.vertices[a_cache.dimA])) {
                point.dimensions[0] = 0;
                point.dimensions[1] = 0;
                return ContactStatus::kInvalidated;
            }
        }
    }
    return ContactStatus::kMissing;
}
