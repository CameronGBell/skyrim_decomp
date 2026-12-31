// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing, CrashLogger, community and sibling sources through shared headers).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xbfbdd0 hkaMirroredSkeleton::hkaMirroredSkeleton
// Adapted bodies: none.
#include "hkaMirroredSkeleton_bfbdd0.h"

// The two tables use the same alignment, regardless of element size.
template <class T>
static inline T* AllocateElements(int a_count)
{
    return static_cast<T*>(AllocateAligned_aa3970(hkMemoryRouter::getBlockAllocator(), a_count * sizeof(T), 16));
}

// Start each bone paired with itself and all rotations at the identity.
hkaMirroredSkeleton::hkaMirroredSkeleton(const hkaSkeleton* a_skeleton) :
    skeleton(a_skeleton),
    parents(a_skeleton->parentIndices._data),
    annotations(NoInit())
{
    numBones = a_skeleton->bones._size;
    pairs = AllocateElements<std::int16_t>(numBones);
    rotations = AllocateElements<hkVector4>(numBones + 1);
    for (std::int16_t i = 0; i < numBones; ++i) {
        pairs[i] = i;
        rotations[i] = hkVector4(0.0f, 0.0f, 0.0f, 1.0f);
    }
    rotations[numBones] = hkVector4(0.0f, 0.0f, 0.0f, 1.0f);
}
