// Source exposure: mixed (the pinned image listing; names from unmapped/support/Allocator3356368.h, which the .cpp includes).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x1280660 (unmapped/support/Owner1280660_1280660): source copied, names replaced by placeholders.
// 0x138d0f0 Owner138d0f0::Detach
// CI hash: 0x138d0f0 ?Detach@Owner138d0f0@@QEAAPEAVBase138d0f0@@XZ
// Adapted bodies: none.
#include "Owner138d0f0_138d0f0.h"

#include "Allocator3356368.h"

// Moves both words into a new heap object and empties this one.
Base138d0f0* Owner138d0f0::Detach()
{
    void* storage = g_allocator3356368.acquire(sizeof(Derived138d0f0));
    return new (storage) Derived138d0f0(*this);
}
