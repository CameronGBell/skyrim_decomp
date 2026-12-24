// Source exposure: mixed (the pinned image listing; function boundaries from CrashLogger's PDB through the included headers).
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Code origin: written from the pinned image listing; the function body is adapted from this project's own reconstruction of 0x13e8e70 (unmapped/support/FreeFunction_13e8e70), which was not merged when this was written.
// Adapted bodies: the function body, from unmapped/support/FreeFunction_13e8e70.cpp (this project, CC0-1.0)
// SPDX-License-Identifier: CC0-1.0
// Function13e7cb0, Text13e7cb0, Items13e7cb0, Texts13e7cb0, Convert13e7cb0, heap, size, local, begin, end, Capacity: GUESS(low)
// JsonReadArray_13f1260, Append_1404890, Back_1404360: GUESS(low)
// StdVector1405dc0: labelled in std/StdVector1405dc0.h; the element type under which the vector's reserve is merged
// JsonFieldExtractors1 types, log functions and texts, HeapBlock, InlineText: GUESS(low) STANDIN; declared in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "ServiceRequest.h"
#include "../../std/StdVector1405dc0.h"
#include "../wrappers/JsonFieldExtractors1.h"

// The record one array item is converted to: a text with room for 40 characters in place.
using Text13e7cb0 = InlineText<char, 0x28>;
static_assert(sizeof(Text13e7cb0) == sizeof(StdVector1405dc0), "Text13e7cb0 is the vector's element");
static_assert(sizeof(Text13e7cb0) == 0x48, "Text13e7cb0 size");

// The items of a JSON array: up to four in place, more in the heap block.
struct Items13e7cb0
{
    // Forgets the items; the heap block gives its memory back afterwards.
    ~Items13e7cb0()
    {
        if (heap.begin != heap.end) {
            heap.Clear();
        }
        size = 0;
    }

    std::uint64_t* begin() { return heap.begin != heap.end ? heap.begin : local; }
    std::uint64_t* end() { return heap.begin != heap.end ? heap.begin + size : local + size; }

    HeapBlock<std::uint64_t> heap;      // 00
    std::size_t              size = 0;  // 18
    std::uint64_t            local[4];  // 20
};
static_assert(offsetof(Items13e7cb0, size) == 0x18, "Items13e7cb0 size");
static_assert(offsetof(Items13e7cb0, local) == 0x20, "Items13e7cb0 local");

// Compiled in std/StdVector1405dc0.cpp.
extern template void std::vector<StdVector1405dc0>::reserve(std::size_t);

// The converted records: up to four in place, more in the heap block.
struct Texts13e7cb0
{
    std::size_t Capacity() const { return !heap.empty() ? heap.capacity() : 4; }

    std::vector<StdVector1405dc0> heap;  // 00; each element is one Text13e7cb0
    std::size_t              size;  // 18
};
static_assert(offsetof(Texts13e7cb0, size) == 0x18, "Texts13e7cb0 size");

using Convert13e7cb0 = void (*)(std::uint64_t a_item, Text13e7cb0* a_out, JsonFieldExtractors1JsonErrorState* a_state, JsonFieldExtractors1JsonErrorBuf* a_message);

int JsonReadArray_13f1260(void* a_doc, const char* a_key, Items13e7cb0* a_items);
void Append_1404890(Texts13e7cb0* a_texts);
Text13e7cb0* Back_1404360(Texts13e7cb0* a_texts);

bool Function13e7cb0(JsonFieldExtractors1JsonReader* a_reader, const char* a_key, Convert13e7cb0 a_convert, Texts13e7cb0* a_out, bool a_quietMissing, bool a_quietType);  // compared: 0x13e7cb0
