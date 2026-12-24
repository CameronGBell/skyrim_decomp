// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: twin of 0x12ff390 (unmapped/support/UniquePtr_12ff390): the same function of the toolchain's vector over another element type.
// SPDX-License-Identifier: CC0-1.0
// 0x142b150 std::vector<bnet::UniquePtr<Object142b150>>::_Destroy
// Adapted bodies: reconstruction/unmapped/support/UniquePtr_12ff390.cpp
// CI hash: 0x142b150 ?_Destroy@?$vector@V?$UniquePtr@VObject142b150@@@bnet@@V?$StdAllocator@V?$UniquePtr@VObject142b150@@@bnet@@@impl@2@@std@@AEAAXPEAV?$UniquePtr@VObject142b150@@@bnet@@0@Z
#include "UniquePtr_142b150.h"

// Destroys the owning pointers in [first, last), which releases the objects they own.
template void HolderVector142b150::_Destroy(bnet::UniquePtr<Object142b150>*, bnet::UniquePtr<Object142b150>*);
