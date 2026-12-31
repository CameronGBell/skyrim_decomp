// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through StdAllocator.h).
// Code origin: original reconstruction from the pinned image listing; uses Cleanup_1382b50.h and StdAllocator.h.
// SPDX-License-Identifier: CC0-1.0
// 0x13825b0 Derived_13825b0::~Derived_13825b0
// CI hash: 0x13825b0 ??1Derived_13825b0@@UEAA@XZ
// Adapted bodies: none.
#include "Derived_13825b0.h"

// noinline: target calls the out-of-line std::vector::_Tidy instantiation at 0x1382f20
extern template void std::vector<Cleanup, bnet::impl::StdAllocator<Cleanup>>::_Tidy();

// noinline: target calls the out-of-line range-clear instantiation at 0x1382fc0
extern template void std::vector<Cleanup, bnet::impl::StdAllocator<Cleanup>>::clear() noexcept;

// Destroys the derived object and releases its inline/heap cleanup list.
Derived_13825b0::~Derived_13825b0()
{
}
