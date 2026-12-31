// Source exposure: mixed (the pinned image listing; HookAllocator1382db0.h, HookAllocator142afd0.h and HookAllocator142b090.h, labelled there).
// Code origin: original; explicit instantiation of one member of the standard vector over main's element classes
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1382e80 std::vector<OwningPointer1382db0, HookAllocator1382db0<OwningPointer1382db0>>::_Reallocate_exactly
// CI hash: 0x1382e80 ?_Reallocate_exactly@?$vector@VOwningPointer1382db0@@V?$HookAllocator1382db0@VOwningPointer1382db0@@@@@std@@AEAAX_K@Z
// 0x142b510 std::vector<OwningPointer142afd0, HookAllocator142afd0<OwningPointer142afd0>>::_Reallocate_exactly
// CI hash: 0x142b510 ?_Reallocate_exactly@?$vector@VOwningPointer142afd0@@V?$HookAllocator142afd0@VOwningPointer142afd0@@@@@std@@AEAAX_K@Z
// 0x142b5b0 std::vector<OwningPointer142b090, HookAllocator142b090<OwningPointer142b090>>::_Reallocate_exactly
// CI hash: 0x142b5b0 ?_Reallocate_exactly@?$vector@VOwningPointer142b090@@V?$HookAllocator142b090@VOwningPointer142b090@@@@@std@@AEAAX_K@Z
// Adapted bodies: none
#include "OwningPointers_1382e80.h"

// 0x1382e80: moves the elements into a new block with room for exactly the given number of them.
template void OwningPointers1382db0::_Reallocate_exactly(const std::size_t);

// 0x142b510: moves the elements into a new block with room for exactly the given number of them.
template void OwningPointers142afd0::_Reallocate_exactly(const std::size_t);

// 0x142b5b0: moves the elements into a new block with room for exactly the given number of them.
template void OwningPointers142b090::_Reallocate_exactly(const std::size_t);
