// Source exposure: mixed (the pinned image listing; declarations of the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1428f60 bnet::impl::FixedVector<bool, 8, 1, 1, HookAllocator_12740b0<bool>>::moveToHeap
// CI hash: 0x1428f60 ?moveToHeap@?$FixedVector@_N$07$00$00U?$HookAllocator_12740b0@_N@@@impl@bnet@@QEAAX_K@Z
// Adapted bodies: through the included FixedVector_1404890.h, moveToHeap (this project, CC0-1.0).
#include "FlagList1428f60.h"

template <> void FlagWords1428f60::_Reallocate_exactly(const std::size_t);  // callee at 0x1318b90, declared only
template <> FlagVector1428f60::size_type FlagVector1428f60::_Insert_x(FlagVector1428f60::const_iterator, FlagVector1428f60::size_type);  // callee at 0x142b240, declared only

// Moves the flags held in place to the vector.
template void Flags1428f60::moveToHeap(std::size_t);
