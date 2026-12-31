// Source exposure: mixed (the pinned image listing; through NameTable_ab8dc0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xab8dc0 NameTable_ab8dc0::Add
// Adapted bodies: none
#include "NameTable_ab8dc0.h"

// Stores the name of an object that has none yet.
void NameTable_ab8dc0::Add(const void* a_key, const char* a_text)
{
    const std::uint64_t key = reinterpret_cast<std::uint64_t>(a_key);
    if (static_cast<std::int32_t>(starts.getWithDefault(key, static_cast<std::uint64_t>(-1))) < 0) {
        const std::int32_t offset = text._size;
        hkString::Functionaa5a40(ExpandBy(text, static_cast<std::int32_t>(hkString::Functionaa5a90(a_text)) + 1), a_text);
        starts.insert(hkContainerHeapAllocator::getAllocator(), key, offset);
    }
}
