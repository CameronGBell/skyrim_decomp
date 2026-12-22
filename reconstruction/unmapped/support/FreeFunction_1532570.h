// Source exposure: mixed (IUnknown from another repo unit; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1532570, a_owner, ResourceOwner1532570, unk00, unk60: GUESS(low) STANDIN; the owning class and field are not identified
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_1532490.h"

// A partial view of the object that points at one resource set.
struct ResourceOwner1532570
{
    std::uint8_t        unk00[0x60];
    ResourceSet1532490* unk60;  // 60
};
static_assert(offsetof(ResourceOwner1532570, unk60) == 0x60, "ResourceOwner1532570 layout");

// Releases the owner's resource set.
void Function1532570(ResourceOwner1532570* a_owner);
