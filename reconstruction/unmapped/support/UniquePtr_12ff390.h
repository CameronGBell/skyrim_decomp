// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: adapted from the merged twin unmapped/support/Item13b370 (0x13b370): explicit instantiation of the toolchain's own vector, here with the image's allocator and another element; checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: reconstruction/unmapped/support/Item13b370.cpp
// ChildVector130a390, PrimaryBase130a390: GUESS(low) STANDIN; declared in the included headers
// bnet::UniquePtr, bnet::impl::StdAllocator: EXE_RTTI; declared in the included headers
#pragma once

#include "Object130a390.h"
#include "UniquePtr.h"

// The vector is the one CompositeBase130a390 keeps its children in once they no longer fit in place. Its resize, at
// 0x13822a0, is the main caller.
extern template void ChildVector130a390::_Destroy(
    bnet::UniquePtr<PrimaryBase130a390>*, bnet::UniquePtr<PrimaryBase130a390>*);  // compared: 0x12ff390
