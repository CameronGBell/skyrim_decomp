// Source exposure: mixed (the pinned image listing; bscore/BSSmallBlockAllocator_cea7e0.h, which draws on CommonLibSSE-NG and momusdigital/f4_decomp).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerce9270, Ownerce9270::AddBlockPage, Ownerce9270::kBlockAreaSize, Ownerce9270::kBlockAreaHeaders, a_pool, a_page, chain, count, blockSize, remaining, cursor, block: GUESS(low) STANDIN; a static member stands in for the unknown owner, the constants are named for their use
// BSSmallBlockAllocatorUtil::Pool, BSSmallBlockAllocatorUtil::Pool::InsertPage, BSSmallBlockAllocatorUtil::BlockPage, BSSmallBlockAllocatorUtil::FreeBlock, pageList, currAlloc, elementSize, left, right, blocks, totalElem, freeElem, next: from bscore/BSSmallBlockAllocator_cea7e0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSSmallBlockAllocator_cea7e0.h"

class Ownerce9270
{
public:
    // Size of the block area that ends where a page header begins.
    static constexpr std::uint32_t kBlockAreaSize = 8160;
    // The block area measured in page headers (one BlockPage each).
    static constexpr std::ptrdiff_t kBlockAreaHeaders = 255;
    static_assert(kBlockAreaHeaders * sizeof(BSSmallBlockAllocatorUtil::BlockPage) == kBlockAreaSize, "block area size");

    // Sets the page's links to null, then cuts the block area in front of the page header into blocks of the
    // pool's element size and chains them into the page's free list (nothing is cut when the element size
    // exceeds the area). Stores the block count as the page's total and free counts. Then the pool takes the page
    // into its ring and its totals; the page becomes the first of the ring and, when the pool had none, its
    // current page.
    static void AddBlockPage(BSSmallBlockAllocatorUtil::Pool* a_pool, BSSmallBlockAllocatorUtil::BlockPage* a_page);  // compared: 0xce9270
};
