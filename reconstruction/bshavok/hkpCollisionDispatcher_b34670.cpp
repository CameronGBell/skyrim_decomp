// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing, community declarations, CrashLogger PDB names and sibling sources through hkpCollisionDispatcher_b361f0.h).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb34670 hkpCollisionDispatcher::RegisterShapeInheritance
// Adapted bodies: none.
#include "hkpCollisionDispatcher_b34670.h"

// Remove prior registrations for the pair, update the masks and append the pair.
void hkpCollisionDispatcher::RegisterShapeInheritance(std::int32_t a_type, std::int32_t a_alternateType)
{
    for (int i = 0; i < shapeInheritance._size; ++i) {
        const auto& entry = shapeInheritance._data[i];
        if (entry.type == a_type && entry.alternateType == a_alternateType) {
            RemovePair(shapeInheritance, i);
            --i;
        }
    }
    UpdateShapeMasks(a_type, a_alternateType, 0);
    auto& result = shapeInheritance.ExpandOne(g_containerHeapAllocator);
    result.type = a_type;
    result.alternateType = a_alternateType;
}
