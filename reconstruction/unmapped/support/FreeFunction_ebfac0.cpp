// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xebfac0 Functionebfac0
// Adapted bodies: none.
#include "FreeFunction_ebfac0.h"

// Allocate a buffer of two-byte elements and return the count on success.
unsigned Functionebfac0(void*, unsigned count, unsigned short** output)
{
    *output = new (Allocationebfac0{}) unsigned short[count];
    return *output ? count : 0;
}
