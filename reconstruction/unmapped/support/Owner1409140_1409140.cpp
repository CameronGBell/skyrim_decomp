// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// 0x1409140 Owner1409140::Clone
// Adapted bodies: none.
// CI hash: 0x1409140 ?Clone@Owner1409140@@UEBAPEAVBase1409140@@XZ
#include "Owner1409140_1409140.h"

#include <new>

// Takes memory from the allocator and builds a copy of this value in it.
Base1409140* Owner1409140::Clone() const
{
    void* memory = g_allocator3356368.acquire(sizeof(Owner1409140));
    return new (memory) Owner1409140(*this);
}
