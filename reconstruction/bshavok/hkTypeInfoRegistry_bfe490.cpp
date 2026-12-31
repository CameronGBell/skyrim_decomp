// Source exposure: mixed (the pinned image listing and its run-time type information; through ContainerHeapAllocator_bfe490.h, hkReferencedObject_aac9a0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xbfe490 hkTypeInfoRegistry::Create
// CI hash: 0xbfe490 ?Create@hkTypeInfoRegistry@@SAPEAV1@XZ
// Adapted bodies: none
#include "hkTypeInfoRegistry_bfe490.h"

// Makes an empty registry.
hkTypeInfoRegistry* hkTypeInfoRegistry::Create()
{
    return new hkTypeInfoRegistry;
}
