// Source exposure: mixed (the pinned image listing and community and sibling sources via the merged allocator headers).
// Code origin: page lookup adapted from bscore/BSSmallBlockAllocator.cpp, page layout from its header, lock and pool helpers included from BSSmallBlockAllocator_cea7e0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0xcea5b0 BSSmallBlockAllocator::DeallocateAlignImpl
// CI hash: 0xcea5b0 ?DeallocateAlignImpl@BSSmallBlockAllocator@@UEAAXAEAPEAX@Z
#include "BSSmallBlockAllocator_cea5b0.h"

// Return the block under its pool lock. Recycle an empty page under the allocator lock.
void BSSmallBlockAllocator::DeallocateAlignImpl(void*& a_freeBlock)
{
    constexpr int kBlockPageShift = 13;
    constexpr int kBlockGranularity = 8;
    char* block = static_cast<char*>(a_freeBlock);
    const std::ptrdiff_t offset = block - allocBase;
    char* pageBase = allocBase + (offset & ~(static_cast<std::ptrdiff_t>(sizeof(MegaBlockPage)) - 1));
    auto* mega = reinterpret_cast<MegaBlockPage*>(pageBase);
    auto* page = &mega->blockPages[(block - pageBase) >> kBlockPageShift];
    // The page's last word holds the element size in its low half.
    const auto elementSize = static_cast<std::uint16_t>(page->unk1C);
    Pool& pool = pools[elementSize / kBlockGranularity - 1];

    bool unused;
    {
        BSAutoLockCS guard(pool.lock);
        unused = ReturnBlock_cea5b0(pool, page, block);
        if (unused) {
            pool.RemovePage(page);
        }
    }
    if (unused) {
        BSAutoLockCS guard(lock);
        PushFreeBlockPage(this, page, mega, allowDecommits);
        PopUnusedBlockPages(this);
    }
    a_freeBlock = nullptr;
}
