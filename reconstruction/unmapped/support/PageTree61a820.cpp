// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0x148fc20 (reconstruction/unmapped/support/Function_148fc20.cpp).
// SPDX-License-Identifier: CC0-1.0
// 0x61a820 PageTree61a820<4>::FreePage
// CI hash: 0x61a820 ?FreePage@?$PageTree61a820@$03@@QEAAXPEAPEAUPage@1@PEAX_N@Z
// 0x14c2860 PageTree61a820<8>::FreePage
// CI hash: 0x14c2860 ?FreePage@?$PageTree61a820@$07@@QEAAXPEAPEAUPage@1@PEAX_N@Z
// Adapted bodies: none.
#include "PageTree61a820.h"

// Frees the pages under a page first, then the page itself.
template <std::uint32_t KeyCount>
void PageTree61a820<KeyCount>::FreePage(Page** a_slot, void* a_unused, bool a_free)
{
    Page* page = *a_slot;
    if (page != nullptr) {
        std::uint32_t left = page->count;
        if (left != 0) {
            Page** child = page->children;
            do {
                FreePage(child, a_unused, a_free);
                ++child;
                --left;
            } while (left != 0);
            FreePage(child, a_unused, a_free);
        }
        if (a_free) {
            Functionce3f90(this, page);
            unk0C -= static_cast<std::int32_t>(KeyCount);
        } else {
            page->children[0] = freeList;
            page->count = 0;
            freeList = page;
        }
    }
    *a_slot = nullptr;
}

// The two trees that are compared.
template void PageTree61a820<4>::FreePage(Page**, void*, bool);
template void PageTree61a820<8>::FreePage(Page**, void*, bool);
