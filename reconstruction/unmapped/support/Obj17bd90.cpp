// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x17bd90 Obj17bd90::Assign
// CI hash: 0x17bd90 ?Assign@Obj17bd90@@QEAAAEAU1@PEAUTarget17bd90@@@Z
// Adapted bodies: none.
#include "Obj17bd90.h"
#include <intrin.h>

// Replaces the target: bumps the new target's reference count, then releases the old one.
Obj17bd90& Obj17bd90::Assign(Target17bd90* a_rhs)
{
    Target17bd90* rhs = a_rhs;
    Target17bd90* old = unk00;
    if (old != rhs)
    {
        if (rhs != nullptr)
        {
            // Atomic reference-count update via interlocked intrinsic.
            _InterlockedIncrement(&rhs->unk14);
        }
        unk00 = rhs;
        if (old != nullptr)
        {
            old->Release17bd90();
        }
    }
    return *this;
}
