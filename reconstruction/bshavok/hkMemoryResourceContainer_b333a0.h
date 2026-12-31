// Source exposure: mixed (the pinned image listing and its run-time type information; through hkMemoryResourceHandle_b333a0.h, hkReferencedObject_aac9a0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkMemoryResourceContainer: EXE_RTTI STANDIN; only what these functions need is declared
// CreateResource, unk10, resources: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkMemoryResourceContainer (hkResourceContainer, hkResourceBase)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "hkMemoryResourceHandle_b333a0.h"

class hkMemoryResourceContainer : public hkReferencedObject
{
public:
    hkMemoryResourceHandle* CreateResource(const char* a_name, void* a_object, const void* a_class);

    std::uint8_t                              unk10[0x10];  // 10
    hkArray<CountedPtr<hkMemoryResourceHandle>> resources;  // 20
};
