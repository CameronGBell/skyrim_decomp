// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x1409280 (unmapped/support/Owner1409280_1409280): source copied, names replaced by placeholders, and the values that differ set to this function's.
// 0x1409340 Owner1409340::Function1409340
// CI hash: 0x1409340 ?Function1409340@Owner1409340@@SAPEAV1@XZ
// Adapted bodies: none.
#include "Owner1409340_1409340.h"

#include <new>

// Creates a new object in memory taken from the global memory functions.
Owner1409340* Owner1409340::Function1409340()
{
    void* memory = g_allocator3356368.acquire(sizeof(Owner1409340));
    return new (memory) Owner1409340;
}