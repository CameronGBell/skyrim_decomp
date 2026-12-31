// Source exposure: mixed (the pinned image listing and its run-time type information; through ContainerHeapAllocator_bfe490.h, hkReferencedObject_aac9a0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc01390 hkDefaultClassNameRegistry::Create
// CI hash: 0xc01390 ?Create@hkDefaultClassNameRegistry@@SAPEAV1@XZ
// Adapted bodies: none
#include "hkDefaultClassNameRegistry_c01390.h"

// Makes a registry.
hkDefaultClassNameRegistry* hkDefaultClassNameRegistry::Create()
{
    return new hkDefaultClassNameRegistry;
}
