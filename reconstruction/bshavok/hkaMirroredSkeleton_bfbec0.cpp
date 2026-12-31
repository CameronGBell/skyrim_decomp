// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_aac9a0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xbfbec0 hkaMirroredSkeleton::~hkaMirroredSkeleton
// CI hash: 0xbfbec0 ??1hkaMirroredSkeleton@@UEAA@XZ
// Adapted bodies: none
#include "hkaMirroredSkeleton_bfbec0.h"

// Frees both tables.
hkaMirroredSkeleton::~hkaMirroredSkeleton()
{
    FreeElements(pairs);
    FreeElements(rotations);
}
