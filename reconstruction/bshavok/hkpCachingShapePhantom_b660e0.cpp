// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_aac9a0.h, hkpConstraintOwner_b660e0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb660e0 hkpCachingShapePhantom::~hkpCachingShapePhantom
// CI hash: 0xb660e0 ??1hkpCachingShapePhantom@@UEAA@XZ
// Adapted bodies: none
#include "hkpCachingShapePhantom_b660e0.h"

// The agents clean up after themselves, the last one first.
hkpCachingShapePhantom::~hkpCachingShapePhantom()
{
    hkpConstraintOwner owner;
    for (std::int32_t i = details._size - 1; i >= 0; i--) {
        details._data[i].agent->Cleanup(owner);
    }
}
