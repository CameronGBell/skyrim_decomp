// Source exposure: mixed (the pinned image listing; the merged headers Objeb1100.h and Function_44d3d0.h).
// Code origin: written from the pinned image listing, from the twin 0x44d3d0 (unmapped/support/Function_44d3d0)
// SPDX-License-Identifier: CC0-1.0
// Obj6302d0, Obj6302d0::Function6302d0, Entry6302d0, Entry6302d0::unk00, Entry6302d0::table, Entry6302d0::text, Entry6302d0::unk41, Table62bf20, Table62bf20::unk00, elements, capacity, size: GUESS(low) STANDIN; the owner is not identified, it is an array of 0x48-byte entries
// Adapted bodies: the compared body, from its twin 0x44d3d0 (unmapped/support/Function_44d3d0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "Function_44d3d0.h"
#include "Objeb1100.h"

struct Table62bf20
{
    ~Table62bf20();  // callee at 0x62bf20, declared only

    std::uint8_t unk00[0x28];  // 00
};

struct Entry6302d0
{
    std::uint8_t unk00[0x18];  // 00
    Table62bf20  table;        // 18
    Objeb1100    text;         // 40
    std::uint8_t unk41[7];     // 41
};
static_assert(offsetof(Entry6302d0, text) == 0x40, "Entry6302d0::text offset");
static_assert(sizeof(Entry6302d0) == 0x48, "Entry6302d0 size");

// An array of entries.
class Obj6302d0
{
public:
    // Destroys a range of entries and closes the gap.
    void Function6302d0(std::uint32_t a_index, std::uint32_t a_count);  // compared: 0x6302d0

    Entry6302d0*  elements;  // 00
    std::uint64_t capacity;  // 08
    std::uint32_t size;      // 10
};
static_assert(offsetof(Obj6302d0, size) == 0x10, "Obj6302d0::size offset");
