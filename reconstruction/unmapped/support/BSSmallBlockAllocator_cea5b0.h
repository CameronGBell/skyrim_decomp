// Source exposure: mixed (the pinned image listing and community and sibling sources via the merged allocator headers).
// Code origin: page lookup adapted from bscore/BSSmallBlockAllocator.cpp, page layout from its header, lock and pool helpers included from BSSmallBlockAllocator_cea7e0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSmallBlockAllocator, BSSmallBlockAllocator::DeallocateAlignImpl, BSSmallBlockAllocator::MegaBlockPage, mem, blockPages, left, right, freeBlockPages, numFreeBlockPages, nextBlockPageAlloc, decommitted: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); layout via bscore/BSSmallBlockAllocator.h with the shared pool's page type
// BSAutoLockCS, RemovePage: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); used through bscore/BSSmallBlockAllocator_cea7e0.h
// ReturnBlock_cea5b0, PushFreeBlockPage, PopUnusedBlockPages, kBlockPageShift, kBlockGranularity, block, offset, pageBase, mega, page, elementSize, pool, unused, guard, unk1FFFFD, unk1FFFFE: GUESS(low); roles from the free list and allocator operations
#pragma once

#include "../../bscore/BSSmallBlockAllocator_cea7e0.h"

struct BSSmallBlockAllocator::MegaBlockPage
{
    char mem[BSSmallBlockAllocatorUtil::kPageBytes * 255];  // 000000
    BSSmallBlockAllocatorUtil::BlockPage blockPages[255];   // 1FE000
    MegaBlockPage* left;                                    // 1FFFE0
    MegaBlockPage* right;                                   // 1FFFE8
    BSSmallBlockAllocatorUtil::BlockPage* freeBlockPages;    // 1FFFF0
    std::uint16_t numFreeBlockPages;                         // 1FFFF8
    std::uint16_t nextBlockPageAlloc;                        // 1FFFFA
    bool decommitted;                                       // 1FFFFC
    std::uint8_t unk1FFFFD;                                 // 1FFFFD
    std::uint16_t unk1FFFFE;                                // 1FFFFE
};
static_assert(sizeof(BSSmallBlockAllocator::MegaBlockPage) == 2097152, "MegaBlockPage size");

bool ReturnBlock_cea5b0(BSSmallBlockAllocator::Pool&, BSSmallBlockAllocatorUtil::BlockPage*, void*);  // callee at 0xce9510
void PushFreeBlockPage(BSSmallBlockAllocator*, BSSmallBlockAllocatorUtil::BlockPage*, BSSmallBlockAllocator::MegaBlockPage*, bool);  // callee at 0xceafb0
void PopUnusedBlockPages(BSSmallBlockAllocator*);  // callee at 0xceabd0
