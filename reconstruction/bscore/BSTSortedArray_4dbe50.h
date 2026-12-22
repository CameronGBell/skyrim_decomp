// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the search follows the matched 0x3afa90 (reconstruction/unmapped/support/FreeFunction_3afa90.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSScrapArrayAllocator, BSTArrayHeapAllocator: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTSortedArray, data, capacity, size: GUESS(low)
// FindIndex, ScrapStorage, HeapStorage, Key, allocator, unk0C, unk14, a_key, a_unused, a_found: GUESS(low)
// Key4dbe50, Key85f910, Key8e3140, Key917750, value: STANDIN GUESS(low); only the key sizes and their unsigned order are known
// Storage, count, high, keys, low, mid, order, notFound, position: GUESS(low)
#pragma once

#include <cstdint>

// The four key types. They compare as unsigned numbers.
struct Key4dbe50
{
    std::uint64_t value;  // 00
};

struct Key85f910
{
    std::uint32_t value;  // 00
};

struct Key8e3140
{
    std::uint64_t value;  // 00
};

struct Key917750
{
    std::uint32_t value;  // 00
};

// The storage of a scratch array, which keeps the heap it came from (BSScrapArrayAllocator).
template <class T>
struct ScrapStorage
{
    using Key = T;

    void*         allocator;  // 00
    T*            data;       // 08
    std::uint32_t capacity;   // 10
    std::uint32_t unk14;      // 14
    std::uint32_t size;       // 18
};

// The storage of a heap array (BSTArrayHeapAllocator).
template <class T>
struct HeapStorage
{
    using Key = T;

    T*            data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
};
// A sorted array; only its search is compared.
template <class Storage>
class BSTSortedArray : public Storage
{
public:
    using Key = typename Storage::Key;

    // Returns the index of a_key, or the place where it would go, and reports which through a_found.
    // The second parameter is not read.
    std::uint32_t FindIndex(const Key& a_key, const void* a_unused, bool& a_found) const
    {
        constexpr std::uint32_t notFound = ~0u;
        std::uint32_t position = notFound;
        a_found = false;
        const std::uint32_t count = this->size;
        std::int32_t low = 0;
        if (count == 0) {
            position = 0;
        } else {
            std::int32_t high = static_cast<std::int32_t>(count) - 1;
            while (low <= high && position == notFound) {
                const std::uint32_t mid = static_cast<std::uint32_t>(low + ((high - low) >> 1));
                const Key* keys = this->data;
                const int order = a_key.value > keys[mid].value ? 1 : (a_key.value < keys[mid].value ? -1 : 0);
                if (order < 0) {
                    high = static_cast<std::int32_t>(mid) - 1;
                } else if (order == 0) {
                    position = mid;
                    a_found = true;
                } else {
                    low = static_cast<std::int32_t>(mid) + 1;
                }
            }
            if (position == notFound) {
                position = static_cast<std::uint32_t>(low);
            }
        }
        return position;
    }
};
