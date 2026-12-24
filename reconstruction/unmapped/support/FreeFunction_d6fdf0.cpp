// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd6fdf0 Functiond6fdf0
// Adapted bodies: none.
#include "FreeFunction_d6fdf0.h"

// Initialize an empty inline buffer while preserving unrelated option bits.
Bufferd6fdf0* Functiond6fdf0(Bufferd6fdf0* buffer, void* owner, unsigned limit)
{
    return new (buffer) Bufferd6fdf0(owner, limit);
}
