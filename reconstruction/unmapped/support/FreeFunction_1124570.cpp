// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing, community declarations, sibling symbol map names and CrashLogger PDB names through shared headers).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0x1124570 AdvanceBatch
// Adapted bodies: none.
#include "FreeFunction_1124570.h"

// Append pending items with their new indices or advance the current range by one.
int AdvanceBatch(Batch1124570& a_batch, const Batch1124570::Range& a_range, Batch1124570::Destination& a_destination)
{
    auto* pending = a_batch.pending;
    if (pending && pending->items._size) {
        const int count = pending->items._size;
        pending->first += count;
        pending->second += count;
        a_batch.start = a_range.start;
        a_batch.count = static_cast<std::uint16_t>(count);
        auto& items = a_destination.output->table->items;
        auto& allocator = hkContainerHeapAllocator::getAllocator();
        for (int i = 0; i < count; ++i) {
            auto* item = pending->items._data[i];
            item->index = static_cast<std::uint16_t>(items._size);
            items.PushBack(allocator, item);
        }
        pending->items.ClearAndDeallocate(allocator);
        return 1;
    }
    if (a_batch.count > 1) {
        --a_batch.count;
        ++a_batch.start;
        a_destination.count = 1;
        return 1;
    }
    return 0;
}
