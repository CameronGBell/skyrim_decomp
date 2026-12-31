// Source exposure: mixed (the pinned image listing and its run-time type information; through hkMemoryResourceHandle_b333a0.h, hkReferencedObject_aac9a0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb333a0 hkMemoryResourceContainer::CreateResource
// CI hash: 0xb333a0 ?CreateResource@hkMemoryResourceContainer@@QEAAPEAVhkMemoryResourceHandle@@PEBDPEAXPEBX@Z
// Adapted bodies: none
#include "hkMemoryResourceContainer_b333a0.h"

// Makes a resource for an object. The container keeps the only reference.
hkMemoryResourceHandle* hkMemoryResourceContainer::CreateResource(const char* a_name, void* a_object, const void* a_class)
{
    hkMemoryResourceHandle* handle = new hkMemoryResourceHandle();
    handle->SetName(a_name);
    handle->SetObject(a_object, a_class);
    PushBack(resources, CountedPtr<hkMemoryResourceHandle>(handle));
    handle->RemoveReference();
    return handle;
}
