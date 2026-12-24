// Source exposure: mixed (the pinned image listing; names from unmapped/support/Allocator3356368.h, which the .cpp includes).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// 0x1280660 Owner1280660::Detach
// CI hash: 0x1280660 ?Detach@Owner1280660@@QEAAPEAVBase1280660@@XZ
// Adapted bodies: none.
#include "Owner1280660_1280660.h"

#include "Allocator3356368.h"

// Moves both words into a new heap object and empties this one.
Base1280660* Owner1280660::Detach()
{
    void* storage = g_allocator3356368.acquire(sizeof(Derived1280660));
    return new (storage) Derived1280660(*this);
}
