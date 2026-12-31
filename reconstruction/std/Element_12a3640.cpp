// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin 0xa81b90 (std/StdAllocatora81b90_a81b90) and written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x12a3640 std::allocator<Element_12a3640>::deallocate
// CI hash: 0x12a3640 ?deallocate@?$allocator@UElement_12a3640@@@std@@QEAAXQEAUElement_12a3640@@_K@Z
// Adapted bodies: the compared body is adapted from the merged twin 0xa81b90 (std/StdAllocatora81b90_a81b90).
#include "Element_12a3640.h"

// Frees an array of 96-byte elements.
template void std::allocator<Element_12a3640>::deallocate(Element_12a3640*, std::size_t);
