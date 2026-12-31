// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc12aa0 UnionFind_c127c0::MoveLargestGroupFirst
// Adapted bodies: none.
#include "UnionFind_c127c0_c12aa0.h"

// Move the largest group in a nonempty list to the front, update node memberships and return its old index.
std::int32_t UnionFind_c127c0::MoveLargestGroupFirst(IntArray_c127c0& a_sizes)
{
    const std::int32_t count = a_sizes.size;
    std::int32_t largest = 0;
    std::int32_t maximum = a_sizes.data[0];
    for (std::int32_t i = 1; i < count; ++i) {
        if (a_sizes.data[i] > maximum) {
            maximum = a_sizes.data[i];
            largest = i;
        }
    }

    if (!largest) {
        return 0;
    }

    IntArray_c127c0 remap = AllocateGroupMap(count);
    for (std::int32_t i = 0; i < count; ++i) {
        remap.data[i] = i;
    }
    remap.data[0] = largest;
    remap.data[largest] = 0;

    const std::int32_t previous = a_sizes.data[largest];
    a_sizes.data[largest] = a_sizes.data[0];
    a_sizes.data[0] = previous;
    for (std::int32_t i = 0; i < numNodes08; ++i) {
        std::int32_t& group = parents00->data[i];
        group = remap.data[group];
    }

    if (remap.capacityAndFlags >= 0) {
        FreeTemp_c127c0(gTempAllocator_c127c0, remap.data, (remap.capacityAndFlags & 0x3FFFFFFF) * sizeof(std::int32_t));
    }
    return largest;
}
