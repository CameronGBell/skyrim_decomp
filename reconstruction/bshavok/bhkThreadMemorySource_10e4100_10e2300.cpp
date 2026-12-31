// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing; names of the Fallout 4 sibling and community, CrashLogger PDB and 2013 linker map names through the included shared headers).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x10e2300 bhkThreadMemorySource_10e4100::ReleaseUnusedMemory
// CI hash: 0x10e2300 ?ReleaseUnusedMemory@bhkThreadMemorySource_10e4100@@QEAAXXZ
// Adapted bodies: IsFree10e2300 is the free test of CleanEndBlocks in the merged bhkThreadMemorySource_10e4100.cpp (adapted there from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141e20000_3_o2.cpp:988, CC0-1.0).
#include "bhkThreadMemorySource_10e4100_10e2300.h"

constexpr int            kRowPageBytes = 0x2000;              // what one page of a row holds
constexpr std::uintptr_t kMegaBlockBytes = 0x200000;          // the pages of the rows lie in blocks of this size
constexpr std::uint64_t  kBlockSizeBits = 0x1FFFFFFFFFFFFFFF;  // the size part of the first word of a heap block

// Takes a page out of the ring of pages of its row.
static inline void RemovePage10e2300(Row_10e3910& a_row, BlockPage_10e3910* a_page)
{
    BlockPage_10e3910* const following = a_page->m_next;
    if (following == a_page) {
        a_row.m_head = nullptr;
        a_row.m_firstPartial = nullptr;
    } else {
        if (a_page == a_row.m_firstPartial) {
            a_row.m_firstPartial = nullptr;
        }
        if (a_page == a_row.m_head) {
            a_row.m_head = following;
        }
        following->m_prev = a_page->m_prev;
        a_page->m_prev->m_next = following;
    }
    a_page->m_next = nullptr;
    a_page->m_prev = nullptr;
}

// Whether the block is not in use.
static inline bool IsFree10e2300(const HeapBlock_10e4100& a_block)
{
    return (a_block.flags >> bhkThreadMemorySource_10e4100::kFreeBit) & 1;
}

// The page to visit after a_page when a_page is about to leave the ring; none when it is the only page. The head that ends the walk
// steps back when it is the page that leaves.
static inline BlockPage_10e3910* NextPage10e2300(BlockPage_10e3910* a_page, BlockPage_10e3910*& a_head)
{
    BlockPage_10e3910* const previous = a_page->m_prev;
    if (a_page == previous) {
        return nullptr;
    }
    BlockPage_10e3910* const next = a_page->m_next;
    if (a_page == a_head) {
        a_head = previous;
    }
    return next;
}

// Releases row pages that have no block in use, joins the free blocks of the heap and gives back its free end.
void bhkThreadMemorySource_10e4100::ReleaseUnusedMemory()
{
    BSAutoLock<BSCriticalSection> guard(lock);
    std::uint32_t count = usedRows;
    for (Row_10e3910* row = rows; count--; ++row) {
        BlockPage_10e3910* head = row->m_head;
        if (head) {
            // BUG: when the first page leaves, the last page becomes the head, and the walk ends there without looking at it.
            BlockPage_10e3910* page = head;
            do {
                if (page->m_numFreeBlocks == page->m_numBlocks) {
                    BlockPage_10e3910* const empty = page;
                    page = NextPage10e2300(page, head);
                    RemovePage10e2300(*row, empty);
                    row->m_totalFree -= empty->m_numBlocks;
                    row->m_totalBytes -= kRowPageBytes;
                    FreeBlockPage(empty, reinterpret_cast<MegaBlockPage_10e3910*>(
                        ((reinterpret_cast<std::uintptr_t>(empty) - allocBase) & ~(kMegaBlockBytes - 1)) + allocBase));
                } else {
                    page = page->m_next;
                }
            } while (page && page != head);
        }
    }
    HeapBlock_10e4100* block = firstBlock;
    while (block != lastBlock) {
        if (IsFree10e2300(*block)) {
            MergeBlocksAdjacentToUpwards(block);
        }
        block = reinterpret_cast<HeapBlock_10e4100*>(reinterpret_cast<std::uintptr_t>(block) + (block->flags & kBlockSizeBits) + sizeof(HeapBlock_10e4100));
    }
    CleanEndBlocks();
}
