// Source exposure: mixed (IUnknown from another repo unit; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; IUnknown is the declaration in reconstruction/bsshader/Renderer_1009360.h.
// SPDX-License-Identifier: CC0-1.0
// Function1532490, a_owner, ResourceSet1532490, resource, unk08, unk10, ResourceOwner1532490, unk00, unk68, unk70, ReleaseResourceSet1532490, a_set: GUESS(low) STANDIN; the owning classes and fields are not identified
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bsshader/Renderer_1009360.h"

// Three COM objects that are released together.
struct ResourceSet1532490
{
    IUnknown* resource;  // 00
    IUnknown* unk08;     // 08
    IUnknown* unk10;     // 10
};
static_assert(sizeof(ResourceSet1532490) == 0x18, "ResourceSet1532490 size");

// A partial view of the object that points at two resource sets.
struct ResourceOwner1532490
{
    std::uint8_t        unk00[0x68];
    ResourceSet1532490* unk68;  // 68
    ResourceSet1532490* unk70;  // 70
};
static_assert(offsetof(ResourceOwner1532490, unk70) == 0x70, "ResourceOwner1532490 layout");

// Releases the three objects of a set, then forgets the set itself.
__forceinline void ReleaseResourceSet1532490(ResourceSet1532490*& a_set)
{
    if (a_set)
    {
        if (a_set->resource)
        {
            if (a_set->unk10)
            {
                a_set->unk10->Release();
                a_set->unk10 = nullptr;
            }
            if (a_set->unk08)
            {
                a_set->unk08->Release();
                a_set->unk08 = nullptr;
            }
            a_set->resource->Release();
            a_set->resource = nullptr;
        }
        a_set = nullptr;
    }
}

// Releases both resource sets of the owner.
void Function1532490(ResourceOwner1532490* a_owner);
