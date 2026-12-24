// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; an explicit instantiation of one member of the compiler's standard header template
// SPDX-License-Identifier: CC0-1.0
// 0x1382db0 std::vector<OwningPointer1382db0, HookAllocator1382db0<OwningPointer1382db0>>::_Change_array
// CI hash: 0x1382db0 ?_Change_array@?$vector@VOwningPointer1382db0@@V?$HookAllocator1382db0@VOwningPointer1382db0@@@@@std@@AEAAXQEAVOwningPointer1382db0@@_K1@Z
// Adapted bodies: none
#include "HookAllocator1382db0.h"

// Frees the old elements and their block, and takes over the new block.
template void OwningPointers1382db0::_Change_array(OwningPointer1382db0* const, const std::size_t, const std::size_t);
