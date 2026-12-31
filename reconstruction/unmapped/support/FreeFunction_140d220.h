// Source exposure: mixed (the pinned image listing; function boundaries from CrashLogger's PDB through the included headers; unmapped/support/FreeFunction_13e9750.h, unmapped/support/ReaderRecords139e130.h, unmapped/wrappers/JsonFieldExtractors1.h, std/StdVector1412d20.h, labelled there).
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the merged twin 0x1449100 (unmapped/support/FreeFunction_1449100) and written from the pinned image listing.
// Function140d220, Records140d220, Convert140d220, a_reader, a_key, a_convert, a_out, a_quietMissing, a_quietType, a_item, a_state, a_message, items, item, result: GUESS(low)
// Append_14127e0, a_records: GUESS(low); no merged unit compiles it
// Back_14122a0: GUESS(low); merged as Obj14122a0::Function14122a0, for another element type
// StdVector1412d20: from std/StdVector1412d20.h, labelled there; the element type under which the vector's reserve is merged
// JsonFieldExtractors1JsonReader, JsonFieldExtractors1JsonErrorState, JsonFieldExtractors1JsonErrorBuf, doc, errState, errBuf, code: from unmapped/wrappers/JsonFieldExtractors1.h, labelled there
// ReaderRecords139e130, heap, size, Capacity, ConfigNode, JsonReadArray_139e5c0: from unmapped/support/ReaderRecords139e130.h, labelled there
// Items13e9750, ReportFailedArray13e9750: from FreeFunction_13e9750.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "../../std/StdVector1412d20.h"
#include "FreeFunction_13e9750.h"
#include "ReaderRecords139e130.h"
#include "../wrappers/JsonFieldExtractors1.h"

// noinline: the game has this member of the standard library out of line at 0x1412d20, compiled in std/StdVector1412d20.cpp, and Function140d220 calls it there.
extern template void std::vector<StdVector1412d20>::reserve(std::size_t);

using Records140d220 = ReaderRecords139e130<std::vector<StdVector1412d20>>;
static_assert(offsetof(Records140d220, size) == 0x18, "Records140d220::size offset");
using Convert140d220 = void (*)(std::uint64_t a_item, StdVector1412d20* a_out, JsonFieldExtractors1JsonErrorState* a_state, JsonFieldExtractors1JsonErrorBuf* a_message);

void Append_14127e0(Records140d220* a_records);  // callee at 0x14127e0, declared only
StdVector1412d20* Back_14122a0(Records140d220* a_records);  // callee at 0x14122a0, declared only

bool Function140d220(JsonFieldExtractors1JsonReader* a_reader, const char* a_key, Convert140d220 a_convert, Records140d220* a_out, bool a_quietMissing, bool a_quietType);  // compared: 0x140d220
