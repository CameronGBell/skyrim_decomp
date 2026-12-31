// Source exposure: mixed (the pinned image listing and its run-time type information; through hkMemoryResourceHandle_b333a0.h, hkReferencedObject_aac9a0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb337c0 hkMemoryResourceContainer::CreateContainer
// CI hash: 0xb337c0 ?CreateContainer@hkMemoryResourceContainer@@UEAAPEAV1@PEBD@Z
// Adapted bodies: none
#include "hkMemoryResourceContainer_b337c0.h"

// The container with this name, made when there is none yet. The outer container keeps the only reference.
hkMemoryResourceContainer* hkMemoryResourceContainer::CreateContainer(const char* a_name)
{
    hkMemoryResourceContainer* found = FindContainer(a_name, nullptr);
    if (found) {
        return found;
    }
    hkMemoryResourceContainer* container = new hkMemoryResourceContainer(a_name);
    PushBack(containers, CountedPtr<hkMemoryResourceContainer>(container));
    container->parent = this;
    container->RemoveReference();
    return container;
}
