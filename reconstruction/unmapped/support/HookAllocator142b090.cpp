// Source exposure: binary-analysis (the pinned image listing).
// Code origin: an explicit instantiation of one member of the compiler's standard header template; a twin of 0x1382db0 (unmapped/support/HookAllocator1382db0.cpp)
// SPDX-License-Identifier: CC0-1.0
// 0x142b090 std::vector<OwningPointer142b090, HookAllocator142b090<OwningPointer142b090>>::_Change_array
// CI hash: 0x142b090 ?_Change_array@?$vector@VOwningPointer142b090@@V?$HookAllocator142b090@VOwningPointer142b090@@@@@std@@AEAAXQEAVOwningPointer142b090@@_K1@Z
// Adapted bodies: the compared body, the same as that of its twin 0x1382db0 (unmapped/support/HookAllocator1382db0.cpp)
#include "HookAllocator142b090.h"

// Frees the old elements and their block, and takes over the new block.
template void OwningPointers142b090::_Change_array(OwningPointer142b090* const, const std::size_t, const std::size_t);
