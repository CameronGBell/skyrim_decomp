// Source exposure: binary-analysis (the pinned image listing).
// Code origin: an explicit instantiation of one member of the compiler's standard header template; a twin of 0x1382db0 (unmapped/support/HookAllocator1382db0.cpp, pull request 3682)
// SPDX-License-Identifier: CC0-1.0
// 0x142afd0 std::vector<OwningPointer142afd0, HookAllocator142afd0<OwningPointer142afd0>>::_Change_array
// CI hash: 0x142afd0 ?_Change_array@?$vector@VOwningPointer142afd0@@V?$HookAllocator142afd0@VOwningPointer142afd0@@@@@std@@AEAAXQEAVOwningPointer142afd0@@_K1@Z
// Adapted bodies: the compared body, the same as that of its twin 0x1382db0 (unmapped/support/HookAllocator1382db0.cpp, pull request 3682)
#include "HookAllocator142afd0.h"

// Frees the old elements and their block, and takes over the new block.
template void OwningPointers142afd0::_Change_array(OwningPointer142afd0* const, const std::size_t, const std::size_t);
