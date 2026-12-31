// Source exposure: mixed (the pinned image listing; function boundaries from CrashLogger's PDB through the included headers; unmapped/support/FreeFunction_13e9750.h, unmapped/support/ReaderRecords139e130.h, unmapped/wrappers/JsonFieldExtractors1.h, std/StdVector13a0750.h, labelled there).
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the merged twin 0x1449100 (unmapped/support/FreeFunction_1449100) and written from the pinned image listing.
// Function139e130, Records139e130, Convert139e130, a_reader, a_key, a_convert, a_out, a_quietMissing, a_quietType, a_item, a_state, a_message, items, item, result: GUESS(low)
// Append_13a04b0, a_records: GUESS(low); no merged unit compiles it
// Back_13a0440: GUESS(low); merged as Obj13a0440::Function13a0440, for another element type
// StdVector13a0750: from std/StdVector13a0750.h, labelled there; the element type under which the vector's reserve is merged
// JsonFieldExtractors1JsonReader, JsonFieldExtractors1JsonErrorState, JsonFieldExtractors1JsonErrorBuf, doc, errState, errBuf, code: from unmapped/wrappers/JsonFieldExtractors1.h, labelled there
// ReaderRecords139e130, heap, size, Capacity, ConfigNode, JsonReadArray_139e5c0: from unmapped/support/ReaderRecords139e130.h, labelled there
// Items13e9750, ReportFailedArray13e9750: from FreeFunction_13e9750.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "../../std/StdVector13a0750.h"
#include "FreeFunction_13e9750.h"
#include "ReaderRecords139e130.h"
#include "../wrappers/JsonFieldExtractors1.h"

// noinline: the game has this member of the standard library out of line at 0x13a0750, compiled in std/StdVector13a0750.cpp, and Function139e130 calls it there.
extern template void std::vector<StdVector13a0750>::reserve(std::size_t);

using Records139e130 = ReaderRecords139e130<std::vector<StdVector13a0750>>;
static_assert(offsetof(Records139e130, size) == 0x18, "Records139e130::size offset");
using Convert139e130 = void (*)(std::uint64_t a_item, StdVector13a0750* a_out, JsonFieldExtractors1JsonErrorState* a_state, JsonFieldExtractors1JsonErrorBuf* a_message);

void Append_13a04b0(Records139e130* a_records);  // callee at 0x13a04b0, declared only
StdVector13a0750* Back_13a0440(Records139e130* a_records);  // callee at 0x13a0440, declared only

bool Function139e130(JsonFieldExtractors1JsonReader* a_reader, const char* a_key, Convert139e130 a_convert, Records139e130* a_out, bool a_quietMissing, bool a_quietType);  // compared: 0x139e130
