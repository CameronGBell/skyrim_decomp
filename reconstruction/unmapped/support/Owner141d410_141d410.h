// Source exposure: mixed (the pinned image listing; names from the included unmapped/support/DualBufferHolder12dc260.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x1390aa0 (unmapped/support/Owner1390aa0_1390aa0): source copied, names replaced by placeholders, and the values that differ set to this function's.
// Owner141d410, Owner141d410::unk00, Owner141d410::primary, Owner141d410::unk38, Owner141d410::secondary, BufferSlot141d410: GUESS(low) STANDIN
// gHeapContext12dc260, gHeapFree12dc260, DualBufferHolder12dc260: from unmapped/support/DualBufferHolder12dc260.h, labelled there; main's unit for 0x12dc260
// BufferSlot141d410::data, BufferSlot141d410::size, BufferSlot141d410::capacity: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "DualBufferHolder12dc260.h"

// One buffer: pointer, size and capacity; the heap gets the memory back when it is destroyed.
struct BufferSlot141d410 {
    void* data;
    std::size_t size;
    std::size_t capacity;

    // When it holds memory, gives it back to the heap (if both heap hooks are set) and then clears the three members.
    ~BufferSlot141d410()
    {
        if (data != nullptr) {
            if (gHeapContext12dc260 != nullptr && gHeapFree12dc260 != nullptr) {
                gHeapFree12dc260(data);
            }
            data = nullptr;
            size = 0;
            capacity = 0;
        }
    }
};

// Only the two buffers are used; the words in front of the first and between them are declared but not touched by the compared function.
struct Owner141d410 {
    std::uint64_t unk00[4];       // 00
    BufferSlot141d410 primary;    // 20
    std::uint64_t unk38[12];      // 38
    BufferSlot141d410 secondary;  // 98

    // Destroys the secondary buffer, then the primary one.
    ~Owner141d410();
};
static_assert(offsetof(Owner141d410, primary) == 0x20, "Owner141d410::primary offset");
static_assert(offsetof(Owner141d410, secondary) == 0x98, "Owner141d410::secondary offset");
