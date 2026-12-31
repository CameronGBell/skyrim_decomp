// Source exposure: mixed (pinned image, community headers and sibling declarations via the project Scaleform headers).
// Code origin: original reconstruction from the pinned image with names from the labelled project declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Scaleform, Render, GlyphQueue, GlyphSlot, GlyphBand, GlyphNode, initNewSlot, ListAllocBase, Slots, Glyphs, x, w, h, TextureId, Failures, pBand, pRoot, PageType, NodeType, FirstEmptySlot, NumElementsInPage, FirstPage, LastPage, pHeapOrPtr: from thirdparty/scaleform/GlyphQueue_e9fc80.h at 6b6d607a4f, labelled there
// GMemory, pGlobalHeap, AllocInfo, AllocAutoHeap: from GArrayDataBase_e5f480.h, labelled there
// Acquire, Pool, Item, next, item, entries, entry, page, pool, info, band, slot, node, Key, Rect, key, bounds, child, sibling, originX, originY, kDefault, font, code, size, flags, kStat: GUESS(low) STANDIN; pool allocation and glyph bounds
#pragma once
#include "../../thirdparty/scaleform/GlyphQueue_e9fc80.h"
#include "../../thirdparty/scaleform/GArrayDataBase_e5f480.h"

namespace Scaleform
{
    namespace Render
    {
        struct GlyphNode
        {
            struct Key
            {
                const void* font;
                unsigned short code;
                unsigned short size;
                unsigned flags;
            };
            struct Rect
            {
                unsigned short x;
                unsigned short y;
                unsigned short w;
                unsigned short h;
            };
            Key key;
            GlyphSlot* slot;
            GlyphNode* child;
            GlyphNode* sibling;
            Rect bounds;
            short originX;
            short originY;
        };
        static_assert(sizeof(GlyphNode) == 0x38, "node stride");
    }

    template <class Item, int PerPage, class Heap>
    struct ListAllocBase<Item, PerPage, Heap>::NodeType
    {
        union
        {
            Item item;
            NodeType* next;
        };
    };

    template <class Item, int PerPage, class Heap>
    struct ListAllocBase<Item, PerPage, Heap>::PageType
    {
        NodeType entries[PerPage];
        PageType* next;
    };

    // Reuse an empty entry before taking another element from the last page.
    template <class Item, int PerPage, int Id>
    inline Item* Acquire(ListAllocLH_POD<Item, PerPage, Id>& pool)
    {
        using Pool = ListAllocLH_POD<Item, PerPage, Id>;
        typename Pool::NodeType* entry = pool.FirstEmptySlot;
        if (entry) {
            pool.FirstEmptySlot = entry->next;
        } else if (pool.NumElementsInPage < PerPage) {
            entry = &pool.LastPage->entries[pool.NumElementsInPage++];
        } else {
            // The queue declaration uses 75 as its template id. Both page allocations here
            // charge 195, so the allocation statistic is independent of that declaration.
            constexpr unsigned kStat = 195;
            AllocInfo info(kStat);
            auto* page = static_cast<typename Pool::PageType*>(
                GMemory::pGlobalHeap->AllocAutoHeap(pool.pHeapOrPtr, sizeof(typename Pool::PageType), &info));
            page->next = nullptr;
            if (pool.LastPage) {
                pool.LastPage->next = page;
            } else {
                pool.FirstPage = page;
            }
            pool.LastPage = page;
            pool.NumElementsInPage = 1;
            entry = page->entries;
        }
        return &entry->item;
    }
}
