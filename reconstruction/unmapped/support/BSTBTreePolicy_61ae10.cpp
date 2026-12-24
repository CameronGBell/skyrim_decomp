// Source exposure: mixed (2013 map symbol names; the pinned image listing).
// Code origin: the destructor is written from the pinned image listing; the node layout and ClearNode are adapted from the matched 0x61a820 (reconstruction/unmapped/support/PageTree61a820.cpp).
// SPDX-License-Identifier: CC0-1.0
// 0x61ae10 BSTBTreePolicy<std::uint64_t, std::uint32_t, Entry61ae10, BSTObjectArenaScrapAlloc, 128, 0>::~BSTBTreePolicy
// CI hash: 0x61ae10 ??1?$BSTBTreePolicy@_KIUEntry61ae10@@UBSTObjectArenaScrapAlloc@@$0IA@$0A@@@QEAA@XZ
// Adapted bodies: BSTBTreePolicy::ClearNode from PageTree61a820::FreePage (reconstruction/unmapped/support/PageTree61a820.cpp, the matched 0x61a820)
#include "BSTBTreePolicy_61ae10.h"

// The tree whose destructor is compared; it gives every node back to the allocator.
template class BSTBTreePolicy<std::uint64_t, std::uint32_t, Entry61ae10, BSTObjectArenaScrapAlloc, 128, 0>;
