// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// 0x1409280 Owner1409280::Function1409280
// CI hash: 0x1409280 ?Function1409280@Owner1409280@@SAPEAV1@XZ
// Adapted bodies: none.
#include "Owner1409280_1409280.h"

#include <new>

// Creates a new object in memory taken from the global memory functions.
Owner1409280* Owner1409280::Function1409280()
{
    void* memory = g_allocator3356368.acquire(sizeof(Owner1409280));
    return new (memory) Owner1409280;
}