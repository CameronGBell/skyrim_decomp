// Source exposure: mixed (the pinned image listing; function boundaries from CrashLogger's PDB through the included headers).
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Code origin: written from the pinned image listing; the function body is adapted from this project's own reconstruction of 0x13e8e70 (unmapped/support/FreeFunction_13e8e70), which was not merged when this was written.
// Adapted bodies: the function body, from unmapped/support/FreeFunction_13e8e70.cpp (this project, CC0-1.0)
// SPDX-License-Identifier: CC0-1.0
// Function13e8590, Text13e8590, Items13e8590, Texts13e8590, Convert13e8590, heap, size, local, begin, end, Capacity: GUESS(low)
// JsonReadArray_13f1260, Append_1404f80: GUESS(low)
// Function14043c0, SmallVec14043c0: labelled in FreeFunction_14043c0.h
// StdVector1405ee0: labelled in std/StdVector1405ee0.h; the element type under which the vector's reserve is merged
// JsonFieldExtractors1 types, log functions and texts, HeapBlock, InlineText: GUESS(low) STANDIN; declared in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "FreeFunction_14043c0.h"
#include "ServiceRequest.h"
#include "../../std/StdVector1405ee0.h"
#include "../wrappers/JsonFieldExtractors1.h"

// The record one array item is converted to: a text with room for 128 characters in place.
using Text13e8590 = InlineText<char, 0x80>;
static_assert(sizeof(Text13e8590) == sizeof(StdVector1405ee0), "Text13e8590 is the vector's element");
static_assert(sizeof(Text13e8590) == 0xA0, "Text13e8590 size");

// The items of a JSON array: up to four in place, more in the heap block.
struct Items13e8590
{
    // Forgets the items; the heap block gives its memory back afterwards.
    ~Items13e8590()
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
static_assert(offsetof(Items13e8590, size) == 0x18, "Items13e8590 size");
static_assert(offsetof(Items13e8590, local) == 0x20, "Items13e8590 local");

// Compiled in std/StdVector1405ee0.cpp.
extern template void std::vector<StdVector1405ee0>::reserve(std::size_t);

// The converted records: up to four in place, more in the heap block.
struct Texts13e8590
{
    std::size_t Capacity() const { return !heap.empty() ? heap.capacity() : 4; }

    std::vector<StdVector1405ee0> heap;  // 00; each element is one Text13e8590
    std::size_t              size;  // 18
};
static_assert(offsetof(Texts13e8590, size) == 0x18, "Texts13e8590 size");

using Convert13e8590 = void (*)(std::uint64_t a_item, Text13e8590* a_out, JsonFieldExtractors1JsonErrorState* a_state, JsonFieldExtractors1JsonErrorBuf* a_message);

int JsonReadArray_13f1260(void* a_doc, const char* a_key, Items13e8590* a_items);
void Append_1404f80(Texts13e8590* a_texts);

bool Function13e8590(JsonFieldExtractors1JsonReader* a_reader, const char* a_key, Convert13e8590 a_convert, Texts13e8590* a_out, bool a_quietMissing, bool a_quietType);  // compared: 0x13e8590
