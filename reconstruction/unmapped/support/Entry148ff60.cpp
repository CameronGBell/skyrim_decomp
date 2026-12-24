// Source exposure: mixed (2013 map symbol names; the pinned image listing).
// Code origin: another instance of the matched 0x61ae10; the tree is included from reconstruction/unmapped/support/BSTBTreePolicy_61ae10.h, whose ClearNode is adapted from the matched 0x61a820.
// SPDX-License-Identifier: CC0-1.0
// 0x148ff60 BSTBTreePolicy<std::uint64_t, std::uint64_t, Entry148ff60, BSTObjectArenaScrapAlloc, 128, 0>::~BSTBTreePolicy
// CI hash: 0x148ff60 ??1?$BSTBTreePolicy@_K_KUEntry148ff60@@UBSTObjectArenaScrapAlloc@@$0IA@$0A@@@QEAA@XZ
// Adapted bodies: none in this file; the included header names its own
#include "Entry148ff60.h"

// The tree whose destructor is compared; it gives every node back to the allocator.
template class BSTBTreePolicy<std::uint64_t, std::uint64_t, Entry148ff60, BSTObjectArenaScrapAlloc, 128, 0>;
