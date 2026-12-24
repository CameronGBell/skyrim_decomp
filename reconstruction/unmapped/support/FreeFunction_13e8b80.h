// Source exposure: mixed (the pinned image listing; function boundaries from CrashLogger's PDB through the included headers).
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Code origin: written from the pinned image listing; the function body is adapted from this project's own reconstruction of 0x13e8e70 (unmapped/support/FreeFunction_13e8e70), which was not merged when this was written.
// Adapted bodies: the function body, from unmapped/support/FreeFunction_13e8e70.cpp (this project, CC0-1.0)
// SPDX-License-Identifier: CC0-1.0
// Function13e8b80, Items13e8b80, Records13e8b80, Convert13e8b80, heap, size, local, begin, end, Capacity: GUESS(low)
// JsonReadArray_13f1260, Reserve_1405f40, Append_1405470, Back_1404420: GUESS(low)
// JsonFieldExtractors1 types, log functions and texts, HeapBlock, Element1404420: GUESS(low) STANDIN; declared in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "Obj1404420.h"
#include "ServiceRequest.h"
#include "../wrappers/JsonFieldExtractors1.h"

static_assert(sizeof(Element1404420) == 0x5A8, "Element1404420 size");

// The items of a JSON array: up to four in place, more in the heap block.
struct Items13e8b80
{
    // Forgets the items; the heap block gives its memory back afterwards.
    ~Items13e8b80()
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
static_assert(offsetof(Items13e8b80, size) == 0x18, "Items13e8b80 size");
static_assert(offsetof(Items13e8b80, local) == 0x20, "Items13e8b80 local");

// The converted records: up to four in place, more in the heap block.
struct Records13e8b80
{
    std::size_t Capacity() const { return !heap.empty() ? heap.capacity() : 4; }

    std::vector<Element1404420> heap;  // 00
    std::size_t              size;  // 18
};
static_assert(offsetof(Records13e8b80, size) == 0x18, "Records13e8b80 size");

using Convert13e8b80 = void (*)(std::uint64_t a_item, Element1404420* a_out, JsonFieldExtractors1JsonErrorState* a_state, JsonFieldExtractors1JsonErrorBuf* a_message);

int JsonReadArray_13f1260(void* a_doc, const char* a_key, Items13e8b80* a_items);
void Reserve_1405f40(Records13e8b80* a_records, std::size_t a_count);
void Append_1405470(Records13e8b80* a_records);
Element1404420* Back_1404420(Records13e8b80* a_records);

bool Function13e8b80(JsonFieldExtractors1JsonReader* a_reader, const char* a_key, Convert13e8b80 a_convert, Records13e8b80* a_out, bool a_quietMissing, bool a_quietType);  // compared: 0x13e8b80
