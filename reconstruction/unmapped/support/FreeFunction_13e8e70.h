// Source exposure: mixed (the pinned image listing; function boundaries from CrashLogger's PDB through the included headers; unmapped/support/ReaderRecords139e130.h, unmapped/support/ServiceRequest.h, std/StdElement1405fa0.h, std/StdElement1457650.h, std/StdElement1457710.h, std/StdVector12dba20.h, std/StdVector13f7be0.h, std/StdVector14576b0.h, unmapped/wrappers/JsonFieldExtractors1.h, labelled there).
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the merged twin 0x13e8b80 (unmapped/support/FreeFunction_13e8b80) and written from the pinned image listing.
// Function13e8e70, Function13e9160, Function144cdf0, Function144d0e0, Function144d3d0: GUESS(low)
// JsonItems13e8e70, heap, size, local, Spilled, Clear, begin, end: GUESS(low); like Items13e8b80 of FreeFunction_13e8b80.h, with a chosen in-place count
// Records13e8e70, Convert13e8e70, Records13e9160, Convert13e9160, Records144cdf0, Convert144cdf0, Records144d0e0, Convert144d0e0, Records144d3d0, Convert144d3d0, a_reader, a_key, a_convert, a_out, a_quietMissing, a_quietType, a_item, a_state, a_message, items, item, result: GUESS(low)
// ReaderRecords139e130, ConfigNode: from unmapped/support/ReaderRecords139e130.h, labelled there
// JsonReadArray_13f1ca0, a_doc, a_items: GUESS(low); merged as Function13f1ca0 in FreeFunction_13f1ca0.h, whose vector type gives its memory back in another way than the image does here
// JsonReadArray_13f14f0: GUESS(low); merged as Function13f14f0 in FreeFunction_13f14f0.h, whose vector type gives its memory back in another way than the image does here
// Append_14056e0, Back_1404450, a_records: GUESS(low); merged as InlineVector127af60<Element1405470, 12>::AddNew (buffers/Element1405470) and Obj1404450::Function1404450, both for other element types
// Append_1405950, Back_1404480: GUESS(low); merged as emplace_back of FixedVector<Element13f6cf0, 12> (Element13f6cf0_1405950) and EntryChecks::GetLast_1404480, both for other element types
// Append_1456860, Back_1456560: GUESS(low); merged as emplace_back of FixedVector<Element1450700, 8> (Element1450700) and Obj1456560::Function1456560, both for other element types
// Append_1456a60: GUESS(low); merged as InlineVector1456a60<Element1456a60, 8>::AddNew (buffers/InlineVector1456a60), for another element type
// Back_14565b0: GUESS(low); merged as Function14565b0 in FreeFunction_14565b0.h, for another element type
// Back_1456580, Append_1456ca0: GUESS(low); no merged unit compiles them
// StdAllocator12dba20, StdVector13f7be0, StdElement1405fa0, StdElement1457650, StdVector14576b0, Vector14576b0, StdElement1457710: from std/, labelled there; the element types under which each vector's reserve is merged, and the allocator of the first
// JsonFieldExtractors1JsonReader, JsonFieldExtractors1JsonErrorState, JsonFieldExtractors1JsonErrorBuf, doc, name, errState, errBuf, code, text, JsonFormatErr_13a06d0, LogFilter_128c360, gLogChannel_20d5040, LogConsoleEn_128c380, LogVerbosity_128c340, LogConsole_12d7c70, LogSinkEn_128c1a0, LogSink_12d7cb0, Text_1b01720, Text_1b01740, Text_1b01760, Text_1b01780: from unmapped/wrappers/JsonFieldExtractors1.h, labelled there
// HeapBlock: from unmapped/support/ServiceRequest.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "ReaderRecords139e130.h"
#include "ServiceRequest.h"
#include "../../std/StdElement1405fa0.h"
#include "../../std/StdElement1457650.h"
#include "../../std/StdElement1457710.h"
#include "../../std/StdVector12dba20.h"
#include "../../std/StdVector13f7be0.h"
#include "../../std/StdVector14576b0.h"
#include "../wrappers/JsonFieldExtractors1.h"

// The items of a JSON array: up to N in place, more in the heap block.
template <std::size_t N>
struct JsonItems13e8e70
{
    // Tells whether the items are in the heap block.
    bool Spilled() const { return heap.begin != heap.end; }

    // Forgets the items.
    void Clear()
    {
        if (Spilled()) {
            heap.Clear();
        }
        size = 0;
    }

    // Forgets the items; the heap block gives its memory back afterwards.
    ~JsonItems13e8e70() { Clear(); }

    // The first item, in the heap block when there is one.
    std::uint64_t* begin() { return Spilled() ? heap.begin : local; }
    // The end of the items, on the same side as begin.
    std::uint64_t* end() { return Spilled() ? heap.begin + size : local + size; }

    HeapBlock<std::uint64_t> heap;      // 00
    std::size_t              size = 0;  // 18
    std::uint64_t            local[N];  // 20
};
static_assert(offsetof(JsonItems13e8e70<12>, local) == 0x20, "JsonItems13e8e70 local");

// noinline: the game has this member of the standard library out of line at 0x1405f40, compiled in std/StdVector13f7be0.cpp, and Function13e8e70 calls it there.
extern template void std::vector<StdVector13f7be0, StdAllocator12dba20<StdVector13f7be0>>::reserve(std::size_t);
// noinline: the game has this member of the standard library out of line at 0x1405fa0, compiled in std/StdElement1405fa0.cpp, and Function13e9160 calls it there.
extern template void std::vector<StdElement1405fa0>::reserve(std::size_t);
// noinline: the game has this member of the standard library out of line at 0x1457650, compiled in std/StdElement1457650.cpp, and Function144cdf0 calls it there.
extern template void std::vector<StdElement1457650>::reserve(std::size_t);
// noinline: the game has this member of the standard library out of line at 0x1457710, compiled in std/StdElement1457710.cpp, and Function144d3d0 calls it there.
extern template void std::vector<StdElement1457710>::reserve(std::size_t);

using Records13e8e70 = ReaderRecords139e130<std::vector<StdVector13f7be0, StdAllocator12dba20<StdVector13f7be0>>, 12>;
static_assert(offsetof(Records13e8e70, size) == 0x18, "Records13e8e70 size");
using Convert13e8e70 = void (*)(std::uint64_t a_item, StdVector13f7be0* a_out, JsonFieldExtractors1JsonErrorState* a_state, JsonFieldExtractors1JsonErrorBuf* a_message);

using Records13e9160 = ReaderRecords139e130<std::vector<StdElement1405fa0>, 12>;
static_assert(offsetof(Records13e9160, size) == 0x18, "Records13e9160 size");
using Convert13e9160 = void (*)(std::uint64_t a_item, StdElement1405fa0* a_out, JsonFieldExtractors1JsonErrorState* a_state, JsonFieldExtractors1JsonErrorBuf* a_message);

using Records144cdf0 = ReaderRecords139e130<std::vector<StdElement1457650>, 8>;
static_assert(offsetof(Records144cdf0, size) == 0x18, "Records144cdf0 size");
using Convert144cdf0 = void (*)(std::uint64_t a_item, StdElement1457650* a_out, JsonFieldExtractors1JsonErrorState* a_state, JsonFieldExtractors1JsonErrorBuf* a_message);

// std/StdVector14576b0.h itself declares the reserve of this vector as compiled elsewhere.
using Records144d0e0 = ReaderRecords139e130<Vector14576b0, 8>;
static_assert(offsetof(Records144d0e0, size) == 0x18, "Records144d0e0 size");
using Convert144d0e0 = void (*)(std::uint64_t a_item, StdVector14576b0* a_out, JsonFieldExtractors1JsonErrorState* a_state, JsonFieldExtractors1JsonErrorBuf* a_message);

using Records144d3d0 = ReaderRecords139e130<std::vector<StdElement1457710>, 8>;
static_assert(offsetof(Records144d3d0, size) == 0x18, "Records144d3d0 size");
using Convert144d3d0 = void (*)(std::uint64_t a_item, StdElement1457710* a_out, JsonFieldExtractors1JsonErrorState* a_state, JsonFieldExtractors1JsonErrorBuf* a_message);

int JsonReadArray_13f1ca0(const ConfigNode* a_doc, const char* a_key, JsonItems13e8e70<12>* a_items);  // callee at 0x13f1ca0, declared only
int JsonReadArray_13f14f0(const ConfigNode* a_doc, const char* a_key, JsonItems13e8e70<8>* a_items);   // callee at 0x13f14f0, declared only
void Append_14056e0(Records13e8e70* a_records);  // callee at 0x14056e0, declared only
StdVector13f7be0* Back_1404450(Records13e8e70* a_records);  // callee at 0x1404450, declared only
void Append_1405950(Records13e9160* a_records);  // callee at 0x1405950, declared only
StdElement1405fa0* Back_1404480(Records13e9160* a_records);  // callee at 0x1404480, declared only
void Append_1456860(Records144cdf0* a_records);  // callee at 0x1456860, declared only
StdElement1457650* Back_1456560(Records144cdf0* a_records);  // callee at 0x1456560, declared only
void Append_1456a60(Records144d0e0* a_records);  // callee at 0x1456a60, declared only
StdVector14576b0* Back_1456580(Records144d0e0* a_records);  // callee at 0x1456580, declared only
void Append_1456ca0(Records144d3d0* a_records);  // callee at 0x1456ca0, declared only
StdElement1457710* Back_14565b0(Records144d3d0* a_records);  // callee at 0x14565b0, declared only

bool Function13e8e70(JsonFieldExtractors1JsonReader* a_reader, const char* a_key, Convert13e8e70 a_convert, Records13e8e70* a_out, bool a_quietMissing, bool a_quietType);  // compared: 0x13e8e70
bool Function13e9160(JsonFieldExtractors1JsonReader* a_reader, const char* a_key, Convert13e9160 a_convert, Records13e9160* a_out, bool a_quietMissing, bool a_quietType);  // compared: 0x13e9160
bool Function144cdf0(JsonFieldExtractors1JsonReader* a_reader, const char* a_key, Convert144cdf0 a_convert, Records144cdf0* a_out, bool a_quietMissing, bool a_quietType);  // compared: 0x144cdf0
bool Function144d0e0(JsonFieldExtractors1JsonReader* a_reader, const char* a_key, Convert144d0e0 a_convert, Records144d0e0* a_out, bool a_quietMissing, bool a_quietType);  // compared: 0x144d0e0
bool Function144d3d0(JsonFieldExtractors1JsonReader* a_reader, const char* a_key, Convert144d3d0 a_convert, Records144d3d0* a_out, bool a_quietMissing, bool a_quietType);  // compared: 0x144d3d0
