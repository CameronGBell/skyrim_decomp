// Source exposure: mixed (the pinned image listing; function boundaries from CrashLogger's PDB through the included headers; unmapped/support/FreeFunction_13e9750.h, unmapped/support/ReaderRecords139e130.h, unmapped/wrappers/JsonFieldExtractors1.h, std/StdElement1457770.h, labelled there).
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the merged twin 0x1449100 (unmapped/support/FreeFunction_1449100) and written from the pinned image listing.
// Function144d6c0, Records144d6c0, Convert144d6c0, a_reader, a_key, a_convert, a_out, a_quietMissing, a_quietType, a_item, a_state, a_message, items, item, result: GUESS(low)
// Append_1456f10, a_records: GUESS(low); merged as emplace_back of FixedVector<Element1451890, 1> (Element1451890), for another element type
// Back_14565e0: GUESS(low); merged as EntryChecks::GetLast_14565e0, for another element type
// StdElement1457770: from std/StdElement1457770.h, labelled there; the element type under which the vector's reserve is merged
// JsonFieldExtractors1JsonReader, JsonFieldExtractors1JsonErrorState, JsonFieldExtractors1JsonErrorBuf, doc, errState, errBuf, code: from unmapped/wrappers/JsonFieldExtractors1.h, labelled there
// ReaderRecords139e130, heap, size, Capacity, ConfigNode, JsonReadArray_139e5c0: from unmapped/support/ReaderRecords139e130.h, labelled there
// Items13e9750, ReportFailedArray13e9750: from FreeFunction_13e9750.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "../../std/StdElement1457770.h"
#include "FreeFunction_13e9750.h"
#include "ReaderRecords139e130.h"
#include "../wrappers/JsonFieldExtractors1.h"

// noinline: the game has this member of the standard library out of line at 0x1457770, compiled in std/StdElement1457770.cpp, and Function144d6c0 calls it there.
extern template void std::vector<StdElement1457770>::reserve(std::size_t);

using Records144d6c0 = ReaderRecords139e130<std::vector<StdElement1457770>>;
static_assert(offsetof(Records144d6c0, size) == 0x18, "Records144d6c0::size offset");
using Convert144d6c0 = void (*)(std::uint64_t a_item, StdElement1457770* a_out, JsonFieldExtractors1JsonErrorState* a_state, JsonFieldExtractors1JsonErrorBuf* a_message);

void Append_1456f10(Records144d6c0* a_records);  // callee at 0x1456f10, declared only
StdElement1457770* Back_14565e0(Records144d6c0* a_records);  // callee at 0x14565e0, declared only

bool Function144d6c0(JsonFieldExtractors1JsonReader* a_reader, const char* a_key, Convert144d6c0 a_convert, Records144d6c0* a_out, bool a_quietMissing, bool a_quietType);  // compared: 0x144d6c0
