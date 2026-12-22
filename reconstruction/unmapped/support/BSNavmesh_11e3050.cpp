// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x11e3050 BSNavmesh::sub_1410CFE60
// Adapted bodies: none.
#include "BSNavmesh_11e3050.h"

#include <cmath>
#include <cfloat>

// Find the nearest eligible triangle, stopping once the distance falls below tolerance.
unsigned short BSNavmesh::sub_1410CFE60(
    const BSNavmeshPoint* point, const BSNavmeshFilter* filter, float* distance)
{
    unsigned short best = 0xffff;
    float minimum = FLT_MAX;
    BSNavmeshCandidates* candidates = nullptr;
    lookup.find(point, &candidates);
    if (candidates) {
        bool close = false;
        const unsigned count = candidates->count;
        for (unsigned i = 0; i < count && !close; ++i) {
            const unsigned short index = candidates->indices[i];
            if (BSNavmeshTestBit(triangles[index].flags, 5)) {
                continue;
            }

            float delta;
            if (BSNavmeshMeasure(index, point, filter, &delta)) {
                delta = fabsf(delta);
                if (delta < minimum) {
                    best = index;
                    minimum = delta;
                    close = delta < BSNavmeshTolerance;
                }
            }
        }
        if (best != 0xffff) {
            *distance = minimum;
        }
    }
    return best;
}
