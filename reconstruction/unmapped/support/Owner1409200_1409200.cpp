// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x1409140 (unmapped/support/Owner1409140_1409140): source copied, names replaced by placeholders.
// 0x1409200 Owner1409200::Clone
// Adapted bodies: none.
// CI hash: 0x1409200 ?Clone@Owner1409200@@UEBAPEAVBase1409200@@XZ
#include "Owner1409200_1409200.h"

#include <new>

// Takes memory from the allocator and builds a copy of this value in it.
Base1409200* Owner1409200::Clone() const
{
    void* memory = g_allocator3356368.acquire(sizeof(Owner1409200));
    return new (memory) Owner1409200(*this);
}
