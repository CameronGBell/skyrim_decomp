// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: clean-room reconstruction from the pinned SkyrimSE 1.7.104 binary.
// SPDX-License-Identifier: CC0-1.0
// 0xd09580 Functiond09580
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "FreeFunction_d09580.h"

// guess: allocates a new 126-node page and pushes all nodes onto the pool free list.
void Functiond09580(BlockPool_d09580* a_pool)
{
    void* const raw = a_pool->allocator->Alloc(0x7F8, 0);
    auto* const page = reinterpret_cast<PoolPage_d09580*>(
        (reinterpret_cast<std::uintptr_t>(raw) + 7) & ~std::uintptr_t{ 7 });
    if (page != nullptr) {
        page->rawAlloc = raw;
        page->nextPage = a_pool->pages;
        a_pool->pages = page;
        for (std::uint32_t i = 0; i < 126; ++i) {
            FreeNode_d09580* const node = &page->nodes[i];
            node->next = a_pool->freeList;
            a_pool->freeList = node;
        }
    }
}
