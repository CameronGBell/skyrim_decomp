// Source exposure: mixed (the pinned image listing and CrashLogger function boundaries through included headers).
// Code origin: based on unmapped/buffers/InlineVector139c0d0.h, this project, CC0-1.0.
// SPDX-License-Identifier: CC0-1.0
// 0x127ad30 Function127ad30
// CI hash: 0x127ad30 ?Function127ad30@@YAXPEAV?$InlineVector139c0d0@UOptionalPair127b160@@$03@@AEBUOptionalPair127b160@@@Z
// Adapted bodies: Add and SwitchToHeap from unmapped/buffers/InlineVector139c0d0.h, after InlineVector1456a60 (ec0ebcb349, CC0-1.0)
#include "FreeFunction_127ad30.h"

// Copies the new pair, moving existing pairs to the heap on overflow.
void Function127ad30(Pairs127ad30* pairs, const OptionalPair127b160& item)
{
    if (!pairs->heap.empty()) {
        pairs->heap.push_back(item);
        pairs->count = pairs->heap.size();
        return;
    }
    const std::size_t newCount = pairs->count + 1;
    if (newCount > 4) {
        WRITE_WARNING_LOG(text1acf9f0, text1acf9a0);
        pairs->heap.reserve(newCount);
        for (std::size_t i = 0; i < pairs->count; ++i) {
            pairs->heap.emplace_back(std::move(pairs->items[i]));
        }
        for (std::size_t i = 0; i < pairs->count; ++i) {
            pairs->items[i].~OptionalPair127b160();
        }
        pairs->heap.push_back(item);
        pairs->count = pairs->heap.size();
    } else {
        ::new (static_cast<void*>(&pairs->items[newCount - 1])) OptionalPair127b160(item);
        ++pairs->count;
    }
}
