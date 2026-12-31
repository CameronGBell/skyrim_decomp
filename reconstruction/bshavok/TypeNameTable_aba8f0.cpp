// Source exposure: mixed (the pinned image listing; through TypeNameTable_aba8f0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xaba8f0 TypeNameTable_aba8f0::Add
// Adapted bodies: none
#include "TypeNameTable_aba8f0.h"

// Where the written name of a type starts; the name is written and stored the first time the type is seen.
std::int32_t TypeNameTable_aba8f0::Add(hkTrackerTypeTreeNode* a_type)
{
    constexpr std::int32_t kPrefixed3 = 3;
    constexpr std::int32_t kPrefixed17 = 17;
    constexpr std::int32_t kPrefixed18 = 18;
    constexpr std::int32_t kBufferSize = 0x100;

    if (a_type == nullptr) {
        return -1;
    }
    const std::uint64_t key = reinterpret_cast<std::uint64_t>(a_type);
    const std::int32_t  found = static_cast<std::int32_t>(starts.getWithDefault(key, static_cast<std::uint64_t>(-1)));
    if (found >= 0) {
        return found;
    }
    char      buffer[kBufferSize];
    hkOstream_aaed20 stream(buffer, kBufferSize, true);
    switch (a_type->m_type) {
    case kPrefixed3:
    case kPrefixed18:
        stream << g_typePrefix19bfe6c;
        break;
    case kPrefixed17:
        stream << g_typePrefix19bf4d0;
        break;
    }
    a_type->dumpNode(stream);
    const std::int32_t length = static_cast<std::int32_t>(hkString::Functionaa5a90(buffer));
    const std::int32_t offset = text._size;
    hkString::Functionaa5a40(ExpandBy(text, length + 1), buffer);
    starts.insert(hkContainerHeapAllocator::getAllocator(), key, offset);
    return offset;
}
