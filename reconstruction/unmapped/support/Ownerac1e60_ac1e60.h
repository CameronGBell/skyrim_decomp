// Source exposure: mixed (the pinned image listing; reconstruction/leaves/HavokRouterArrayDeallocators.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerac1e60, Functionac1e60, unk00, unk08: GUESS(low) STANDIN; only what the code uses is declared, the owner class and the element type are not known
// HavokRouterArrayDeallocatorsMemoryRouter, HavokRouterArrayDeallocatorsBlockHeap, BlockFree, heap, RouterTlsSlot325a844, TlsGetValueSlot17c8418: from reconstruction/leaves/HavokRouterArrayDeallocators.h, labelled there (included by the .cpp)
// 8, count, data, router: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

// guess: a block of 8-byte elements with their count, owned through the thread's block heap.
class Ownerac1e60
{
public:
    // Gives the block back to the thread's block heap when the count is not zero.
    void Functionac1e60();  // compared: 0xac1e60

    void* unk00;          // 00
    std::int32_t unk08;   // 08
};
