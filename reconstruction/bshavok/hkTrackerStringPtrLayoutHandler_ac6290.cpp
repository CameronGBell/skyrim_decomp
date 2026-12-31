// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; through the included headers, community declarations and sibling-build symbol names; sibling names and declarations through hkTrackerTypeLayout.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// Recipe reason: the sibling handlers of this library match only without exceptions.
// 0xac6290 hkTrackerStringPtrLayoutHandler::AppendBlocks
// Adapted bodies: none
#include "hkTrackerStringPtrLayoutHandler_ac6290.h"

// A text that belongs to its pointer is one block of characters. guess: it begins at the start of the memory block, which may lie
// before the text, and ends with the closing zero.
void hkTrackerStringPtrLayoutHandler::AppendBlocks(const hkTrackerTypeLayout& a_layout, hkTrackerLayoutCalculator& a_calculator, void* a_tracker, const void* a_object, hkTrackerArray<hkTrackerBlock>& a_blocks)
{
    const hkStringPtr* const string = static_cast<const hkStringPtr*>(a_object);
    // NOTE: original tests the pointer first, although a null pointer has no owner bit either
    if (!string->stringAndFlag || !string->IsOwned()) {
        return;
    }
    const char* const                   text = string->Text();
    const hkTrackerTypeTreeCache* const cache = a_calculator.nodeCache;
    hkMemoryRouter* const               router = static_cast<hkMemoryRouter*>(TlsGetValue(g_hkMemoryRouterTlsSlot));
    const char* const                   start = BlockStartaa3a60(router->allocator58, text);
    if (!FindBlockabce30(a_tracker, start)) {
        return;
    }
    a_blocks.ReserveOne();
    hkTrackerBlock&    block = a_blocks._data[a_blocks._size++];
    const std::int32_t length = string->getLength();
    const std::int64_t byteCount = string->Text() + length - start + 1;
    block.start = start;
    block.count = static_cast<std::int32_t>(byteCount);
    block.type = cache->characterType;
    block.byteCount = byteCount;
}
