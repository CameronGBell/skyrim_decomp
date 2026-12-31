// Source exposure: mixed (community headers, through the merged BSFixedString.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the walk follows the merged 0x14e3260 (reconstruction/unmapped/support/Function_14e3260.h), whose values need no release.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x14e3300 ScatterTable14e3300::~ScatterTable14e3300
// CI hash: 0x14e3300 ??1ScatterTable14e3300@@QEAA@XZ
// Adapted bodies: the compared body, from the merged 0x14e3260 (reconstruction/unmapped/support/Function_14e3260.h)
#include "ScatterTable14e3300_14e3300.h"

// Destroys every used entry, frees the entries and leaves the table empty.
ScatterTable14e3300::~ScatterTable14e3300()
{
    Entry14e3300* entry = entries;
    if (entry != nullptr) {
        std::uint32_t left = capacity;
        if (left != 0) {
            do {
                --left;
                if (entry->next != nullptr) {
                    entry->BeforeDestroy14e4160(&entry->item.value);
                    entry->next = nullptr;
                    entry->item.~Item14e3300();
                }
                ++entry;
            } while (left != 0);
        }
        allocator->Deallocate(entries);
        capacity = 0;
        freeCount = 0;
        entries = nullptr;
        lastFree = 0;
    } else {
        capacity = 0;
        freeCount = 0;
        lastFree = 0;
    }
}
