// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: adapted from the merged twin unmapped/support/Item13b370 (0x13b370): explicit instantiation of the toolchain's own vector, here with the image's allocator and another element; checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12ff390 std::vector<bnet::UniquePtr<PrimaryBase130a390>>::_Destroy
// Adapted bodies: reconstruction/unmapped/support/Item13b370.cpp
// CI hash: 0x12ff390 ?_Destroy@?$vector@V?$UniquePtr@VPrimaryBase130a390@@@bnet@@V?$StdAllocator@V?$UniquePtr@VPrimaryBase130a390@@@bnet@@@impl@2@@std@@AEAAXPEAV?$UniquePtr@VPrimaryBase130a390@@@bnet@@0@Z
#include "UniquePtr_12ff390.h"

// Destroys the owning pointers in [first, last), which releases the children they own.
template void ChildVector130a390::_Destroy(bnet::UniquePtr<PrimaryBase130a390>*, bnet::UniquePtr<PrimaryBase130a390>*);
