// Source exposure: mixed (the pinned image listing; names from the included unmapped/support/DualBufferHolder12dc260.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing; the buffer slot is adapted from main's matched unit for 0x12dc260 (reconstruction/unmapped/support/DualBufferHolder12dc260.cpp).
// Owner1390aa0, Owner1390aa0::unk00, Owner1390aa0::primary, Owner1390aa0::unk28, Owner1390aa0::secondary, BufferSlot1390aa0: GUESS(low) STANDIN
// gHeapContext12dc260, gHeapFree12dc260, DualBufferHolder12dc260: from unmapped/support/DualBufferHolder12dc260.h, labelled there; main's unit for 0x12dc260
// BufferSlot1390aa0::data, BufferSlot1390aa0::size, BufferSlot1390aa0::capacity: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "DualBufferHolder12dc260.h"

// One buffer: pointer, size and capacity; the heap gets the memory back when it is destroyed.
struct BufferSlot1390aa0 {
    void* data;
    std::size_t size;
    std::size_t capacity;

    // When it holds memory, gives it back to the heap (if both heap hooks are set) and then clears the three members.
    ~BufferSlot1390aa0()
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
struct Owner1390aa0 {
    std::uint64_t unk00[2];       // 00
    BufferSlot1390aa0 primary;    // 10
    std::uint64_t unk28[252];     // 28
    BufferSlot1390aa0 secondary;  // 808

    // Destroys the secondary buffer, then the primary one.
    ~Owner1390aa0();
};
static_assert(offsetof(Owner1390aa0, primary) == 0x10, "Owner1390aa0::primary offset");
static_assert(offsetof(Owner1390aa0, secondary) == 0x808, "Owner1390aa0::secondary offset");
