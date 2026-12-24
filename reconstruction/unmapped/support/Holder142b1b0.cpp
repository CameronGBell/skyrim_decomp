// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: adapted from 0x12ff390 (unmapped/support/UniquePtr_12ff390): the same function of the toolchain's vector over another element type; checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x142b1b0 std::vector<Holder142b1b0>::_Destroy
// Adapted bodies: reconstruction/unmapped/support/UniquePtr_12ff390.cpp
// CI hash: 0x142b1b0 ?_Destroy@?$vector@VHolder142b1b0@@V?$StdAllocator@VHolder142b1b0@@@impl@bnet@@@std@@AEAAXPEAVHolder142b1b0@@0@Z
#include "Holder142b1b0.h"

// Destroys the holders in [first, last), which releases the objects they own.
template void HolderVector142b1b0::_Destroy(Holder142b1b0*, Holder142b1b0*);
