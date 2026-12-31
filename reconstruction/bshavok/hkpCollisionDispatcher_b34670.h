// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing, community declarations, CrashLogger PDB names and sibling sources through hkpCollisionDispatcher_b361f0.h).
// Code origin: original reconstruction from the pinned image listing.
// hkpCollisionDispatcher, RegisterShapeInheritance, ShapeInheritance, type, alternateType, shapeInheritance, UpdateShapeMasks, ExpandOne, g_containerHeapAllocator: declared and labelled in the included headers
// RemovePair, a_index, a_array, a_type, a_alternateType, i, entry, result, count, to, from, j: GUESS(low)
#pragma once

#include "bshavok/hkpCollisionDispatcher_b361f0.h"

// The shared hkArrayRemoval takes another hkArray declaration and moves complete elements.
// These pairs move one shape type at a time.
inline void RemovePair(hkArray<hkpCollisionDispatcher::ShapeInheritance>& a_array, int a_index)
{
    --a_array._size;
    int count = (a_array._size - a_index) * static_cast<int>(sizeof(hkpCollisionDispatcher::ShapeInheritance));
    auto* to = reinterpret_cast<std::int32_t*>(a_array._data + a_index);
    const auto* from = reinterpret_cast<const std::int32_t*>(a_array._data + a_index + 1);
    for (int j = 0; count > 0; ++j, count -= sizeof(std::int32_t)) {
        to[j] = from[j];
    }
}
