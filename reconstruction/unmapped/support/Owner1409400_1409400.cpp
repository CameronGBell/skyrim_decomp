// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x1409280 (unmapped/support/Owner1409280_1409280): source copied, names replaced by placeholders, and the values that differ set to this function's.
// 0x1409400 Owner1409400::Function1409400
// CI hash: 0x1409400 ?Function1409400@Owner1409400@@SAPEAV1@XZ
// Adapted bodies: none.
#include "Owner1409400_1409400.h"

#include <new>

// Creates a new object in memory taken from the global memory functions.
Owner1409400* Owner1409400::Function1409400()
{
    void* memory = g_allocator3356368.acquire(sizeof(Owner1409400));
    return new (memory) Owner1409400;
}