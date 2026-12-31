// Source exposure: mixed (the pinned image listing and its run-time type information; through ContainerHeapAllocator_bfe490.h, hkReferencedObject_aac9a0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkTypeInfoRegistry: EXE_RTTI STANDIN; only what these functions need is declared
// Create, names, isOwned, unk2C: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkTypeInfoRegistry (hkSingleton<...>)
#pragma once

#include <cstddef>
#include <cstdint>

#include "ContainerHeapAllocator_bfe490.h"

class hkTypeInfoRegistry : public hkReferencedObject
{
public:
    // Starts empty.
    hkTypeInfoRegistry() :
        names(ContainerHeapAllocator()),
        isOwned(1),
        unk2C(1)
    {}
    virtual ~hkTypeInfoRegistry();
    static hkTypeInfoRegistry* Create();
    hkStringMap  names;    // 10
    std::int32_t isOwned;  // 28
    std::int32_t unk2C;    // 2C
};
