// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// StaticMapValue3253b0, StaticMapValue32aa70, StaticMapValue3839b0, StaticMapValue422b80, StaticMapValue449590, StaticMapValue44d210, StaticMapValue456e00, StaticMapValue456e90, StaticMapValue45cbf0, StaticMapValue4e0780, StaticMapValue4e1f50, StaticMapValue4e2c30, StaticMapValue4e3550, StaticMapValue4f3790, StaticMapValue6ba8f0, StaticMapValue73dce0, StaticMapValue792d50, StaticMapValue79a2f0, StaticMapValue79a380, StaticMapValue79a410, StaticMapValue7ac990, StaticMapValue7c80b0, StaticMapValue80d8e0, StaticMapValuebc3a70, StaticMapValuecd2660, StaticMapValueed0670, StaticMapValue12b7610, StaticMapValue12b76a0: GUESS(low) STANDIN; one for each map, because the value types are not known
// PlainKey, OwningKey: GUESS(low) STANDIN; keys without and with a destructor
// StaticHashMap, StaticHashMap::Entry, ReleaseValue, ReleaseFunction, a_release, Destroy, Clear, unk00, capacity, freeCount, freeCursor, sentinel, storage, entries, key, value, next: GUESS(low); the layout is the engine's scatter table with its entries inside
#pragma once

#include <cstddef>
#include <cstdint>

struct PlainKey
{
    void* data;
};

struct OwningKey
{
    ~OwningKey();  // callee at 0xeb1100

    void* data;
};

// One stand-in value for each map.
struct StaticMapValue3253b0
{
    void* data;
};
struct StaticMapValue32aa70
{
    void* data;
};
struct StaticMapValue3839b0
{
    void* data;
};
struct StaticMapValue422b80
{
    void* data;
};
struct StaticMapValue449590
{
    void* data;
};
struct StaticMapValue44d210
{
    void* data;
};
struct StaticMapValue456e00
{
    void* data;
};
struct StaticMapValue456e90
{
    void* data;
};
struct StaticMapValue45cbf0
{
    void* data;
};
struct StaticMapValue4e0780
{
    void* data;
};
struct StaticMapValue4e1f50
{
    void* data;
};
struct StaticMapValue4e2c30
{
    void* data;
};
struct StaticMapValue4e3550
{
    void* data;
};
struct StaticMapValue4f3790
{
    void* data;
};
struct StaticMapValue6ba8f0
{
    void* data;
};
struct StaticMapValue73dce0
{
    void* data;
};
struct StaticMapValue792d50
{
    void* data;
};
struct StaticMapValue79a2f0
{
    void* data;
};
struct StaticMapValue79a380
{
    void* data;
};
struct StaticMapValue79a410
{
    void* data;
};
struct StaticMapValue7ac990
{
    void* data;
};
struct StaticMapValue7c80b0
{
    void* data;
};
struct StaticMapValue80d8e0
{
    void* data;
};
struct StaticMapValuebc3a70
{
    void* data;
};
struct StaticMapValuecd2660
{
    void* data;
};
struct StaticMapValueed0670
{
    void* data;
};
struct StaticMapValue12b7610
{
    void* data;
};
struct StaticMapValue12b76a0
{
    void* data;
};

// Runs before the key of an entry goes away. Out of line for each map.
template <class Key, class Value>
// noexcept: all of them are empty in the image, so none can throw
void ReleaseValue(Key* a_key, Value* a_value) noexcept;

// A hash map with room for a fixed number of entries, which it holds itself.
template <class Key, class Value, std::size_t Size>
class StaticHashMap
{
public:
    ~StaticHashMap() { Clear(); }

private:
    using ReleaseFunction = void (*)(Key* a_key, Value* a_value);

    struct Entry
    {
        // An entry in use has a next entry; the last one of a chain points at the sentinel.
        void Destroy(ReleaseFunction a_release)
        {
            if (next) {
                if (a_release) {
                    a_release(&key, &value);
                } else {
                    ReleaseValue(&key, &value);
                }
                next = nullptr;
                key.~Key();
            }
        }

        Key    key;    // 00
        Value  value;  // 08
        Entry* next;   // 10
    };

    // Releases the entries through the callback, when there is one.
    void Clear(ReleaseFunction a_release = nullptr)
    {
        if (entries) {
            Entry*        entry = entries;
            std::uint32_t left = capacity;
            while (left) {
                --left;
                entry->Destroy(a_release);
                ++entry;
            }
            capacity = 0;
            freeCount = 0;
            entries = nullptr;
            freeCursor = 0;
        } else {
            capacity = 0;
            freeCount = 0;
            freeCursor = 0;
        }
    }

    std::uint32_t unk00;                         // 00
    std::uint32_t capacity;                      // 04
    std::uint32_t freeCount;                     // 08
    std::uint32_t freeCursor;                    // 0C
    Entry*        sentinel;                      // 10
    std::uint8_t  storage[Size * sizeof(Entry)];  // 18
    Entry*        entries;                       // after the storage
};
