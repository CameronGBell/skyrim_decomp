// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: reconstruction from the pinned image listing. Stamped as a twin of matched 0x14a80e0 (bsscript/CompiledScriptLoader_14a80e0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Tablebd8370, Allocator, Entry, DestroyValue, Deallocate, unk00, capacity, freeCount, lastFree, unk10, allocator, entries: GUESS(low)
// Key, Key::unk00: GUESS(low) STANDIN; a one-pointer key with a destructor
// key, value, next: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>

class Tablebd8370
{
public:
    struct Key
    {
        ~Key();

        const char* unk00;
    };

    struct Allocator
    {
        void Deallocate(void* a_ptr);
    };

    struct Entry
    {
        // noexcept: the callee is an empty function (unmapped/leaves/Leafbda3d0), so it cannot throw, and the target's
        // exception data has no state for this call.
        void DestroyValue(std::uint64_t* a_value) noexcept;  // callee at 0xbda3d0, declared only

        Key key;       // 00
        std::uint64_t value[19];  // 08
        const Entry* next;        // A0
    };
    static_assert(sizeof(Entry) == 0xA8, "Entry size");

    // Destroys every used entry, frees the table and resets the counters.
    void Clear()
    {
        Entry* table = entries;
        if (table != nullptr) {
            std::uint32_t count = capacity;
            if (count != 0) {
                do {
                    --count;
                    if (table->next != nullptr) {
                        table->DestroyValue(table->value);
                        table->next = nullptr;
                        table->key.~Key();
                    }
                    ++table;
                } while (count != 0);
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

    ~Tablebd8370();  // compared: 0xbd8370

    std::uint32_t unk00;      // 00
    std::uint32_t capacity;   // 04
    std::uint32_t freeCount;  // 08
    std::uint32_t lastFree;   // 0C
    std::uint64_t unk10;      // 10
    Allocator* allocator;     // 18
    Entry* entries;           // 20
};

static_assert(offsetof(Tablebd8370, entries) == 0x20, "entries offset");
