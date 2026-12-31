// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb361f0 hkpCollisionDispatcher::UpdateShapeMasks
// CI hash: 0xb361f0 ?UpdateShapeMasks@hkpCollisionDispatcher@@QEAAXHHH@Z
// Adapted bodies: none
#include "hkpCollisionDispatcher_b361f0.h"

// Hands the kinds of the alternate type to the type and to everything that stands in for it.
void hkpCollisionDispatcher::UpdateShapeMasks(std::int32_t a_type, std::int32_t a_alternateType, std::int32_t a_depth)
{
    typeMasks[a_type] |= typeMasks[a_alternateType];
    for (std::int32_t i = 0; i < shapeInheritance._size; i++) {
        const ShapeInheritance& inheritance = shapeInheritance._data[i];
        if (inheritance.alternateType == a_type) {
            UpdateShapeMasks(inheritance.type, inheritance.alternateType, a_depth + 1);
        }
    }
}
