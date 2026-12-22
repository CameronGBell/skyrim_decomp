// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0x148fc20 (reconstruction/unmapped/support/Function_148fc20.cpp).
// SPDX-License-Identifier: CC0-1.0
// PageTree61a820, Page, FreePage, Functionce3f90, KeyCount, children, count, freeList, child, left, page, unk00, unk08, unk0C, unk10, a_tree, a_page, a_slot, a_unused, a_free: STANDIN GUESS(low); a tree whose pages hold KeyCount keys, the owner is not known
#pragma once

#include <cstdint>

// Frees one page.
void Functionce3f90(void* a_tree, void* a_page);

// A tree with several keys on a page.
template <std::uint32_t KeyCount>
class PageTree61a820
{
public:
    // The keys come first; every page has a child on both sides of each key.
    struct Page
    {
        std::uint64_t unk00[KeyCount == 4 ? 8 : 4];  // 00
        Page*         children[KeyCount + 1];        // 40 with four keys, 20 with eight
        std::uint32_t count;                         // 68
    };

    // Frees a page with everything under it, or keeps it on the free list, and clears the slot that
    // pointed to it. Nothing reads a_unused but the calls it makes to itself.
    void FreePage(Page** a_slot, void* a_unused, bool a_free);

    std::uint64_t unk00;     // 00
    std::uint32_t unk08;     // 08
    std::int32_t  unk0C;     // 0C
    std::uint64_t unk10;     // 10
    Page*         freeList;  // 18
};
