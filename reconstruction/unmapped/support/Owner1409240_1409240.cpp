// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x1409140 (unmapped/support/Owner1409140_1409140): source copied, names replaced by placeholders.
// 0x1409240 Owner1409240::Clone
// Adapted bodies: none.
// CI hash: 0x1409240 ?Clone@Owner1409240@@UEBAPEAVBase1409240@@XZ
#include "Owner1409240_1409240.h"

#include <new>

// Takes memory from the allocator and builds a copy of this value in it.
Base1409240* Owner1409240::Clone() const
{
    void* memory = g_allocator3356368.acquire(sizeof(Owner1409240));
    return new (memory) Owner1409240(*this);
}
