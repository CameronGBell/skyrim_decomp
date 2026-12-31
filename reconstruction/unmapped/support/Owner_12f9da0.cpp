// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; ContainerAllocator_126cb90 is from the merged std/ContainerAllocator_126cb90.h.
// SPDX-License-Identifier: CC0-1.0
// 0x12f9da0 Owner_12f9da0::~Owner_12f9da0
// CI hash: 0x12f9da0 ??1Owner_12f9da0@@QEAA@XZ
// Adapted bodies: none.
#include "Owner_12f9da0.h"

// noinline: target calls the out-of-line std::_Tree::clear instantiation at 0x12ff980
extern template void std::_Tree<std::_Tmap_traits<std::uint64_t, std::uint64_t, std::less<std::uint64_t>, ContainerAllocator_126cb90<std::pair<const std::uint64_t, std::uint64_t>>, false>>::clear() noexcept;

// Tears down the map, the pointer holder and the two optional values in reverse member order.
Owner_12f9da0::~Owner_12f9da0()
{
}
