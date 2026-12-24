// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// 0x1409e50 Owner1409e50::Unk_01
// Adapted bodies: none.
// CI hash: 0x1409e50 ?Unk_01@Owner1409e50@@UEAAPEAVBase1409e50@@PEAV2@@Z
#include <new>

#include "Owner1409e50_1409e50.h"

// Calls the virtual at 05 with the destination, then builds a copy of this object in it; returns the destination.
Base1409e50* Owner1409e50::Unk_01(Base1409e50* a_dest)
{
    Unk_05(a_dest);
    return new (a_dest) Owner1409e50(*this);
}
