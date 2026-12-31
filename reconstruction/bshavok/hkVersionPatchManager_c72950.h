// Source exposure: mixed (the pinned image listing and its run-time type information; through NoInit_c72950.h, hkPointerMap_c72950.h, hkReferencedObject_aac9a0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkVersionPatchManager: EXE_RTTI
// ClassVersions, Map, unk00, unk18, unk28, classVersions, patches, patchesByUid: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkVersionPatchManager (hkSingleton<...>)
#pragma once

#include <cstddef>
#include <cstdint>

#include "NoInit_c72950.h"
#include "hkPointerMap_c72950.h"

// The classes by name and by version.
struct ClassVersions
{
    // Not counted, so the block does not remember its size; the result may be null.
    static void* operator new(std::size_t a_size) throw()
    {
        return GetMemoryRouter().heap->BlockAlloc(static_cast<std::int32_t>(a_size));
    }

    struct Map : public hkStringMap
    {
        Map() : hkStringMap(NoInit()) {}
    };

    Map            unk00;  // 00
    hkArray<void*> unk18;  // 18
    Map            unk28;  // 28
};

class hkVersionPatchManager : public hkReferencedObject
{
public:
    hkVersionPatchManager();
    virtual ~hkVersionPatchManager();

    ClassVersions* classVersions;  // 10
    hkArray<void*> patches;        // 18
    hkPointerMap   patchesByUid;   // 28
};
