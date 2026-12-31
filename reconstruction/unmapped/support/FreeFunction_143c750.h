// Source exposure: mixed (the pinned image listing; function boundaries from CrashLogger's PDB through the included headers; unmapped/support/FreeFunction_13e9750.h, unmapped/support/ReaderRecords139e130.h, unmapped/wrappers/JsonFieldExtractors1.h, std/StdVector143ecb0.h, labelled there).
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the merged twin 0x1449100 (unmapped/support/FreeFunction_1449100) and written from the pinned image listing.
// Function143c750, Records143c750, Convert143c750, a_reader, a_key, a_convert, a_out, a_quietMissing, a_quietType, a_item, a_state, a_message, items, item, result: GUESS(low)
// Append_143ea50, a_records: GUESS(low); merged as emplace_back of FixedVector<Element143ccb0, 1> (Element143ccb0), for another element type
// Back_143ea00: GUESS(low); merged as Obj143ea00::Function143ea00, for another element type
// StdVector143ecb0: from std/StdVector143ecb0.h, labelled there; the element type under which the vector's reserve is merged
// JsonFieldExtractors1JsonReader, JsonFieldExtractors1JsonErrorState, JsonFieldExtractors1JsonErrorBuf, doc, errState, errBuf, code: from unmapped/wrappers/JsonFieldExtractors1.h, labelled there
// ReaderRecords139e130, heap, size, Capacity, ConfigNode, JsonReadArray_139e5c0: from unmapped/support/ReaderRecords139e130.h, labelled there
// Items13e9750, ReportFailedArray13e9750: from FreeFunction_13e9750.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "../../std/StdVector143ecb0.h"
#include "FreeFunction_13e9750.h"
#include "ReaderRecords139e130.h"
#include "../wrappers/JsonFieldExtractors1.h"

// noinline: the game has this member of the standard library out of line at 0x143ecb0, compiled in std/StdVector143ecb0.cpp, and Function143c750 calls it there.
extern template void std::vector<StdVector143ecb0>::reserve(std::size_t);

using Records143c750 = ReaderRecords139e130<std::vector<StdVector143ecb0>>;
static_assert(offsetof(Records143c750, size) == 0x18, "Records143c750::size offset");
using Convert143c750 = void (*)(std::uint64_t a_item, StdVector143ecb0* a_out, JsonFieldExtractors1JsonErrorState* a_state, JsonFieldExtractors1JsonErrorBuf* a_message);

void Append_143ea50(Records143c750* a_records);  // callee at 0x143ea50, declared only
StdVector143ecb0* Back_143ea00(Records143c750* a_records);  // callee at 0x143ea00, declared only

bool Function143c750(JsonFieldExtractors1JsonReader* a_reader, const char* a_key, Convert143c750 a_convert, Records143c750* a_out, bool a_quietMissing, bool a_quietType);  // compared: 0x143c750
