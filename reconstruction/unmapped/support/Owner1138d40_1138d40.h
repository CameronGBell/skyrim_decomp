// Source exposure: mixed (the pinned image listing; names from the included unmapped/support/Global20bce08.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xb768a0 (unmapped/support/Ownerb768a0_b768a0): source copied, names replaced by placeholders, and the values that differ set to this function's; parts it does not use are left out.
// Owner1138d40, Base1138d40, ArrayStorage1138d40, data, size, capacityAndFlags, elementSize, items: GUESS(low) STANDIN; only what the code uses is declared
// Global20bce08, Allocator20bce08, Allocator20bce08::BufFree, Global20bce08::unk: from unmapped/support/Global20bce08.h, labelled there
// allocator: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

#include "Global20bce08.h"

// Array storage: the top bit of the capacity word marks storage the array does not own.
struct ArrayStorage1138d40
{
    static constexpr std::int32_t elementSize = 8;

    // Empties the array, gives owned storage back and marks the array as holding none.
    ~ArrayStorage1138d40()
    {
        size = 0;
        if ((capacityAndFlags & 0x80000000) == 0) {
            Allocator20bce08& allocator = Global20bce08::unk;
            allocator.BufFree(data, (capacityAndFlags & 0x3FFFFFFF) * elementSize);
        }
        data = nullptr;
        capacityAndFlags = static_cast<std::int32_t>(0x80000000);
    }

    void* data;                      // 00
    std::int32_t size;               // 08
    std::int32_t capacityAndFlags;   // 0C
};

// Object base: only the table is declared.
class Base1138d40
{
public:
    // Empty destructor of the base part.
    virtual ~Base1138d40() {}
};

class Owner1138d40 : public Base1138d40
{
public:
    // Tears down the array it holds, then the base part.
    ~Owner1138d40() override;

    ArrayStorage1138d40 items;     // 08
};
