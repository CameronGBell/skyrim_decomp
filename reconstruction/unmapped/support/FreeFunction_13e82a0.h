// Source exposure: mixed (the pinned image listing; function boundaries from CrashLogger's PDB through the included headers).
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Code origin: written from the pinned image listing; the function body is adapted from this project's own reconstruction of 0x13e8e70 (unmapped/support/FreeFunction_13e8e70), which was not merged when this was written.
// Adapted bodies: the function body, from unmapped/support/FreeFunction_13e8e70.cpp (this project, CC0-1.0)
// SPDX-License-Identifier: CC0-1.0
// Function13e82a0, Text13e82a0, Items13e82a0, Texts13e82a0, Convert13e82a0, heap, size, local, begin, end, Capacity: GUESS(low)
// JsonReadArray_13f1260, Reserve_1405e80, Append_1404d50: GUESS(low)
// Function1404390, SmallVec1404390: labelled in FreeFunction_1404390.h
// JsonFieldExtractors1 types, log functions and texts, HeapBlock, FixedText: GUESS(low) STANDIN; declared in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "FreeFunction_1404390.h"
#include "ServiceRequest.h"
#include "../wrappers/JsonFieldExtractors1.h"

// The record one array item is converted to: a text with room for 80 characters and no heap block.
using Text13e82a0 = FixedText<0x50>;
static_assert(sizeof(Text13e82a0) == 0x60, "Text13e82a0 size");

// The items of a JSON array: up to four in place, more in the heap block.
struct Items13e82a0
{
    // Forgets the items; the heap block gives its memory back afterwards.
    ~Items13e82a0()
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
static_assert(offsetof(Items13e82a0, size) == 0x18, "Items13e82a0 size");
static_assert(offsetof(Items13e82a0, local) == 0x20, "Items13e82a0 local");

// The converted records: up to four in place, more in the heap block.
struct Texts13e82a0
{
    std::size_t Capacity() const { return !heap.empty() ? heap.capacity() : 4; }

    std::vector<Text13e82a0> heap;  // 00
    std::size_t              size;  // 18
};
static_assert(offsetof(Texts13e82a0, size) == 0x18, "Texts13e82a0 size");

using Convert13e82a0 = void (*)(std::uint64_t a_item, Text13e82a0* a_out, JsonFieldExtractors1JsonErrorState* a_state, JsonFieldExtractors1JsonErrorBuf* a_message);

int JsonReadArray_13f1260(void* a_doc, const char* a_key, Items13e82a0* a_items);
void Reserve_1405e80(Texts13e82a0* a_texts, std::size_t a_count);
void Append_1404d50(Texts13e82a0* a_texts);

bool Function13e82a0(JsonFieldExtractors1JsonReader* a_reader, const char* a_key, Convert13e82a0 a_convert, Texts13e82a0* a_out, bool a_quietMissing, bool a_quietType);  // compared: 0x13e82a0
