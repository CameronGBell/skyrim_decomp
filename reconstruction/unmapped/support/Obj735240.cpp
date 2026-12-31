// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x735240 Obj735240::Assign
// CI hash: 0x735240 ?Assign@Obj735240@@QEAAAEAU1@PEAUTarget735240@@@Z
// Adapted bodies: none.
#include "Obj735240.h"
#include <intrin.h>

// Replaces the target: bumps the new target's reference count, then releases the old one.
Obj735240& Obj735240::Assign(Target735240* a_rhs)
{
    Target735240* rhs = a_rhs;
    Target735240* old = unk00;
    if (old != rhs)
    {
        if (rhs != nullptr)
        {
            // Atomic reference-count update via interlocked intrinsic.
            _InterlockedIncrement(&rhs->unk0C);
        }
        unk00 = rhs;
        if (old != nullptr)
        {
            old->Release735240();
        }
    }
    return *this;
}
