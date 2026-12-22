// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xceacc0 BSSmallBlockAllocator::sub_140C0D200
// Adapted bodies: none.
#include "BSSmallBlockAllocator_ceacc0.h"

// Acquire a page from a partially used region, committing another region if needed.
BSSmallBlockEntry_ceacc0* BSSmallBlockAllocator::sub_140C0D200(void** output, bool allowCommit)
{
    BSSmallBlockEntry_ceacc0* entry = nullptr;
    BSSmallBlockRegion_ceacc0* region = nullptr;
// A nonzero free count implies a nonempty ring with full regions at the tail.
    if (freePages) {
        region = active;
        if (!region) {
            region = head;
            for (auto* it = head->next; it != head && it->available; it = it->next) {
                if (it->available < region->available ||
                    (it->available == region->available && it < region)) {
                    region = it;
                }
            }
        }
    } else if (allowCommit) {
        auto* end = frontier + 1;
        if (reinterpret_cast<std::uintptr_t>(end) <= base + reservedBytes &&
            VirtualAlloc(frontier, sizeof(*frontier), 0x1000, 4)) {
            region = frontier;
            frontier = end;
            if (head) {
                region->next = head;
                region->prev = head->prev;
                head->prev->next = region;
                head->prev = region;
            } else {
                region->prev = region;
                region->next = region;
            }
            head = region;
            region->available = 255;
            region->used = 0;
            region->recycled = nullptr;
            region->flags = 0;
            freePages += 255;
        }
    }

// Page descriptors and their corresponding pages share the same array index.
    if (region) {
        entry = region->recycled;
        if (entry) {
            region->recycled = entry->next;
            *output = &region->pages[entry - region->entries];
        } else {
            entry = &region->entries[region->used];
            *output = &region->pages[region->used];
            ++region->used;
            entry->marker = 0xfeed;
        }

        if (--region->available) {
            active = region;
        } else if (head) {
            auto* next = region->next;
            if (next == region) {
                active = nullptr;
            } else {
                if (region == active)
                    active = nullptr;
                if (region == head)
                    head = next;
                next->prev = region->prev;
                region->prev->next = next;
                region->next = head;
                region->prev = head->prev;
                head->prev->next = region;
                head->prev = region;
            }
        } else {
            region->next = region;
            region->prev = region;
            head = region;
        }
        --freePages;
    }
    return entry;
}
